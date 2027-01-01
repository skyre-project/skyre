// name: ReleaseResources  // src: GUESS (confidence: low) (calls a helper with flag true, destroys member at +0x10, then tail-jumps to a base cleanup; looks li)
// Thunk: calls sub_1405e2250(this,true), sub_140ce0ca0(this+0x10), then tail-jumps sub_140ce0f30(this).
#include "types/_nested.h"
#include <windows.h>

extern "C" void ShaderReferenceEffect_ClearRefPairArray(void* self, bool flag) throw(...);  // 1405e2250
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1405e1b70(clib::BSTArray<void>* self) noexcept {
    typedef void (*Fn1)(void*);
    try {
        ShaderReferenceEffect_ClearRefPairArray(self, true);
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        // Rethrow unchanged; the handler exists only to preserve the original EH layout.
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
