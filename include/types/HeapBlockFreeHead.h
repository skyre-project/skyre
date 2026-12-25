// HeapBlockFreeHead -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/HeapBlockFreeHead.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct HeapBlockFreeHead {
    static SKD_METHOD void TreeInsert(void* root__p, void* block__p); // sub_140ced2f0
    static SKD_METHOD unsigned long long TreeRemove(void* block__p);   // sub_140ced5d0
};
