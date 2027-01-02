// name: RefHolder::ReleaseRefAndChain  // src: GUESS (confidence: low) (decrements refcount at holder[1]+0x20+8, frees on zero via vtbl slot 1, then tail-calls sub_141496cd)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>

namespace {
// Struct_1409ed870_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ed870_holder {
    unsigned char _pad_0[0x8];
    void* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ed870_holder) == 0x10, "Struct_1409ed870_holder layout");
}

extern "C" void BSScript_IFunctionArguments_dtor(void* holder /* src: GUESS (low) */);  // 141496cd0

// Release refcounted member at a1->[8] (+0x20 count at +8, vtbl slot 1 on zero), then tail-call sub_141496cd0.
extern "C" void sub_1409ed870(Struct_1409ed870_holder* holder /* src: GUESS (low) */) noexcept {
    TESObjectREFR* refObj = (TESObjectREFR*)holder->reference;  // src: GUESS (medium)
    if (refObj) {
        NiRefObject* refBlock = (NiRefObject*)&static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low)
        if (((_InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1) - 1) & 0x3FF) == 0) {
            refBlock->DeleteThis();
        }
    }
    BSScript_IFunctionArguments_dtor(holder);
}
