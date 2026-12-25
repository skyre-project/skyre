// name: Script::ReleaseCompiledBuffer  // src: GUESS (confidence: low) (clears flag at +0x38, frees block at [this] via MemoryManager::Deallocate, nulls the pointer)
// sub_140ce3e00: clear flag at +0x38, lazy-init once-guard, release pointer at [this], null it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/script.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140ce3e00(Script* self /* src: GUESS (medium) */) {
    try {
        // +0x38 is a byte-wide flag here, not the Script::text pointer, so keep the raw offset.
        *(char*)&self->text = 0;
        void* block = *(void**)self;  // src: GUESS (low) block owned by this object, released below
        // Lazy one-time init of the memory manager guard (2 means already initialised).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);  // MemoryManager::Deallocate
        *(void**)self = 0;
    } catch (...) {
        throw;
    }
}
