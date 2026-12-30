// name: bnet::SharedState::Lock_141467070  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locked copy of a two-slot ref pair (a1 -> a2) under CRITICAL_SECTIONs at obj+0x10.

namespace {
// Struct_141467070_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467070_p {
    unsigned char _pad_0[0x18];
    long long sharedState;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141467070_p) == 0x20, "Struct_141467070_p layout");
}

namespace {
// Struct_141467070_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467070_v8 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467070_v8) == 0x18, "Struct_141467070_v8 layout");
}

namespace {
// Struct_141467070_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467070_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467070_v4) == 0x18, "Struct_141467070_v4 layout");
}

namespace {
// Struct_141467070_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467070_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467070_v6) == 0x18, "Struct_141467070_v6 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
__forceinline void CSEnter(void* p) { ((void (*)(void*))bnet_CriticalSection_Lock)(p); }
__forceinline void CSLeave(void* p) { ((void (*)(void*))bnet_CriticalSection_Unlock)(p); }

struct CSGuard {
    void* p;
    __forceinline CSGuard(void* q) : p(q) { CSEnter(q); }
    __forceinline ~CSGuard() { CSLeave(p); }
};
}

extern "C" long long* sub_141467070(long long* handle /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141467070_v4* outerState = (Struct_141467070_v4*)handle[1];
    if (!outerState) {
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    CSGuard outer((char*)&outerState->lock);
    long long sharedObject = 0;
    Struct_141467070_v6* innerState = (Struct_141467070_v6*)handle[1];
    if (innerState) {
        CSGuard inner((char*)&innerState->lock);
        sharedObject = *handle;
    }
    if (sharedObject) {
        Struct_141467070_p* p = (Struct_141467070_p*)*handle;
        Struct_141467070_v8* unk18 = (Struct_141467070_v8*)p->sharedState;
        out[0] = (long long)p;
        out[1] = (long long)unk18;
        if (unk18)
            CSEnter(&unk18->lock);
    } else {
        out[0] = 0;
        out[1] = 0;
    }
    return out;
}
