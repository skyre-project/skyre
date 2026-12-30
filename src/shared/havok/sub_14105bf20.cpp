// name: Havok_ForwardToSubobjectCallback  // src: GUESS (confidence: low) (loads sub-object at self+0x298, calls its fn at +0x10, adds result to counter at +8)
// sub_14105bf20: forwards a2 to obj->fn(+0x10) with flag 1, then obj->counter(+8) += result.

namespace {
// Struct_14105bf20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bf20_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bf20_self) == 0x2A0, "Struct_14105bf20_self layout");
}

namespace {
// Struct_14105bf20_subobj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bf20_subobj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bf20_subobj) == 0x18, "Struct_14105bf20_subobj layout");
}
extern "C" int sub_14105bf20(Struct_14105bf20_self* self /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */) {
    Struct_14105bf20_subobj* subobj = (Struct_14105bf20_subobj*)self->inStream;  // src: GUESS (medium) sub-object at +0x298 holding the callback and counter
    int flag = 1;  // src: GUESS (medium) passed by pointer to the callee as an in/out flag
    int result = (((int (*)(void*, long long, int, int*, int))subobj->readFn))(subobj, payload, 1, &flag, 1);  // src: GUESS (medium) callback result
    subobj->currentPosition += result;
    return result;
}
