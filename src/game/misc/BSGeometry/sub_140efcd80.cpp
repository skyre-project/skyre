// name: BSGeometry::ReadStreamChunk  // src: GUESS (confidence: low) (forwards to a virtual on member +0x298 with size 8, accumulates the result into its counter)
// Calls obj->fn(obj, a2, 8, &n, 1) where obj = this->[0x298]; obj->count += result.

namespace {
// Struct_140efcd80_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efcd80_owner {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140efcd80_owner) == 0x18, "Struct_140efcd80_owner layout");
}

namespace {
// Struct_140efcd80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efcd80_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_140efcd80_self) == 0x2A0, "Struct_140efcd80_self layout");
}
extern "C" int sub_140efcd80(Struct_140efcd80_self* self /* src: GUESS (medium) */, long long input /* src: GUESS (low) */) {
    Struct_140efcd80_owner* owner = (Struct_140efcd80_owner*)self->unk298;  // src: GUESS (medium) object stored at +0x298, not in BSGeometry header
    int count = 8;  // src: GUESS (low) in/out count passed by pointer
    int result = (((int (*)(char*, long long, int, int*, int))owner->unk10))((char*)owner, input, 8, &count, 1);
    owner->unk08 += result;
    return result;
}
