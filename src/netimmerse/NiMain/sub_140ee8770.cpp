// name: BSStreamWrapper_WriteInt32Tracked  // src: GUESS (confidence: low) (forwards this+0x298 vtable call with size 4 and count 1, accumulates result into owner+8)
// Calls obj->fn(obj, a2, 4, &4, 1) where obj = this->[0x298]; accumulates result into obj->+8.

namespace {
// Struct_140ee8770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8770_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8770_self) == 0x2A0, "Struct_140ee8770_self layout");
}

namespace {
// Struct_140ee8770_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8770_owner {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8770_owner) == 0x18, "Struct_140ee8770_owner layout");
}
extern "C" int sub_140ee8770(Struct_140ee8770_self* self /* src: GUESS (high) */, long long arg /* src: GUESS (low) */) {
    Struct_140ee8770_owner* owner = (Struct_140ee8770_owner*)self->inStream;  // src: GUESS (medium)
    int value = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, long long, int, int*, int))owner->readFn))(owner, arg, 4, &value, 1);  // src: GUESS (high)
    owner->currentPosition += result;
    return result;
}
