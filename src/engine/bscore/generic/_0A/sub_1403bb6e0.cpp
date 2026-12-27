// name: TESNPC::CopySkillData  // src: GUESS (confidence: low) (copies 36 raw bytes plus uint16 fields, clamps a float to uint16; called from TESNPC::Load/LoadGame)
// sub_1403bb6e0: copy and pack fields from source struct to destination struct
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1403bb6e0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bb6e0_dst {
    unsigned char _pad_0[0x24];
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
};
static_assert(sizeof(Struct_1403bb6e0_dst) == 0x2C, "Struct_1403bb6e0_dst layout");
}

namespace {
// Struct_1403bb6e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bb6e0_src {
    unsigned char _pad_0[0x24];
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x2];
    float unk2C;  // 2C
};
static_assert(sizeof(Struct_1403bb6e0_src) == 0x30, "Struct_1403bb6e0_src layout");
}

// body: MUDCRAB (unmapped/support/Obj3bb6e0.cpp)
extern "C" void* sub_1403bb6e0(char* dst /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    ((Struct_1403bb6e0_dst*)dst)->unk24 = ((Struct_1403bb6e0_src*)src)->unk24;
    ((Struct_1403bb6e0_dst*)dst)->unk26 = ((Struct_1403bb6e0_src*)src)->unk26;
    ((Struct_1403bb6e0_dst*)dst)->unk28 = ((Struct_1403bb6e0_src*)src)->unk28;

    // clamp to uint16 range before truncating to an integer
    float value = *(const float*)&((Struct_1403bb6e0_src*)src)->unk2C;  // src: GUESS (low)
    ((Struct_1403bb6e0_dst*)dst)->unk2A = (int)(value < 65535.0f ? value : 65535.0f);

    dst[0x00] = src[0x00];
    dst[0x12] = src[0x12];
    dst[0x01] = src[0x01];
    dst[0x13] = src[0x13];
    dst[0x02] = src[0x02];
    dst[0x14] = src[0x14];
    dst[0x03] = src[0x03];
    dst[0x15] = src[0x15];
    dst[0x04] = src[0x04];
    dst[0x16] = src[0x16];
    dst[0x05] = src[0x05];
    dst[0x17] = src[0x17];
    dst[0x06] = src[0x06];
    dst[0x18] = src[0x18];
    dst[0x07] = src[0x07];
    dst[0x19] = src[0x19];
    dst[0x08] = src[0x08];
    dst[0x1A] = src[0x1A];
    dst[0x09] = src[0x09];
    dst[0x1B] = src[0x1B];
    dst[0x0A] = src[0x0A];
    dst[0x1C] = src[0x1C];
    dst[0x0B] = src[0x0B];
    dst[0x1D] = src[0x1D];
    dst[0x0C] = src[0x0C];
    dst[0x1E] = src[0x1E];
    dst[0x0D] = src[0x0D];
    dst[0x1F] = src[0x1F];
    dst[0x0E] = src[0x0E];
    dst[0x20] = src[0x20];
    dst[0x0F] = src[0x0F];
    dst[0x21] = src[0x21];
    dst[0x10] = src[0x10];
    dst[0x22] = src[0x22];
    dst[0x11] = src[0x11];
    dst[0x23] = src[0x23];

    return dst;
}
