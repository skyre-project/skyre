// name: QueryCountedValue  // src: GUESS (confidence: low) (reads sub-object at +0x298, calls its vfunc+0x10 with count 4, accumulates into +8, returns out valu)
// sub_140fb4610: call the function pointer stored at subObj+0x10 (count 4, flag 1), accumulate result into subObj+8, store out value.

namespace {
// Struct_140fb4610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb4610_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb4610_self) == 0x2A0, "Struct_140fb4610_self layout");
}

namespace {
// Struct_140fb4610_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb4610_subObj {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* transferFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb4610_subObj) == 0x18, "Struct_140fb4610_subObj layout");
}
extern "C" unsigned sub_140fb4610(Struct_140fb4610_self* self /* src: GUESS (medium) */, unsigned* outValue /* src: GUESS (medium) */) {
    Struct_140fb4610_subObj* subObj = (Struct_140fb4610_subObj*)self->stream;  // src: GUESS (low) sub-object at +0x298
    int count = 4;  // src: GUESS (medium) element count passed by pointer
    unsigned vfuncOut;  // src: GUESS (medium) out value written by the vfunc
    subObj->totalBytes += (((int (*)(void*, unsigned int*, unsigned int, int*, int))subObj->transferFunc))(subObj, &vfuncOut, 4, &count, 1);
    unsigned value = vfuncOut;  // src: GUESS (medium)
    *outValue = vfuncOut;
    return value;  // src: GUESS (low)
}
