// name: InitObjectHeader  // src: GUESS (confidence: low) (copies a dword from src, zeroes six qword fields at +0x24..+0x4c, calls a base init, returns self)
// sub_140813240: init object header from *a3, zero six qword fields at +0x24..+0x4c, call sub_140813630, return this.
// Known name of sub_140813630 (comment only): bhkPickData::SetupRayAndBasis

namespace {
// Struct_140813240_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140813240_base_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140813240_base_2) == 0x50, "Struct_140813240_base_2 layout");
}

// Opaque_140813240_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140813240_arg2;

namespace {
// Struct_140813240_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140813240_base {
    unsigned int edgeFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140813240_base) == 0x8, "Struct_140813240_base layout");
}
extern "C" void CombatCoverEdge_Init(void* self, void* query);  // 140813630

extern "C" void* sub_140813240(Struct_140813240_base* self /* src: GUESS (high) */, Opaque_140813240_arg2* query /* src: GUESS (low) */, unsigned int* src /* src: GUESS (medium) */) {
    Struct_140813240_base_2* base = (Struct_140813240_base_2*)self;  // src: GUESS (medium) byte view for raw field offsets
    *(unsigned int*)base = *src;
    *(unsigned long long*)base->unk24 = 0;
    *(unsigned long long*)base->unk2C = 0;
    *(unsigned long long*)base->unk34 = 0;
    *(unsigned long long*)base->unk3C = 0;
    *(unsigned long long*)base->unk44 = 0;
    *(unsigned long long*)base->unk4C = 0;
    CombatCoverEdge_Init(self, query);
    return self;
}
