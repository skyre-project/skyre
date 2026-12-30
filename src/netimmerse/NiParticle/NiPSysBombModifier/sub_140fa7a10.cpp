// name: ReadUInt32  // src: GUESS (confidence: low) (reads 4 bytes via a function pointer at self+0x10, adds the count to self+0x8, returns the value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fa7a10: call this->fn(this,&v,4,&k,1); this->count += ret; *out = v; return v.

namespace {
// Struct_140fa7a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa7a10_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa7a10_self) == 0x18, "Struct_140fa7a10_self layout");
}
extern "C" unsigned sub_140fa7a10(Struct_140fa7a10_self* self, unsigned* out) {
    int componentSize = 4;
    unsigned value;
    self->position += (((int (*)(void*, unsigned int*, int, int*, int))self->readFn))(self, &value, 4, &componentSize, 1);
    *out = value;
    return value;
}
