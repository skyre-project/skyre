// name: BSGrabIKNote::ProcessU32Array  // src: GUESS (confidence: low) (calls vtable slot +0x10 with count*4 bytes and element size 4, accumulates result into self+8)
// sub_140f8b620: calls obj->fn10(obj, a2, a3*4, &4, 1) and accumulates the result into obj->+8.

// Opaque_140f8b620_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8b620_data;

namespace {
// Struct_140f8b620_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8b620_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b620_self) == 0x18, "Struct_140f8b620_self layout");
}
extern "C" int sub_140f8b620(Struct_140f8b620_self* self, Opaque_140f8b620_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elementSize = 4;  // src: GUESS (medium)
    int result = (((int (*)(char*, void*, unsigned int, int*, int))self->readFunction))((char*)self, data, 4 * count, &elementSize, 1);  // src: GUESS (medium)
    // accumulate the call's result into the running total at +8
    self->position += result;
    return result;
}
