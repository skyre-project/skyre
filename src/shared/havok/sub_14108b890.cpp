// name: AllocateVector4Array  // src: GUESS (confidence: low) (scales count by 16, passes 16-byte alignment to a vtable allocator slot, accumulates into self+0x8)

namespace {
// Struct_14108b890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b890_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b890_self) == 0x18, "Struct_14108b890_self layout");
}
extern "C" int sub_14108b890(Struct_14108b890_self* self /* src: GUESS (high) */, long long ctx /* src: GUESS (low) */, int elementCount /* src: GUESS (medium) */) {
    int alignment = 0x10;  // src: GUESS (low) passed by pointer to the callee, value 16
    // Callee is called through a vtable-style slot at self+0x10; elementCount is scaled by 16 (Vector4 size).
    int allocResult = ((int (*)(char*, long long, unsigned, int*, int))(self->readFn))((char*)self, ctx, elementCount << 4, &alignment, 1);  // src: GUESS (medium)
    self->position += allocResult;  // running total of allocated bytes
    return allocResult;  // src: GUESS (low)
}
