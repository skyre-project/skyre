// name: Havok_ProcessRecordBlock  // src: GUESS (confidence: low) (vtable call at self+0x10 with count*0x30 bytes and 0x30 stride; result added to self+8)
// Vtable-dispatched sized call (count*0x30 bytes, stride 0x30 record) accumulating result into this+8.

namespace {
// Struct_14105bd00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bd00_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bd00_self) == 0x18, "Struct_14105bd00_self layout");
}
extern "C" long long sub_14105bd00(Struct_14105bd00_self* self /* src: GUESS (medium) */, long long key /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int stride = 0x30;  // src: GUESS (medium) record stride passed by pointer, 0x30 bytes per record
    long long result = (((long long (*)(char*, long long, unsigned int, int*, int))self->readFn))((char*)self, key, ((unsigned)(count * 3)) << 4, &stride, 1);  // src: GUESS (medium)
    self->position += (int)result;  // accumulates into this+8
    return result;
}
