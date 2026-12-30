// name: hkpTypedBroadPhaseDispatcher::hkpTypedBroadPhaseDispatcher  // src: HAVOK_SDK (declared in hkpTypedBroadPhaseDispatcher.h; all 8x8 listeners are the null listener inside the object)
// sub_140c03c70: broadphase dispatcher ctor: embedded hkpNullBroadPhaseListener at +0x200 (interface at +0x210),
// and all 8x8 listener slots (+0x00..+0x1f8) point at that interface.
#include "types/hkpNullBroadPhaseListener.h"
#include <stdint.h>

namespace {
// Struct_140c03c70_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpTypedBroadPhaseDispatcher, field names from there)
struct Struct_140c03c70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char listenerSlots[0x1F0];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nullBroadPhaseListener[0x10];         // 200  src: SHAPE (embedded object: address only)
    unsigned char nullListenerInterface[0x8];          // 210  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c03c70_a1) == 0x218, "Struct_140c03c70_a1 layout");
}

namespace {
// Struct_140c03c70_nul: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c03c70_nul {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c03c70_nul) == 0x18, "Struct_140c03c70_nul layout");
}

extern "C" char vtbl_141a0fe30[];
extern "C" char vtbl_141a0fe50[];

extern "C" char* sub_140c03c70(Struct_140c03c70_a1* self /* src: GUESS (high) */) {
    hkpNullBroadPhaseListener* nul = (hkpNullBroadPhaseListener*)&self->nullBroadPhaseListener;
    *(uint32_t*)&nul->memSizeAndFlags = 0x1ffff;
    *(void**)nul = vtbl_141a0fe30;
    ((Struct_140c03c70_nul*)nul)->unk10 = vtbl_141a0fe50;
    char** slot = (char**)&self->listenerSlots;
    for (int64_t i = 8; i; --i) {
        slot[-2] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[-1] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[0] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[1] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[2] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[3] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[4] = nul ? (char*)&self->nullListenerInterface : 0;
        slot[5] = nul ? (char*)&self->nullListenerInterface : 0;
        slot += 8;
    }
    return (char*)self;
}
