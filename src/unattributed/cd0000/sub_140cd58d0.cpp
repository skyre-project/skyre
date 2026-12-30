// name: InvokeAndClearPendingCallback  // src: GUESS (confidence: low) (calls the fn pointer at +0x90 with context from +0xa0, then clears both; no class context)
// sub_140cd58d0: if obj->fn(+0x90) set, call fn(obj->+0xa0, obj->+0x60 as u32), then clear +0xa0/+0x90.

namespace {
// Struct_140cd58d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd58d0_self {
    unsigned char _pad_0[0x60];
    unsigned int callbackArg;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x2C];
    void* callback;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x8];
    void* callbackContext;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd58d0_self) == 0xA8, "Struct_140cd58d0_self layout");
}
extern "C" void* sub_140cd58d0(Struct_140cd58d0_self* self /* src: GUESS (medium) */) {
    typedef void (*Fn)(void*, unsigned int);
    Fn callback = (Fn)self->callback;  // src: GUESS (medium)
    if (callback) {
        callback(self->callbackContext, self->callbackArg);
        self->callbackContext = 0;
        self->callback = 0;
        return 0;
    }
    return (void*)callback;
}
