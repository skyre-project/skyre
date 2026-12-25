// name: BSResource_FreeBlockTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, once-inits MemoryManager, then calls Deallocate on the block)
// sub_140bc7740: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bc7740: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_140bc6150.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;  // src: GUESS (medium) saved previous TLS tag
    explicit TagScope(unsigned v /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// Frees the block through the MemoryManager (sub_140cde6a0) under tag 0xC.
extern "C" void sub_140bc7740(Struct_140bc6150* block /* src: GUESS (medium) */) {
    TagScope s(0xC);  // src: GUESS (high) RAII guard restores the tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
