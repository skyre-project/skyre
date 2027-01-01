// name: BSScript::BoundScript::DecRef  // src: GUESS (confidence: medium) (last reference clears the BoundScript properties, releases the script name and frees the block)
// sub_140630200 -- intrusive Release(): if (self && lock-xadd(refcount,-1)==1) { sub_1414988f0(self);
// destroy member at +8 (sub_140eb1100); MemoryManager::Free(self,0) }.
#include "free_global_block.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSScript_BoundScript_ClearProperties(void*) throw(...);  // 1414988f0
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100

namespace {
// noexcept: the original ends the program if this throws.
__forceinline void DestroyScript(int* self) noexcept {
    BSScript_BoundScript_ClearProperties(self);
    BSFixedString_Release(self + 2);
}
}

extern "C" void sub_140630200(int* self) throw(...) {
    // the last owner deletes the object
    if (self && _InterlockedExchangeAdd((long*)self, -1) == 1) {
        DestroyScript(self);
        FreeGameBlock(self);
    }
}
