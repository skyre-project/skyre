// name: VisitSevenDwordFields  // src: GUESS (confidence: low) (Seven consecutive 4-byte fields each passed to visitor vtable slot 1; no callers or type info to pin)
// Visits seven consecutive 4-byte fields of a1 via the vtable slot 1 of a2 (last call tail-jumped).

namespace {
// Struct_141246e60_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246e60_data {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141246e60_data) == 0x20, "Struct_141246e60_data layout");
}

namespace {
// Struct_141246e60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246e60_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141246e60_unk00) == 0x10, "Struct_141246e60_unk00 layout");
}

namespace {
// Struct_141246e60_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246e60_visitor {
    Struct_141246e60_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_141246e60_visitor) == 0x8, "Struct_141246e60_visitor layout");
}

extern "C" long long sub_141246e60(Struct_141246e60_data* data /* src: GUESS (medium) */, Struct_141246e60_visitor* visitor /* src: GUESS (medium) */) {
    typedef long long (*VFn)(void*, void*);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, data);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk04);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk08);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk0C);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk10);
    (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk14);
    return (*(VFn*)(visitor->unk00)->unk08)(visitor, &data->unk18);
}
