// name: NiNode_ForwardToChildAndAccumulate  // src: GUESS (confidence: low) (calls vfunc+0x10 on child at +0x298 with flag args, adds result into child+8)
// sub_140ee86f0: forwards a2 to vfunc+0x10 of *(a1+0x298) with flag args, adds the int result into obj+8, returns it.

// Opaque_140ee86f0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee86f0_input;

namespace {
// Struct_140ee86f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee86f0_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee86f0_self) == 0x2A0, "Struct_140ee86f0_self layout");
}

namespace {
// Struct_140ee86f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee86f0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee86f0_obj) == 0x18, "Struct_140ee86f0_obj layout");
}
extern "C" int sub_140ee86f0(Struct_140ee86f0_self* self /* src: GUESS (medium) */, Opaque_140ee86f0_input* input /* src: GUESS (low) */) {
    Struct_140ee86f0_obj* obj = (Struct_140ee86f0_obj*)self->inStream;  // src: GUESS (medium) child object at +0x298
    int outFlag = 1;  // src: GUESS (low) passed by pointer to the callee
    int result = (((int (*)(void*, void*, int, int*, int))obj->readFn))(obj, input, 1, &outFlag, 1);  // src: GUESS (medium) vfunc at +0x10
    obj->currentPosition += result;
    return result;
}
