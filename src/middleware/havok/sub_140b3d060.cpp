// name: HavokBlock::Reset  // src: GUESS (confidence: low) (Havok-shaped record with a 0x80-byte body; the name and field meanings are not confirmed)
// sub_140b3d060: when the flag is set, clears the fields at +0x30..+0x60 and stores at +0x29 the byte offset from +0x24
// back to the record start; then always empties the array-like tail at +0x70..+0x7C (capacity flags 0x80000000).

#include <cstddef>
#include <cstdint>

namespace {
// Struct_140b3d060_body: the part of the record this function writes; src: SHAPE (class not known)
struct Struct_140b3d060_body {
    unsigned char _pad_0[0x24];
    unsigned char unk24;  // 24
    unsigned char _pad_25[0x4];
    unsigned char ownerOffset;  // 29  // src: GUESS (low) (byte offset from +0x24 back to the record start); name src: GUESS (medium)
    unsigned char _pad_2A[0x6];
    int unk30;  // 30
    unsigned char _pad_34[0xC];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long elements;           // 70  src: GUESS (low)
    int elementCount;                          // 78  src: GUESS (low)
    unsigned int elementCapacity;                 // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3d060_body) == 0x80, "Struct_140b3d060_body layout");
static_assert(offsetof(Struct_140b3d060_body, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(Struct_140b3d060_body, ownerOffset) == 0x29, "unk29 offset");
static_assert(offsetof(Struct_140b3d060_body, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Struct_140b3d060_body, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Struct_140b3d060_body, elements) == 0x70, "unk70 offset");
}

extern "C" void sub_140b3d060(Struct_140b3d060_body* self /* src: GUESS (high) */, int reset /* src: GUESS (high) */) {
    if (!self)
        return;
    if (reset) {
        self->unk50 = 0;
        self->unk58 = 0;
        self->unk60 = 0;
        self->unk30 = 1;
        self->unk40 = 0;
        const unsigned char selfLow = static_cast<unsigned char>(reinterpret_cast<uintptr_t>(self));
        const unsigned char fieldLow = static_cast<unsigned char>(reinterpret_cast<uintptr_t>(&self->unk24));
        self->ownerOffset = selfLow - fieldLow;
    }
    self->elements = 0;
    self->elementCount = 0;
    self->elementCapacity = 0x80000000u;
}
