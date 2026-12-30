// name: BSGrabIKNote::ForwardAndAccumulateCount  // src: GUESS (confidence: low) (forwards a vtable call on sub-object +0x2a0 and accumulates the result into its +8 counter)
// sub_140f8b7e0: forwards a call via obj->vtbl[0x18] (count 4, flag 1), accumulates result into obj+8.

namespace {
// Struct_140f8b7e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8b7e0_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b7e0_self) == 0x2A8, "Struct_140f8b7e0_self layout");
}

namespace {
// Struct_140f8b7e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8b7e0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b7e0_target) == 0x20, "Struct_140f8b7e0_target layout");
}
extern "C" int sub_140f8b7e0(Struct_140f8b7e0_self* self /* src: GUESS (high) */, long long arg /* src: GUESS (low) */) {
    Struct_140f8b7e0_target* target = (Struct_140f8b7e0_target*)self->stream;  // src: GUESS (medium) sub-object at +0x2a0, receives the forwarded call
    int count = 4;  // src: GUESS (medium) in/out count passed by address
    int result = (((int (*)(void*, long long, int, int*, int))target->writeFunc))(target, arg, 4, &count, 1);  // src: GUESS (medium)
    target->position += result;  // accumulate into sub-object's +8 counter
    return result;
}
