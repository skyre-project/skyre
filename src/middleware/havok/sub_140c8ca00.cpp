// name: hkpConvexListAgent::switchToStreamMode  // src: HAVOK_SDK (between matched neighbours of the same object 0.860, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConvexListAgent::switchToStreamMode(hkpConstraintOwner &))
// sub_140c8ca00: init sub-object at this+0x40, clear flags, set state 0x19 (returns 0x19)
#include "types/hkpConstraintOwner.h"
#include "types/hkpConvexListAgent.h"

namespace {
// Struct_140c8ca00_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8ca00_v2_2 {
    unsigned char _pad_0[0xC];
    int capacityAndFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8ca00_v2_2) == 0x10, "Struct_140c8ca00_v2_2 layout");
}

namespace {
// Struct_140c8ca00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8ca00_a1_2 {
    unsigned char _pad_0[0x50];
    int separatingDistance;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8ca00_a1_2) == 0x54, "Struct_140c8ca00_a1_2 layout");
}

namespace {
// Struct_140c8ca00_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8ca00_v2 {
    long long sectors;                    // 00  src: GUESS (low)
    long long sectorCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8ca00_v2) == 0x10, "Struct_140c8ca00_v2 layout");
}

namespace {
// Struct_140c8ca00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8ca00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x38];
    int unk50;  // 50
    unsigned char _pad_54[0x44];
    char unk98;  // 98
    unsigned char _pad_99[0x1];
    short unk9A;  // 9A
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140c8ca00_a1) == 0xA0, "Struct_140c8ca00_a1 layout");
}
extern "C" void hkGskManifold_cleanup(void*, void*, void*);  // 140c9a310
extern "C" void hkAgent1nMachine_Create(void*);  // 140c9caf0

extern "C" long long sub_140c8ca00(hkpConvexListAgent* self, hkpConstraintOwner* constraintOwner) {
    Struct_140c8ca00_v2* manifold = (Struct_140c8ca00_v2*)&self->manifold;
    hkGskManifold_cleanup(manifold, self->contactMgr, constraintOwner);
    self->inGskMode = 0;
    if (manifold) {
        manifold->sectorCount = 0;
        manifold->sectors = 0;
        *(int*)&manifold->sectorCount = 0;
        ((Struct_140c8ca00_v2_2*)manifold)->capacityAndFlags = 0x80000000;
    }
    hkAgent1nMachine_Create(manifold);
    self->inStreamModeCounter = 0x19;
    (((Struct_140c8ca00_a1_2*)self)->separatingDistance) = 0;
    return 0x19;
}
