// name: BSStreamWriter_WriteDwordArray  // src: GUESS (confidence: low) (writes count*4 bytes via vtable slot +0x10, accumulates bytes written into self+8; folder is unrelat)
// sub_140f8bee0: this->vt[+0x10](this, a2, 4*a3, &4, 1); this->dword[+8] += result

// Opaque_140f8bee0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8bee0_data;

namespace {
// Struct_140f8bee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8bee0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8bee0_self) == 0x18, "Struct_140f8bee0_self layout");
}
extern "C" int sub_140f8bee0(Struct_140f8bee0_self* self, Opaque_140f8bee0_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) -- passed by pointer as an in/out size
    int written = (((int (*)(void*, void*, unsigned int, int*, int))self->readFunction))(  // src: GUESS (low)
        self, data, 4 * count, &elemSize, 1);
    self->position += written;
    return written;  // src: GUESS (low)
}
