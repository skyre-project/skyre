// name: FreeTaggedBlock  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded init, then calls MemoryManager::Deallocate on the block)
// sub_14051ed80: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_14051e0f0.h"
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

extern "C" void sub_14051ed80(Struct_14051e0f0* block /* src: GUESS (medium) */) {
    // RAII: restores the previous alloc tag when the function returns
    TagScope tagScope(0xC);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
