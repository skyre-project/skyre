// NiBSScrapAdapter -- functions of the original (names from its link map / debug information).
// Declares the methods of src/netimmerse/NiCollision/NiBSScrapAdapter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct NiBSScrapAdapter {
    static SKD_METHOD long long AllocateFromBSScrap(unsigned n); // sub_14156aca0
    static SKD_METHOD void DeallocateFromScrap(void* apBuffer__p); // sub_14156ad00
};
