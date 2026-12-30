// bhkRigidBodyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBodyCinfo.h
#include "types/bhkRigidBodyCinfo.h"
// sub_141055d90: initialise object at a1 (fields +0x0..+0x2A), construct sub-object at +0x30, set +0xF0/+0xF4/+0xFF.
namespace {
// Struct_141055d90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055d90_self {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long arrayStorage;           // 18  src: GUESS (low)
    unsigned int arrayCount;                 // 20  src: GUESS (low)
    unsigned int arrayCapacity;                 // 24  src: GUESS (low)
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x1];
    unsigned short unk2A;  // 2A
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0xC0];          // 30
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned char _pad_F8[0x7];
    unsigned char unkFF;  // FF
};
static_assert(sizeof(Struct_141055d90_self) == 0x100, "Struct_141055d90_self layout");
}
extern "C" char* hkpRigidBodyCinfo_ctor(void* p);
// 140b69bd0
namespace {
struct Guard {
    explicit Guard(void* p) { hkpRigidBodyCinfo_ctor(p); }
    ~Guard() {}
};
}

// sub_141055d90  name: bhkRigidBodyCinfo::bhkRigidBodyCinfo  // src: LE_MAP (??0bhkRigidBodyCinfo@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.6 above the next one)
// sub_141055d90: initialise object at a1 (fields +0x0..+0x2A), construct sub-object at +0x30, set +0xF0/+0xF4/+0xFF.
__int64 bhkRigidBodyCinfo::Construct_141055d90() {
    SKD_FN(141055d90);
    Struct_141055d90_self* self /* src: GUESS (high) */ = (Struct_141055d90_self*)this;
    // Zero the header and bookkeeping fields first.
    self->arrayStorage = 0;
    self->arrayCount = 0;
    self->arrayCapacity = 0x80000000u;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 1;
    self->unk28 = 1;
    self->unk2A = 0xFFFF;
    // Construct the sub-object at +0x30 (scoped so the guard runs its init here).
    {
        Guard g((char*)&self->unk30);
    }
    // Float defaults (raw bit patterns) and trailing flag byte.
    self->unkF0 = 0x42C80000u;
    self->unkF4 = 0x41FB53C4u;
    self->unkFF = 0xFF;
    return (__int64)self;
}
