// name: bnet::SharedState::CallSlot5  // src: GUESS (confidence: low) (get a guarded object from a1+8, call its vfunc 0x28 for a bool, then leave its critical section)
// sub_1413887b0: get a guarded object from a1+8, call its vfunc 0x28 for a bool, then leave its critical section.

namespace {
// Struct_1413887b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413887b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char sharedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413887b0_a1) == 0x10, "Struct_1413887b0_a1 layout");
}
extern "C" void bnet_SharedState_Lock_879b0(void* a, void* out);  // 1413879b0
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1413887b0(Struct_1413887b0_a1* self /* src: GUESS (medium) */) {
    long long o[2];
    unsigned char r;
    bnet_SharedState_Lock_879b0(&self->sharedState, o);
    if (o[0]) {
        r = (*(unsigned char (**)(void*))(*(char**)o[0] + 0x28))((void*)o[0]);
    } else {
        r = 0;
    }
    if (o[1]) {
        ((void (*)(void*))bnet_CriticalSection_Unlock)((char*)o[1] + 0x10);
    }
    return (unsigned int)(unsigned char)(r);
}
