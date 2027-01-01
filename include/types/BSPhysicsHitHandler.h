// BSPhysicsHitHandler -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BSPhysicsHitHandler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct BSPhysicsHitHandler {
    SKD_METHOD bool Hit(unsigned* handle /* src: GUESS (medium) */, unsigned* slotData /* src: GUESS (medium) */); // sub_1407dc2e0
    SKD_METHOD unsigned char Remove(Actor* target /* src: GUESS (medium) */); // sub_1407dc630

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  src: SHAPE (as its methods read it)
    unsigned char _pad_C[0xA4];
    uint32_t hitRecordCount;                 // B0  // src: GUESS (confidence: medium) (loop bound over the 0x20-byte per-actor records searched in Hit)
};
static_assert(offsetof(BSPhysicsHitHandler, hitRecordCount) == 0xB0, "BSPhysicsHitHandler layout");
