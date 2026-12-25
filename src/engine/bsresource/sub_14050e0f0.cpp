// name: BSResource_FreeWithTag  // src: GUESS (confidence: medium) (sets TLS tag 0xC, once-inits MM, then calls MemoryManager::Deallocate on p)
// sub_14050e0f0: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14050e0f0: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_14050d1c0.h"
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

extern "C" void sub_14050e0f0(Struct_14050d1c0* p /* src: GUESS (medium) passed straight through to sub_140cde6a0 */) {
    TagScope tagScope(0xC);  // src: GUESS (high) RAII guard that restores the previous TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
