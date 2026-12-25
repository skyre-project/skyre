// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded MM init, then calls MemoryManager::Deallocate on p)
// sub_140fcadc0: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fcadc0: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_140fca3b0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768  // src: GUESS (medium)

struct TagScope {
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_140fcadc0(Struct_140fca3b0* p /* src: GUESS (low) */) {
    TagScope s(0xC);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
