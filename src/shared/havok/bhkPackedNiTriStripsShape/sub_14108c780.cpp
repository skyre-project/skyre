// name: bhkPackedNiTriStripsShape::AllocateElements16  // src: GUESS (confidence: low) (calls function pointer at +0x18 with count*16 bytes and 16-byte alignment, accumulates result at +0x)
// Calls the function pointer stored at +0x18 with a 16-byte-per-element size, then adds the result into the counter at +0x08.

// Opaque_14108c780_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108c780_buffer;

namespace {
// Struct_14108c780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c780_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14108c780_self) == 0x20, "Struct_14108c780_self layout");
}
extern "C" int sub_14108c780(Struct_14108c780_self* self /* src: GUESS (low) */, Opaque_14108c780_buffer* buffer /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int alignment = 0x10;  // src: GUESS (low)
    // count * 16: each element is 16 bytes
    int result = (((int (*)(char*, void*, unsigned int, int*, int))self->writeFn))((char*)self, buffer, count << 4, &alignment, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
