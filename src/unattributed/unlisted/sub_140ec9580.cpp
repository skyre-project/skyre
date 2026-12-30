// name: GetRecordAt  // src: GUESS (confidence: low) (returns base pointer at this+0x28 plus idx*24; generic indexed table accessor, owner unknown)
// sub_140ec9580 -- address of element `idx` in a table of 24-byte records whose base pointer lives at this+0x28.

namespace {
// Struct_140ec9580_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec9580_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ec9580_unk28_el) == 0x18, "Struct_140ec9580_unk28_el layout");
}

namespace {
// Struct_140ec9580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec9580_self {
    unsigned char _pad_0[0x28];
    Struct_140ec9580_unk28_el* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec9580_self) == 0x30, "Struct_140ec9580_self layout");
}
extern "C" void* sub_140ec9580(Struct_140ec9580_self* self, unsigned idx) {
    return (self->entries)[(unsigned long long)idx].unk00;
}
