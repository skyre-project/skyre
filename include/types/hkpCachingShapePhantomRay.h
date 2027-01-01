// hkpCachingShapePhantomRay -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/havok/hkpCachingShapePhantomRay.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkpCachingShapePhantomRay {
    SKD_METHOD void* castRay(void* query__p, void* ctx__p); // sub_1410969c0
    SKD_METHOD void castRay_141096bd0(void* input__p, void* output__p); // sub_141096bd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* world;                              // 10  src: GUESS (medium)
    unsigned char _pad_18[0x188];
    void* collisionDetails;                   // 1A0  src: GUESS (medium)
    int collisionDetailCount;                 // 1A8  src: GUESS (medium)
};
static_assert(offsetof(hkpCachingShapePhantomRay, collisionDetailCount) == 0x1A8, "hkpCachingShapePhantomRay layout");
