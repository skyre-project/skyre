// name: ProcessEntryBatch  // src: GUESS (confidence: low) (indirect call through this+0x18 with count*64 size, accumulates result into this+8)
// sub_14108fd60: indirect call via this+0x18 with size a3<<6, accumulate result into this+8

// Opaque_14108fd60_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108fd60_buffer;

namespace {
// Struct_14108fd60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108fd60_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14108fd60_self) == 0x20, "Struct_14108fd60_self layout");
}
extern "C" int sub_14108fd60(Struct_14108fd60_self* self, Opaque_14108fd60_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int entrySize = 0x40;  // src: GUESS (medium)
    int result = ((int (*)(void*, void*, unsigned int, int*, int))self->writeFunc)(self, buffer, count << 6, &entrySize, 1);  // src: GUESS (medium)
    self->totalBytes += result;  // accumulate the callee's result into the running total
    return result;
}
