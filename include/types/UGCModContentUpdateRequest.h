// UGCModContentUpdateRequest -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSPlatform/UGCModContentUpdateRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UGCModContentUpdateRequest {
    SKD_METHOD void* Construct_14136d690(void* a2__p, void* a3__p, void* a4__p); // sub_14136d690

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];           // 21FB8  // src: GUESS (confidence: high) (a JsonWriter is constructed here)
};
static_assert(offsetof(UGCModContentUpdateRequest, jsonWriter) == 0x21FB8, "UGCModContentUpdateRequest layout");
