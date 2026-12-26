// CollectionListRequestResponse -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/CollectionListRequestResponse.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CollectionListRequestResponse {
    SKD_METHOD char* Construct_1405f36e0(int requestType /* src: GUESS (low) */, const char* srcText /* src: GUESS (medium) */, int status /* src: GUESS (low) */, void* source__p); // sub_1405f36e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x10];               // 08
    int32_t unk18;                           // 18
    unsigned char _pad_1C[0xC];
    uint64_t unk28;                          // 28
    uint32_t unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char collections[0x8];          // 38  // src: GUESS (confidence: medium) (constructor copies an array of UserContentCollection entries into it)
};
static_assert(offsetof(CollectionListRequestResponse, collections) == 0x38, "CollectionListRequestResponse layout");
