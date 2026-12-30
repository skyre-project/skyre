// name: bnet::SharedState::Lock_141467130  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locks a1[1]->ctrl CS, copies a1[0] and its chained ctrl pair into a2 (nested locks), returns a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141467130_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467130_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467130_v4) == 0x18, "Struct_141467130_v4 layout");
}

namespace {
// Struct_141467130_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467130_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467130_v6) == 0x18, "Struct_141467130_v6 layout");
}

namespace {
// Struct_141467130_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467130_v8 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467130_v8) == 0x18, "Struct_141467130_v8 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
typedef void (*CsFn)(void*);
__forceinline void cs_enter(void* p) { ((CsFn)bnet_CriticalSection_Lock)(p); }
__forceinline void cs_leave(void* p) { ((CsFn)bnet_CriticalSection_Unlock)(p); }

struct CsHold {
    void* p;
    __forceinline CsHold(void* q) : p(q) { cs_enter(q); }
    ~CsHold() { cs_leave(p); }
};
}

extern "C" void** sub_141467130(void** handle /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    if (!handle[1]) {
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    Struct_141467130_v4* outerState = (Struct_141467130_v4*)handle[1];
    CsHold outer((char*)&outerState->lock);
    Struct_141467130_v6* innerState = (Struct_141467130_v6*)handle[1];
    void* sharedObject = 0;
    if (innerState) {
        cs_enter(&innerState->lock);
        sharedObject = handle[0];
        cs_leave(&innerState->lock);
    }
    if (!sharedObject) {
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    Struct_141467130_v8* objectState = (Struct_141467130_v8*)((void**)handle[0])[3];
    out[0] = handle[0];
    out[1] = objectState;
    if (objectState)
        cs_enter(&objectState->lock);
    return out;
}
