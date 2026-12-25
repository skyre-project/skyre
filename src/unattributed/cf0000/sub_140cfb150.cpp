// name: SetFixedStringPair  // src: GUESS (confidence: low) (assigns two BSFixedString args into self+0x18 and self+0x28 via operator=; owner class unknown)
// sub_140cfb150: calls sub_140eb11e0 on self+0x18 with a2, then tail-calls it on self+0x28 with a3.

namespace {
// Struct_140cfb150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb150_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cfb150_self) == 0x30, "Struct_140cfb150_self layout");
}

// Opaque_140cfb150_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb150_first;

// Opaque_140cfb150_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb150_second;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_140cfb150(Struct_140cfb150_self* self, Opaque_140cfb150_first* first /* src: GUESS (low) */, Opaque_140cfb150_second* second /* src: GUESS (low) */) {
    BSFixedString_assign_b11e0(&self->unk18, first);
    return (char**)BSFixedString_assign_b11e0(&self->unk28, second);
}
