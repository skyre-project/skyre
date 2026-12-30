// name: BSMultiBoundNode_AccumulateCallbackCount  // src: GUESS (confidence: low) (calls function pointer at self+0x10, adds its return to self+8, copies out-param to *out)
// Calls the function pointer at self+0x10 to get a count, adds it to self+8, and copies the out value to *out.

namespace {
// Struct_140ff3510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff3510_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0x4];
    void* _readFn;  // 10  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_140ff3510_self) == 0x18, "Struct_140ff3510_self layout");
}
extern "C" unsigned int sub_140ff3510(Struct_140ff3510_self* self, unsigned int* out /* src: GUESS (medium) out-param filled by the callback */) {
    int requestedCount = 4;  // src: GUESS (low) passed by pointer as the 4th callback arg
    unsigned int result;  // src: GUESS (medium) filled by the callback, copied to *out
    self->_absoluteCurrentPos += (((int (*)(void*, unsigned int*, int, int*, int))self->_readFn))(self, &result, 4, &requestedCount, 1);
    *out = result;
    return result;
}
