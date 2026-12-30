// name: WriteScaledEffectCommandPacket  // src: GUESS (confidence: low) (writes scaled float params into a 0x40-byte packet, tags opcode 0x0F, advances the cursor in *a4)
// sub_140c22ca0: writes scaled particle/effect parameters into a 0x40-byte command packet
#include <stdint.h>

namespace {
// Struct_140c22ca0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c22ca0_p_2 {
    unsigned char _pad_0[0x40];
    unsigned char nextCommand[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c22ca0_p_2) == 0x48, "Struct_140c22ca0_p_2 layout");
}

namespace {
// Struct_140c22ca0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c22ca0_p {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140c22ca0_p) == 0x34, "Struct_140c22ca0_p layout");
}

namespace {
// Struct_140c22ca0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c22ca0_a3 {
    unsigned char _pad_0[0x1C];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140c22ca0_a3) == 0x20, "Struct_140c22ca0_a3 layout");
}

namespace {
// Struct_140c22ca0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c22ca0_a4 {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140c22ca0_a4) == 0x8, "Struct_140c22ca0_a4 layout");
}

extern "C" char* sub_140c22ca0(const float* inVec /* src: GUESS (low) */, const float* scaleVals /* src: GUESS (low) */, Struct_140c22ca0_a3* out /* src: GUESS (medium) */, Struct_140c22ca0_a4* object /* src: GUESS (low) */) {
    out->unk1C = scaleVals[2] * inVec[0];
    Struct_140c22ca0_p* p = (Struct_140c22ca0_p*)object->next;
    *(float*)p = *(float*)p + 1.1920929e-7f;
    *(uint8_t*)p = 0x0F;
    p->unk20 = inVec[2] * scaleVals[1];
    p->unk24 = inVec[3] * scaleVals[1];
    p->unk28 = ((const uint32_t*)inVec)[1];
    p->unk2C = ((const uint32_t*)inVec)[4];
    p->unk30 = ((const uint32_t*)inVec)[5];
    char* next = (char*)((Struct_140c22ca0_p_2*)p)->nextCommand;
    object->next = next;
    return next;
}
