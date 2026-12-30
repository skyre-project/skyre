// name: GFxMouseState::SetTopmostEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 1 matched callees agree; declared void GFxMouseState::SetTopmostEntity(GFxASCharacter *))
// Refcounted pointer reassign at a1 (ptr +0, shadow +8, flags +0x2C) from a2; returns a2==0.
#include "types/GFxASCharacter.h"
#include "types/GFxMouseState.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(void* a);  // 140cf31f0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void rel(int* rc) {
    if (--*rc == 0) {
        GMemoryHeap* m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, rc);
    }
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140d52920(GFxMouseState* state /* src: GUESS (low) */, GFxASCharacter* topmostCharacter /* src: GUESS (low) */) {
    if (state->TopmostEntity)
        ++*(int*)state->TopmostEntity;
    int* r = (int*)state->PrevTopmostEntity;
    if (r)
        rel(r);
    state->PrevTopmostEntity = state->TopmostEntity;
    unsigned char t = state->buttonBits;
    unsigned char c = (unsigned char)((((unsigned char)(t + t)) ^ t) & 2) ^ t;
    state->buttonBits = c;
    void* weakProxy;
    if (topmostCharacter) {
        weakProxy = GRefCountWeakSupportImpl_CreateWeakProxy(topmostCharacter);
        int* o = (int*)state->TopmostEntity;
        if (o)
            rel(o);
    } else {
        int* o = (int*)state->TopmostEntity;
        if (o)
            rel(o);
        weakProxy = 0;
    }
    state->TopmostEntity = weakProxy;
    state->buttonBits &= 0xfe;
    bool z = (topmostCharacter == 0);
    state->buttonBits |= (unsigned char)z;
    return z;
}
