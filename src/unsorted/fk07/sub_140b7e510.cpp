// name: hkpReportContactMgr::hkpReportContactMgr  // src: GUESS (confidence: high) (sets vtable and fields, called from hkpReportContactMgr::Factory::createContactMgr, comment says con)
// sub_140b7e510: hkpReportContactMgr constructor
#include <stdint.h>

// Opaque_140b7e510_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b7e510_a2;

namespace {
// Struct_140b7e510_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e510_a3 {
    unsigned char _pad_0[0xFE];
    unsigned short minKey;  // FE  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7e510_a3) == 0x100, "Struct_140b7e510_a3 layout");
}

namespace {
// Struct_140b7e510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e510_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* world;                        // 18  src: GUESS (low)
    void* bodyA;                        // 20  src: GUESS (low)
    void* bodyB;                        // 28  src: GUESS (low)
    unsigned short minKey;               // 30  src: GUESS (low)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140b7e510_self) == 0x38, "Struct_140b7e510_self layout");
}

extern "C" char vtbl_1419f6278[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140b7e510(Struct_140b7e510_self* self, Opaque_140b7e510_a2* world /* src: GUESS (medium) */, Struct_140b7e510_a3* bodyA /* src: GUESS (medium) */, Struct_140b7e510_a3* bodyB /* src: GUESS (medium) */) {
    self->unk08 = 0x1FFFF;
    self->unk10 = 1;
    self->vtbl = vtbl_1419f6278;

    uint16_t unkFE = bodyA->minKey;
    uint16_t minKey = bodyB->minKey;

    self->world = world;
    self->bodyA = bodyA;
    self->bodyB = bodyB;
    if (unkFE < minKey)
        minKey = unkFE;
    self->minKey = minKey;

    return self;
}
