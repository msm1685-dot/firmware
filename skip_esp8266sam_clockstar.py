import os
import shutil

Import("env")

if env.get("PIOENV") == "circuitmess-clockstar-v2":
    sam_dir = os.path.join(env.subst("$PROJECT_LIBDEPS_DIR"), env.get("PIOENV"), "ESP8266SAM")
    if os.path.isdir(sam_dir):
        print("[clockstar-v2] Removing ESP8266SAM from libdeps to avoid sam_yield build error")
        shutil.rmtree(sam_dir, ignore_errors=True)
