// name: NiPointer<BSShaderAccumulator>::~NiPointer  // src: GUESS (confidence: medium) (drops one reference; destroys the array of 0x180-byte accumulators BSShaderManager creates; LE map lists that array deleter)
// Release a refcounted pointer held at *a1: atomic decrement at +8; on last ref call vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct SkdRefHolder {  // NiPointer-like: releases its object when destroyed
    volatile long* refObj;
    ~SkdRefHolder() {
        volatile long* p = refObj;
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            (*(const NiRefObject_vtbl**)p)->DeleteThis((NiRefObject*)p);
    }
};
}
extern "C" void sub_140202350(volatile long** refHolder /* src: GUESS (medium) */) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    reinterpret_cast<SkdRefHolder*>(refHolder)->~SkdRefHolder();
}
