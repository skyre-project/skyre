// BSAnimationSetRequest -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BSAnimationSetRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140be7410;  // classhdr: method type
struct IAnimationSetCallbackFunctor;  // classhdr: method type
struct BSAnimationSetRequest {
    SKD_METHOD unsigned* Construct_140be99d0(unsigned initValue /* src: GUESS (low) */, Struct_140be7410* source /* src: GUESS (medium) */, IAnimationSetCallbackFunctor* ownerPtr /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */, void* extraPtr__p); // sub_140be99d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x40];
    void* callback;                          // 40  // src: GUESS (confidence: medium) (receives the IAnimationSetCallbackFunctor argument of the constructor)
    uint64_t unk48;                          // 48
    uint64_t unk50;                          // 50
    void* spinLock;                          // 58  // src: GUESS (confidence: medium) (receives the BSSpinLock pointer argument of the constructor)
    char unk60;                              // 60
    unsigned char unk61[0x8];                // 61
};
static_assert(offsetof(BSAnimationSetRequest, unk61) == 0x61, "BSAnimationSetRequest layout");
