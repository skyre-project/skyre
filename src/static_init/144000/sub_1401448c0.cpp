// name: ReleaseTableSlots  // src: GUESS (confidence: low) (loops over a3 16-byte slots from index a2, frees non-null pointers via MemoryManager::Deallocate, nu)
// Walks n 16-byte slots from index a2 in *a1, frees each non-null pointer via the MM and nulls the slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include "free_global_block.h"
#include "global_names.h"  // global names


extern "C" void sub_1401448c0(char** slotArray /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (low) */, unsigned int delta /* src: GUESS (low) */) {
    if (delta == 0) return;
    void** v = (void**)(*slotArray + ((size_t)idx << 4));
    size_t n = delta;
    do {
        void* p = *v;
        if (p) {
            FreeGameBlock(p);
            *v = 0;
        }
        v += 2;
        --n;
    } while (n);
}
