// NiStaticDataManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiSystem/NiStaticDataManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStaticDataManager {
    static __declspec(noinline) void* Init(void* pkOptions /* name src: FO4_PDB */); // sub_140eaea80
    static SKD_METHOD long long Shutdown();             // sub_140eaeb90
};
