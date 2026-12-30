// name: bnet::SharedState::CallSlot3  // src: GUESS (confidence: low) (lookup via bnet::SharedState::Lock_1413879b0, virtual call on result (vtbl+0x18), then LeaveCriticalSection on the owner)
// sub_141387420: lookup via sub_1413879b0, virtual call on result (vtbl+0x18), then LeaveCriticalSection on the owner.

namespace {
// Struct_141387420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387420_a1 {
    unsigned char _pad_0[0x8];
    unsigned char sharedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387420_a1) == 0x10, "Struct_141387420_a1 layout");
}
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void bnet_SharedState_Lock_879b0(char* self, long long* out);  // 1413879b0

namespace {
struct CSGuard {
    long long p;
    ~CSGuard() {
        if (p)
            ((void (*)(void*))bnet_CriticalSection_Unlock)((char*)p + 0x10);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141387420(Struct_141387420_a1* self /* src: GUESS (medium) */, unsigned char a2) {
    long long out[2];
    CSGuard g;
    bnet_SharedState_Lock_879b0((char*)&self->sharedState, out);
    long long obj = out[0];
    g.p = out[1];
    unsigned char r;
    if (obj) {
        r = (*(unsigned char (**)(void*, unsigned int))(*(char**)obj + 0x18))((void*)obj, a2);
    } else {
        r = 0;
    }
    return (unsigned int)(unsigned char)(r);
}
