// name: bnet::SharedState::Lock_1413879b0  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413879b0: locked snapshot of a1's linked node pair into a2 (enter/leave CS at node+0x10)

namespace {
// Struct_1413879b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413879b0_v4 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413879b0_v4) == 0x18, "Struct_1413879b0_v4 layout");
}

namespace {
// Struct_1413879b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413879b0_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413879b0_v6) == 0x18, "Struct_1413879b0_v6 layout");
}

namespace {
// Struct_1413879b0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413879b0_v7 {
    unsigned char _pad_0[0x10];
    void* sharedState;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413879b0_v7) == 0x18, "Struct_1413879b0_v7 layout");
}

namespace {
// Struct_1413879b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413879b0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413879b0_v8) == 0x18, "Struct_1413879b0_v8 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
typedef void (*CsFn)(void*);
struct CsHold {
    void* p;
    __forceinline CsHold(void* q) : p(q) { ((CsFn)bnet_CriticalSection_Lock)(q); }
    __forceinline ~CsHold() { ((CsFn)bnet_CriticalSection_Unlock)(p); }
};
}

extern "C" void* sub_1413879b0(void** sharedState, void** result) {
    Struct_1413879b0_v4* outerState = (Struct_1413879b0_v4*)sharedState[1];
    if (outerState) {
        CsHold h((char*)&outerState->lock);
        Struct_1413879b0_v6* innerState = (Struct_1413879b0_v6*)sharedState[1];
        Struct_1413879b0_v7* sharedObject = 0;
        if (innerState) {
            CsHold h2((char*)&innerState->lock);
            sharedObject = (Struct_1413879b0_v7*)sharedState[0];
        }
        if (sharedObject) {
            Struct_1413879b0_v8* unk10 = (Struct_1413879b0_v8*)sharedObject->sharedState;
            result[0] = sharedState[0];
            result[1] = unk10;
            if (unk10)
                ((CsFn)bnet_CriticalSection_Lock)(&unk10->lock);
        } else {
            result[0] = 0;
            result[1] = 0;
        }
    } else {
        result[0] = 0;
        result[1] = 0;
    }
    return result;
}
