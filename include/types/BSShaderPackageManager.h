// BSShaderPackageManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/BSShaderPackageManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSShaderPackageManager {
    SKD_METHOD __int64 LoadAllPackages(const char* dirName /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */); // sub_141562690
    SKD_METHOD unsigned int LoadPackage(const char* path /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, char* ctx2 /* src: GUESS (low) */); // sub_141562920
    SKD_METHOD void LoadShaderFile(const char* shaderDir /* src: GUESS (medium) */, const char* shaderName /* src: GUESS (medium) */, int variant /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */); // sub_1415628c0
};
