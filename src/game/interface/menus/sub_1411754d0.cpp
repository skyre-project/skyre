// name: GFxFree  // src: GUESS (confidence: low) (null-checks pointer, lazily initializes global MemoryManager, then calls Deallocate; likely a menu/S)
// sub_1411754d0: if (p) { if (once != 2) once_init(&mm, &once); mm_free(&mm, p, false); }
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1411754d0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411754d0_buffer;

// sub_140cde6a0 = MemoryManager::Deallocate

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1411754d0(Opaque_1411754d0_buffer* buffer /* src: GUESS (medium) */) {
    if (buffer) {
        try {
            // one-time init of the memory manager before first use
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        } catch (...) {
            throw;
        }
    }
}
