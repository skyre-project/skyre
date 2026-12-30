// name: bnet::SharedState::Lock_1414671f0  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a (object, control) pair under the control block's lock, returning out-pointer a2.
#include <windows.h>

namespace {
// Struct_1414671f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414671f0_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414671f0_v4) == 0x18, "Struct_1414671f0_v4 layout");
}

namespace {
// Struct_1414671f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414671f0_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414671f0_v6) == 0x18, "Struct_1414671f0_v6 layout");
}

namespace {
// Struct_1414671f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414671f0_v7 {
    unsigned char _pad_0[0x10];
    void* sharedState;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414671f0_v7) == 0x18, "Struct_1414671f0_v7 layout");
}

namespace {
// Struct_1414671f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414671f0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414671f0_v8) == 0x18, "Struct_1414671f0_v8 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
__forceinline void enter_cs(void* p) { ((void (*)(void*))bnet_CriticalSection_Lock)(p); }
__forceinline void leave_cs(void* p) { ((void (*)(void*))bnet_CriticalSection_Unlock)(p); }

struct CsGuard {
    char* p;
    __forceinline CsGuard(char* q) : p(q) { enter_cs(q); }
    __forceinline ~CsGuard() { leave_cs(p); }
};
}

extern "C" void* sub_1414671f0(void** wsHolder /* src: GUESS (low) */, void** out /* src: GUESS (medium) */) {
    Struct_1414671f0_v4* outerState = (Struct_1414671f0_v4*)wsHolder[1];
    if (outerState) {
        CsGuard g((char*)&outerState->lock);
        Struct_1414671f0_v6* innerState = (Struct_1414671f0_v6*)wsHolder[1];
        if (innerState) {
            enter_cs(&innerState->lock);
            Struct_1414671f0_v7* sharedObject = (Struct_1414671f0_v7*)wsHolder[0];
            leave_cs(&innerState->lock);
            if (sharedObject) {
                Struct_1414671f0_v8* unk10 = (Struct_1414671f0_v8*)sharedObject->sharedState;
                out[0] = wsHolder[0];
                out[1] = unk10;
                if (unk10)
                    enter_cs(&unk10->lock);
                return out;
            }
        }
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    out[0] = 0;
    out[1] = 0;
    return out;
}
