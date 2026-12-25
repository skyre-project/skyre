// name: ProcessDataChunk  // src: GUESS (confidence: low) (calls fn ptr at +0x18 with a 4-byte size, accumulates the result into +8)
// sub_140fb4590: call fn ptr at this+0x18 with (this, a2, 4, &tmp=4, 1); this->[+8] += result; return result

// Opaque_140fb4590_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb4590_data;

namespace {
// Struct_140fb4590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb4590_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140fb4590_self) == 0x20, "Struct_140fb4590_self layout");
}
extern "C" int sub_140fb4590(Struct_140fb4590_self* self, Opaque_140fb4590_data* data /* src: GUESS (low) */) {
    int flags = 4;  // src: GUESS (low) passed by address as an in/out value
    int callResult = (((int (*)(void*, void*, unsigned int, int*, int))self->unk18))(self, data, 4u, &flags, 1);  // src: GUESS (medium) callee return value
    self->unk08 += callResult;
    return callResult;  // src: GUESS (low)
}
