// name: Stream_TransferCountedBlock  // src: GUESS (confidence: low) (calls vtable slot +0x10 with 2*count and mode=2, accumulates the result into a counter at +8)
// sub_140ee8590: call obj->fn(obj, a2, 2*a3, &v5(=2), 1) and accumulate the result into obj->+8.

namespace {
// Struct_140ee8590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8590_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8590_self) == 0x18, "Struct_140ee8590_self layout");
}
extern "C" __int64 sub_140ee8590(Struct_140ee8590_self* self /* src: GUESS (high) */, __int64 context /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int mode = 2;  // passed by pointer to the callee; value 2 on entry (src: GUESS (low))
    __int64 delta = (((long long (*)(char*, long long, unsigned int, int*, int))self->readFn))(  // src: GUESS (low)
        (char*)self, context, 2 * count, &mode, 1);
    self->position += (int)delta;  // accumulate the callee's result into the object's counter
    return delta;  // src: GUESS (low)
}
