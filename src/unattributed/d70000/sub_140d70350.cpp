// name: GMsgFormat::GMsgFormat  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GMsgFormat::GMsgFormat: sets the vtable and an empty state for a formatter with an inner buffer; callers bind values and call NextFormatter on it)
// sub_140d70350: constructor; sets vtbl_141a2d280, copies a 24-byte value from a2 to +0x28, clears members,
// and records an 8-aligned region inside the object at +0x3e8 / +0x3f0
#include <stdint.h>

namespace {
// Struct_140d70350_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70350_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140d70350_src) == 0x18, "Struct_140d70350_src layout");
}

namespace {
// Struct_140d70350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70350_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short unk08;               // 08
    unsigned char unk0A[0x4];           // 0A
    unsigned char _pad_E[0x2];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x180];
    unsigned long long unk1E0;  // 1E0
    unsigned char _pad_1E8[0x200];
    unsigned long long alignedRegion;          // 3E8  src: GUESS (low)
    unsigned long long regionSize;          // 3F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d70350_self) == 0x3F8, "Struct_140d70350_self layout");
}

extern "C" char vtbl_141a2d280[];

extern "C" char* sub_140d70350(Struct_140d70350_self* self /* src: GUESS (high) */, const Struct_140d70350_src* src /* src: GUESS (high) */) {
    self->unk08 = 0x25;
    self->vtbl = vtbl_141a2d280;
    self->unk10 = 0;
    self->unk20 = 0;
    (*(uint32_t*)&self->unk0A) = 0xFFFF0000u;
    // 8-aligned start of the region that follows the header
    uint64_t alignedRegion = (((uint64_t)self + 0x1E7) & 0xFFFFFFFFFFFFFFF8ull) + 8;  // src: GUESS (medium)
    self->unk28 = src->unk00;
    self->unk30 = src->unk08;
    self->unk38 = src->unk10;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk1E0 = 0;
    // offset of the tail slot relative to the aligned region
    uint64_t regionOffset = (uint64_t)&self->unk1E0 - alignedRegion;  // src: GUESS (low)
    self->alignedRegion = alignedRegion;
    self->regionSize = regionOffset + 0x208;
    return (char*)self;  // src: GUESS (low)
}
