// LEVELED_OBJECT -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/LEVELED_OBJECT.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LEVELED_OBJECT {
    SKD_METHOD char* Construct_1401ea700();             // sub_1401ea700
    SKD_METHOD __int64 Destruct_1401e8790();            // sub_1401e8790

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                             // 10
};
static_assert(offsetof(LEVELED_OBJECT, unk10) == 0x10, "LEVELED_OBJECT layout");
