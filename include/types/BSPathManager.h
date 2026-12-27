// BSPathManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BSPathManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1408dc9d0;  // classhdr: method type
struct Struct_1411f30e0;  // classhdr: method type
struct BSPathManager {
    SKD_METHOD bool BuildPath(Struct_1408dc9d0* src /* src: GUESS (medium) */, Struct_1411f30e0* dst /* src: GUESS (medium) */, bool immediate /* src: GUESS (medium) */); // sub_1411f30e0
    __declspec(noinline) void Update(void* pool__p);              // sub_1411f3950
    SKD_METHOD void RequestPause();                     // sub_1411f39b0
    __declspec(noinline) void CancelCurrentPathsAndPause();    // sub_1411f3c60
    SKD_METHOD __int64 Release();                       // sub_1411f3000
};
