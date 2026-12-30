// KeyedSmartPointer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/KeyedSmartPointer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct KeyedSmartPointer {
    SKD_METHOD void* Construct_1411f52d0(void* src__p); // sub_1411f52d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    unsigned char _pad_4[0x4];
    void* target;                            // 08  // src: GUESS (confidence: low) (counted object the smart pointer holds)
};
static_assert(offsetof(KeyedSmartPointer, target) == 0x8, "KeyedSmartPointer layout");
