// name: bnet::Mods::ReleaseNote::operator=  // src: GUESS (confidence: low) (copy-assign a1 <- a2 for sub-objects at +0x0/+0x48/+0x168 plus scalar fields at +0x1A8..+0x1C0; returns a1)
// sub_1413f2ea0: copy-assign a1 <- a2 for sub-objects at +0x0/+0x48/+0x168 plus scalar fields at +0x1A8..+0x1C0; returns a1.

namespace {
// Struct_1413f2ea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2ea0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x120];         // 48  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x40];         // 168  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413f2ea0_a1) == 0x1C8, "Struct_1413f2ea0_a1 layout");
}

namespace {
// Struct_1413f2ea0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2ea0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x120];         // 48  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x40];         // 168  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413f2ea0_a2) == 0x1C8, "Struct_1413f2ea0_a2 layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_f9700(void* dst, void* src);  // 1413f9700
extern "C" void FixedString_FixedString_Move_f97b0(void* dst, void* src);  // 1413f97b0

extern "C" void* sub_1413f2ea0(Struct_1413f2ea0_a1* dest /* src: GUESS (high) */, Struct_1413f2ea0_a2* source /* src: GUESS (high) */) {
    FixedString_FixedString_Move_0c6e0((long long*)dest, (long long*)source);
    FixedString_FixedString_Move_f9700(&dest->unk48, &source->unk48);
    FixedString_FixedString_Move_f97b0(&dest->unk168, &source->unk168);
    *(unsigned char*)&dest->unk1A8 = *(unsigned char*)&source->unk1A8;
    dest->unk1B0 = source->unk1B0;
    dest->unk1B8 = source->unk1B8;
    dest->unk1C0 = source->unk1C0;
    return dest;
}
