// name: BSGeometry_ForwardSizedCallback  // src: GUESS (confidence: low) (calls vtable-like callback at +0x10 with count*8 and a local out-slot, accumulates result into +8)
// sub_140efcd00: forwards 8*count to the object's callback at +0x10 with a local 8 as out-slot, then accumulates the result into +8.

// Opaque_140efcd00_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efcd00_data;

namespace {
// Struct_140efcd00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efcd00_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140efcd00_self) == 0x18, "Struct_140efcd00_self layout");
}
extern "C" int sub_140efcd00(Struct_140efcd00_self* self, Opaque_140efcd00_data* data /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int slot = 8;  // src: GUESS (medium) out-slot passed to the callback
    int result = (((int (*)(void*, void*, unsigned int, int*, int))self->unk10))(self, data, count * 8, &slot, 1);  // src: GUESS (medium)
    self->unk08 += result;
    return result;
}
