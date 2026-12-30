// name: bnet::SharedState::Lock_1412ed720  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies (a1[0], a1[0]->next) into a2 under the node critical sections; returns a2.
#include <windows.h>

namespace {
// Struct_1412ed720_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed720_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed720_v4) == 0x18, "Struct_1412ed720_v4 layout");
}

namespace {
// Struct_1412ed720_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed720_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed720_v6) == 0x18, "Struct_1412ed720_v6 layout");
}

namespace {
// Struct_1412ed720_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed720_v7 {
    unsigned char _pad_0[0x18];
    void* sharedState;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed720_v7) == 0x20, "Struct_1412ed720_v7 layout");
}

namespace {
// Struct_1412ed720_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed720_v8 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed720_v8) == 0x18, "Struct_1412ed720_v8 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
typedef void (*cs_fn_t)(void*);
__forceinline void cs_enter(void* p) { ((cs_fn_t)bnet_CriticalSection_Lock)(p); }
__forceinline void cs_leave(void* p) { ((cs_fn_t)bnet_CriticalSection_Unlock)(p); }
struct CSGuard {
    void* cs;
    __forceinline CSGuard(void* p) : cs(p) { cs_enter(p); }
    __forceinline ~CSGuard() { cs_leave(cs); }
};
}

extern "C" void** sub_1412ed720(void** weakRef /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_1412ed720_v4* outerState = (Struct_1412ed720_v4*)weakRef[1];
    if (outerState) {
        CSGuard outer((char*)&outerState->lock);
        Struct_1412ed720_v6* innerState = (Struct_1412ed720_v6*)weakRef[1];
        Struct_1412ed720_v7* sharedObject = 0;
        if (innerState) {
            CSGuard inner((char*)&innerState->lock);
            sharedObject = (Struct_1412ed720_v7*)weakRef[0];
        }
        if (innerState && sharedObject) {
            Struct_1412ed720_v8* unk18 = (Struct_1412ed720_v8*)sharedObject->sharedState;
            out[0] = weakRef[0];
            out[1] = unk18;
            if (unk18)
                cs_enter(&unk18->lock);
        } else {
            out[0] = 0;
            out[1] = 0;
        }
    } else {
        out[0] = 0;
        out[1] = 0;
    }
    return out;
}
