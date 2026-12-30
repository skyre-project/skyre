// name: ReadUInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via vtable slot +0x10, adds byte count to a counter, stores the value to outValue)
// sub_140f9d6d0: calls obj->fn(obj, &v, 4, &4, 1) via +0x10, accumulates result into obj->+8, stores v to *a2.

namespace {
// Struct_140f9d6d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9d6d0_self {
    unsigned char _pad_0[0x298];
    void* callee;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9d6d0_self) == 0x2A0, "Struct_140f9d6d0_self layout");
}

namespace {
// Struct_140f9d6d0_callee: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9d6d0_callee {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d6d0_callee) == 0x18, "Struct_140f9d6d0_callee layout");
}
extern "C" unsigned int sub_140f9d6d0(Struct_140f9d6d0_self* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f9d6d0_callee* callee = (Struct_140f9d6d0_callee*)self->callee;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low)
    unsigned int result;  // src: GUESS (medium)
    callee->position += ((int (*)(void*, unsigned int*, unsigned int, int*, int))(callee->readFn))(callee, &result, 4, &size, 1);
    *outValue = result;
    return result;
}
