// Scaleform__HeapPT__AllocEngine -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscaleform/Scaleform__HeapPT__AllocEngine.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_141193fc0;  // classhdr: method type
struct Scaleform__HeapPT__AllocEngine {
    SKD_METHOD unsigned long long GetUsableSize(const Struct_141193fc0* segment, void* block__p); // sub_141193fc0
    SKD_METHOD uint64_t GetUsedSpace();                 // sub_141194080
};
