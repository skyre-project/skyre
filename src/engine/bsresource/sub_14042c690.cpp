// name: BSResource::FreeBlock  // src: GUESS (confidence: low) (sets TLS tag 0xC, runs once-init, then calls MemoryManager::Deallocate on the block)
// sub_14042c690: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042c690: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_14042a500.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// Deallocates the block through the MemoryManager (sub_140cde6a0 = MemoryManager::Deallocate).
extern "C" void sub_14042c690(Struct_14042a500* block /* src: GUESS (low) */) {
    TagScope s(0xC);
    // One-time MemoryManager init; sentinel value 2 means it has already run.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
