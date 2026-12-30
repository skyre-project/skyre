// name: ReadChunkAndAccumulate  // src: GUESS (confidence: low) (virtual call at +0x10 with index<<6 and a 0x40 size, result added to running total at +8)
// sub_1410882e0: vtable call at [this+0x10] with (a3<<6, &0x40, 1); accumulates result into [this+8]

// Opaque_1410882e0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410882e0_query;

namespace {
// Struct_1410882e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410882e0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410882e0_self) == 0x18, "Struct_1410882e0_self layout");
}
extern "C" int sub_1410882e0(Struct_1410882e0_self* self /* src: GUESS (medium) */, Opaque_1410882e0_query* query /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    int bufSize = 0x40;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))self->readFn))(self, query, index << 6, &bufSize, 1);  // src: GUESS (medium)
    self->position += result;  // accumulate into the running total at +8
    return result;
}
