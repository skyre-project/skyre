// name: hkpSerializedAgentNnEntry::hkpSerializedAgentNnEntry  // src: GUESS (confidence: medium) (writes vtable at offset 0, default-initializes many fields with sentinel values, returns self; class)
// sub_140baae60: hkpSerializedAgentNnEntry default constructor
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140baae60_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSerializedAgentNnEntry at the same offsets
struct Struct_140baae60_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long bodyA;           // 10
    unsigned long long bodyB;           // 18
    unsigned long long bodyAId;           // 20
    unsigned long long bodyBId;           // 28
    unsigned char useEntityIds;                // 30
    unsigned char _pad_31[0xF];
    unsigned short unk40;  // 40
    unsigned char _pad_42[0xE];
    unsigned long long unk50;           // 50
    unsigned short atom_info_rollingFrictionMultiplier_value;               // 58
    unsigned short atom_info_internalData1_value;               // 5A
    unsigned char unk5C[0x8];           // 5C
    unsigned char unk64[0x8];           // 64
    unsigned int unk6C;                 // 6C
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char _pad_A0[0xA0];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned int unk14C;                // 14C
    unsigned long long unk150;          // 150
    unsigned int unk158;                // 158
    unsigned int unk15C;                // 15C
    unsigned int endianCheckBuffer;                // 160
    unsigned int version;                // 164
};
static_assert(sizeof(Struct_140baae60_p) == 0x168, "Struct_140baae60_p layout");
}

extern "C" char vtbl_1419fa800[];

extern "C" void* sub_140baae60(Struct_140baae60_p* self) {
    Struct_140baae60_p* p = self;
    p->memSizeAndFlags = 0x1FFFF;
    p->vtbl = vtbl_1419fa800;
    p->bodyA = 0;
    p->bodyB = 0;
    p->bodyAId = -1;
    p->bodyBId = -1;
    p->useEntityIds = 0;
    p->unk40 = 0x19;
    p->unk50 = 0x30000;
    p->atom_info_internalData1_value = 0;
    p->atom_info_rollingFrictionMultiplier_value = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&p->unk5C) = 0;
    (*(uint64_t*)&p->unk64) = 0;
    p->unk6C = 0;
    p->unk70 = 0;
    p->unk78 = 0;
    p->unk7C = 0x80000000u;
    p->unk80 = 0;
    p->unk88 = 0;
    p->unk8C = 0x80000000u;
    p->unk90 = 0;
    p->unk98 = 0;
    p->unk9C = 0x80000000u;
    p->unk140 = 0;
    p->unk148 = 0;
    p->unk14C = 0x80000000u;
    p->unk150 = 0;
    p->unk158 = 0;
    p->unk15C = 0x80000000u;
    p->endianCheckBuffer = 0x103;
    volatile uint32_t tmp = 0;
    p->version = 1;
    tmp = 0;
    return self;
}
