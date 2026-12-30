// name: SetVector4AtIndex  // src: GUESS (confidence: low) (copies 4 floats into the array at +0x40 at idx*4; no class or callers to confirm owner)
// sub_14152b120: writes a 4-float element into the buffer at +0x40 at offset 4 * idx.

namespace {
// Struct_14152b120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152b120_self {
    unsigned char _pad_0[0x40];
    void* buffer;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14152b120_self) == 0x48, "Struct_14152b120_self layout");
}

extern "C" void sub_14152b120(Struct_14152b120_self* self, int idx, const float* val) {
    float* buf = (float*)self->buffer;
    int base = idx * 4;
    float w = val[3];
    float z = val[2];
    float y = val[1];
    *(int*)&buf[base] = *(const int*)val;
    buf[base + 1] = y;
    buf[base + 2] = z;
    buf[base + 3] = w;
}
