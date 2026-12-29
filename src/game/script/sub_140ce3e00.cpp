// name: BSTimer::~BSTimer  // src: GUESS (confidence: medium) (clears the flag at 38 and frees the block at 0; run on the Profiler's timer and MapMenu's static timer at exit)
// sub_140ce3e00: clear flag at +0x38, lazy-init once-guard, release pointer at [this], null it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/script.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// returns a block to the memory manager; the one-time guard is initialised on first use
inline void ReleaseBlock_140ce3e00(void* block) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);  // MemoryManager::Deallocate
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_ce3e00.cpp)
extern "C" void sub_140ce3e00(Script* self /* src: GUESS (medium) */) {
    // +0x38 is a byte-wide flag here, not the Script::text pointer, so keep the raw offset.
    *(char*)&self->text = 0;
    void* block = *(void**)self;  // src: GUESS (low) block owned by this object, released below
    ReleaseBlock_140ce3e00(block);
    *(void**)self = 0;
}
