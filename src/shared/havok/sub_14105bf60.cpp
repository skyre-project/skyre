// name: Havok_ForwardToCallbackAccumulate  // src: GUESS (confidence: low) (loads owner at self+0x298, calls its slot+0x10 with a flag, adds result to owner+8)
// Forwards value to the callback owned at *(self+0x298), then accumulates its int result into owner+8.

namespace {
// Struct_14105bf60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bf60_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_14105bf60_self) == 0x2A0, "Struct_14105bf60_self layout");
}

namespace {
// Struct_14105bf60_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bf60_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105bf60_target) == 0x18, "Struct_14105bf60_target layout");
}
extern "C" int sub_14105bf60(Struct_14105bf60_self* self /* src: GUESS (medium) */, __int64 value /* src: GUESS (low) */) {
    Struct_14105bf60_target* target = (Struct_14105bf60_target*)self->unk298;  // src: GUESS (medium) callback owner stored at self+0x298
    int flag = 1;  // src: GUESS (low) passed by pointer to the callback
    int result = (((int (*)(void*, long long, int, int*, int))target->unk10))(target, value, 1, &flag, 1);  // src: GUESS (medium)
    target->unk08 += result;
    return result;
}
