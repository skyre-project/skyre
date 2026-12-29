// MtxPurchaseRequest -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSPlatform/MtxPurchaseRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MtxPurchaseRequest {
    SKD_METHOD void* Construct_1413a0860(void* a2__p, uint64_t* entry /* src: GUESS (medium) */, void* a4__p); // sub_1413a0860

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];           // 21FB8  // src: GUESS (confidence: medium) (JSON object built here for the body of the purchase request)
};
static_assert(offsetof(MtxPurchaseRequest, jsonWriter) == 0x21FB8, "MtxPurchaseRequest layout");
