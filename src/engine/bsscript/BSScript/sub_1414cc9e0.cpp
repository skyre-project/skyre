// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of first field; on last ref runs teardown then MemoryManager::Deallocate)
#include "types/Struct_14149bce0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1414cc9e0: refcount release; on last ref runs sub_14149bce0 then frees via MM singleton.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSScript_Array_dtor(void* obj);  // 14149bce0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0 (comment only).
extern "C" void sub_1414cc9e0(Struct_14149bce0* refObj /* src: GUESS (medium) */) {
    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
        BSScript_Array_dtor(refObj);
        // one-time MM init guard: state 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(refObj, 0);
    }
}
