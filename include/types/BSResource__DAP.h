// BSResource__DAP -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsresource/BSResource__DAP.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__DAP {
    static SKD_METHOD void* Allocate(unsigned size /* src: GUESS (high) */); // sub_140ecf950
    static SKD_METHOD void Deallocate(void* block__p);  // sub_140ecf9a0
};
