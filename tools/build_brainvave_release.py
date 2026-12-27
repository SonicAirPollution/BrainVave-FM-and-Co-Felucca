#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-only
"""Build the 1.5 candidate using the exact published source and generated headers."""
import hashlib
import os
from pathlib import Path
import shutil
import sys
ROOT = Path(__file__).resolve().parents[1]
os.chdir(ROOT)
os.environ["FELUCCA_CPU2"] = "0"
os.environ.setdefault("JIELI_TOOLCHAIN", str(Path.home()/".jieli/toolchain"))
os.environ.setdefault("AC79_SDK", str(Path.home()/"fw-AC79_AIoT_SDK"))
import build
EXPECTED = "2b33073c3683bf623233e909f28628913755833f7777429e60230103d3961726"
def exact_generated():
    build.GEN.mkdir(parents=True, exist_ok=True)
    for p in (ROOT/"tools/release-generated").glob("*.h"):
        shutil.copyfile(p, build.GEN/p.name)
assert build.PRODUCT == "FM-1_63800105" and build.VERSION == "BrainVave FM 1.5"
build.generate = exact_generated
sys.argv = [sys.argv[0]]
build.main()
pkg = ROOT/"build/felucca.fwsc"
actual = hashlib.sha256(pkg.read_bytes()).hexdigest()
if actual != EXPECTED:
    raise SystemExit("Native rebuild does not match the candidate SHA-256: "+actual+
                     ". Do not publish this different binary without testing it.")
out = ROOT/"build/BrainVave-FM-1.5.fwsc"
shutil.copyfile(pkg, out)
print(f"Verified package: {out.name} {actual}")
