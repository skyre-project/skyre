// name: NiObject_ForwardToSubObjectAccumulate  // src: GUESS (confidence: low) (loads the sub-object at self+0x298, calls its vtable slot +0x10 with a mode of 2, adds the result in)
// Forwards a2 to the sub-object's vtable slot +0x10 and adds the returned value into the sub-object's +8 field.

namespace {
// Struct_140ee8730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8730_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8730_self) == 0x2A0, "Struct_140ee8730_self layout");
}

namespace {
// Struct_140ee8730_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8730_subObj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8730_subObj) == 0x18, "Struct_140ee8730_subObj layout");
}
extern "C" int sub_140ee8730(Struct_140ee8730_self* self /* src: GUESS (medium) */, long long a2 /* src: GUESS (low) */) {
    Struct_140ee8730_subObj* subObj = (Struct_140ee8730_subObj*)self->inStream;  // src: GUESS (medium)
    int mode = 2;  // passed by pointer to the callee (src: GUESS (low))
    int subResult = (((int (*)(void*, long long, int, int*, int))subObj->readFn))(subObj, a2, 2, &mode, 1);  // src: GUESS (low)
    subObj->currentPosition += subResult;
    return subResult;  // src: GUESS (low)
}
