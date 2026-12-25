// name: GFxValue::GetObjectTag  // src: GUESS (confidence: low) (no RTTI or callers in the packet; the name describes a 32-bit value read from a sub-object, with a fixed fallback)
// sub_140d93f60: reads a 32-bit field from the sub-object at +0x118 -> +0x180 of its argument. If that sub-object is missing, returns the fallback 0xFF000000.

#include <cstddef>

namespace {
// Struct_140d93f60_owner: the part of the argument this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d93f60_owner;
// Struct_140d93f60_holder: the sub-object at +0x118; src: SHAPE (a view, class not known)
struct Struct_140d93f60_holder;
// Struct_140d93f60_record: the record at +0x180 of the holder; src: SHAPE (a view, class not known)
struct Struct_140d93f60_record;

struct Struct_140d93f60_owner {
    unsigned char _pad_0[0x118];
    Struct_140d93f60_holder* unk118;  // 118
};
static_assert(offsetof(Struct_140d93f60_owner, unk118) == 0x118, "Struct_140d93f60_owner.unk118");

struct Struct_140d93f60_holder {
    unsigned char _pad_0[0x180];
    Struct_140d93f60_record* unk180;  // 180
};
static_assert(offsetof(Struct_140d93f60_holder, unk180) == 0x180, "Struct_140d93f60_holder.unk180");

struct Struct_140d93f60_record {
    unsigned char _pad_0[0x78];
    unsigned int unk78;  // 78
};
static_assert(offsetof(Struct_140d93f60_record, unk78) == 0x78, "Struct_140d93f60_record.unk78");
}

extern "C" unsigned long long sub_140d93f60(Struct_140d93f60_owner* self /* src: GUESS (high) */) {
    Struct_140d93f60_record* record = self->unk118->unk180;
    if (record)
        return record->unk78;
    return 0xFF000000ULL;
}
