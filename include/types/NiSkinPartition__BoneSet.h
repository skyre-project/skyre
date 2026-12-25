// NiSkinPartition__BoneSet -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiSkinPartition__BoneSet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiSkinPartition__BoneSet {
    static SKD_METHOD char Contains(void* haystack__p, void* kThat__p); // sub_140f08610
    SKD_METHOD unsigned int MergedSize(void* rhs__p);   // sub_140f086b0
    SKD_METHOD long long Merge(void* listB__p);         // sub_140f08760
};
