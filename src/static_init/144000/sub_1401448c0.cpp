// name: ReleaseTableSlots  // src: GUESS (confidence: low) (loops over a3 16-byte slots from index a2, frees non-null pointers via MemoryManager::Deallocate, nu)
// Walks n 16-byte slots from index a2 in *a1, frees each non-null pointer via the MM and nulls the slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1401448c0(char** a1, unsigned int a2, unsigned int a3) {
    if (a3 == 0) return;
    void** v = (void**)(*a1 + ((size_t)a2 << 4));
    size_t n = a3;
    do {
        void* p = *v;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            *v = 0;
        }
        v += 2;
        --n;
    } while (n);
}
