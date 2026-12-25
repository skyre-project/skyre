// name: BSIntrusiveRefCounted::DecRefAndDestroy  // src: GUESS (confidence: low) (atomic decrement to zero, then destructor-style teardown and MemoryManager free; 58 varied callers)
// sub_140630200 -- intrusive Release(): if (self && lock-xadd(refcount,-1)==1) { sub_1414988f0(self);
// destroy member at +8 (sub_140eb1100); MemoryManager::Free(self,0) }.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void BSScript_BoundScript_ClearProperties(void*);  // 1414988f0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140630200(int* self) {
    if (self) {
        // Atomic refcount decrement; only the thread that drops it to zero destroys the object.
        if (_InterlockedExchangeAdd((long*)self, -1) == 1) {
            try { BSScript_BoundScript_ClearProperties(self); BSFixedString_Release(self + 2); } catch (...) { throw; }
            try {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(self, 0);
            } catch (...) { throw; }
        }
    }
}
