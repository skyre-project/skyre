// name: NiEulerRotKey::NiEulerRotKey  // src: GUESS (confidence: high) (zeroes quaternion, key counts, types and key pointers of the 0x58 key that NiEulerRotKey::CreateArray makes)
#include <stdint.h>

namespace {
// Struct_140f60860_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f60860_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x10];          // 04
    unsigned char unk14[0x8];           // 14
    unsigned char unk1C[0x8];           // 1C
    unsigned char unk24[0x8];           // 24
    unsigned short unk2C;               // 2C
    unsigned char unk2E;                // 2E
    unsigned char _pad_2F[0x1];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140f60860_self) == 0x58, "Struct_140f60860_self layout");
}

extern "C" char* NiQuaternion_ctor_f8a30(void* subObject /* src: GUESS (low) */, float b, float c, float d, float e);  // 140ef8a30

// Zeroes the object's state fields; the leading call clears the sub-object at offset 4.
extern "C" char* sub_140f60860(Struct_140f60860_self* self /* src: GUESS (medium) */) {
    NiQuaternion_ctor_f8a30(&self->unk04, 0.0f, 0.0f, 0.0f, 0.0f);  // src: GUESS (low)
    (*(uint64_t*)&self->unk14) = 0;
    (*(uint64_t*)&self->unk1C) = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    (*(uint64_t*)&self->unk24) = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk2C = 0;
    self->unk2E = 0;
    return (char*)self;  // src: GUESS (low)
}
