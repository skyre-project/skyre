// name: BSVirtualPathingNode::operator=  // src: FO4_PDB (order: between 1411dc620 and 1411dcbd0; bytes alike, no other candidate close, callees or strings agree; FO4 size 82, here 109)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411dc840_oldPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dc840_oldPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dc840_oldPtr) == 0x10, "Struct_1411dc840_oldPtr layout");
}

namespace {
// Struct_1411dc840_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dc840_newPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dc840_newPtr) == 0xC, "Struct_1411dc840_newPtr layout");
}

namespace {
// Struct_1411dc840_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411dc840_srcBytes {
    unsigned char _pad_0[0x30];
    void* heldRef;                        // 30  src: GUESS (medium)
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411dc840_srcBytes) == 0x48, "Struct_1411dc840_srcBytes layout");
}
// name: Rec::operator=  // src: GUESS (confidence: medium) (copy-assign: base copy, refcounted ptr swap at +0x30, dwords at +0x38..+0x40)
// Copy-assign: base copy via sub_1411b6ae0, swap refcounted ptr at +0x30 (retain new, release old), copy 3 dwords at +0x38..+0x40; returns self.
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" Rec* sub_1411dc840(Rec* self /* src: GUESS (high) */, const Rec* other /* src: GUESS (low) */) {
    BSPathingLocation_assign(self, other);
    Struct_1411dc840_srcBytes* dst = (Struct_1411dc840_srcBytes*)self;  // src: GUESS (medium)
    Struct_1411dc840_srcBytes* srcBytes = (Struct_1411dc840_srcBytes*)other;  // src: GUESS (medium)
    Struct_1411dc840_newPtr* newPtr = (Struct_1411dc840_newPtr*)srcBytes->heldRef;  // src: GUESS (medium)
    void* oldPtr = dst->heldRef;  // src: GUESS (medium)
    if (newPtr != oldPtr) {
        // Retain the new refcounted object before dropping the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        dst->heldRef = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)((Struct_1411dc840_oldPtr*)oldPtr)->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    dst->unk38 = srcBytes->unk38;
    dst->unk3C = srcBytes->unk3C;
    dst->unk40 = srcBytes->unk40;
    return self;
}
