// name: BSGraphics::ForwardToSubObjectAndAccumulate  // src: GUESS (confidence: low) (loads sub-object at +0x2A0, indirect call via +0x18 with fixed args 4 and 1, adds result to obj+8)
// sub_141528c10: forwards a2 through obj(+0x2A0)->fnptr(+0x18) with 4 and 1, accumulates result into obj+8.

namespace {
// Struct_141528c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141528c10_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141528c10_self) == 0x2A8, "Struct_141528c10_self layout");
}

namespace {
// Struct_141528c10_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141528c10_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141528c10_obj) == 0x20, "Struct_141528c10_obj layout");
}
extern "C" int sub_141528c10(Struct_141528c10_self* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_141528c10_obj* obj = (Struct_141528c10_obj*)self->stream;  // src: GUESS (medium) sub-object at +0x2A0
    int outVal = 4;  // src: GUESS (low) passed by pointer as the 4th argument
    int ret = (((int (*)(void*, long long, int, int*, int))obj->transferFn))(obj, arg, 4, &outVal, 1);  // src: GUESS (medium) result of the indirect call
    obj->position += ret;
    return ret;  // src: GUESS (low)
}
