// name: bnet::SharedState::Lock_141387a70  // src: GUESS (confidence: medium) (under the lock of the shared state makes a new reference to its object, or an empty pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// weak-ref lock: copies (ptr, ctrl) pair into out under critical sections
#include <windows.h>

namespace {
// Struct_141387a70_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387a70_ctrl {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387a70_ctrl) == 0x18, "Struct_141387a70_ctrl layout");
}

namespace {
// Struct_141387a70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387a70_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387a70_v6) == 0x18, "Struct_141387a70_v6 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct CsGuard {
    void* cs;
    __forceinline CsGuard(void* p) : cs(p) { ((void (*)(void*))bnet_CriticalSection_Lock)(p); }
    __forceinline ~CsGuard() { ((void (*)(void*))bnet_CriticalSection_Unlock)(cs); }
};
}

extern "C" unsigned long long* sub_141387a70(unsigned long long* source /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    Struct_141387a70_ctrl* ctrl = (Struct_141387a70_ctrl*)source[1];
    if (!ctrl) {
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    CsGuard outer((char*)&ctrl->lock);
    Struct_141387a70_v6* lockState = (Struct_141387a70_v6*)source[1];
    unsigned long long object = 0;
    if (lockState) {
        CsGuard inner((char*)&lockState->lock);
        object = *source;
    }
    if (lockState && object) {
        unsigned long long innerBlock = *(unsigned long long*)(*source + 0x10);
        out[0] = *source;
        out[1] = innerBlock;
        if (innerBlock)
            ((void (*)(void*))bnet_CriticalSection_Lock)((void*)(innerBlock + 0x10));
    } else {
        out[0] = 0;
        out[1] = 0;
    }
    return out;
}
