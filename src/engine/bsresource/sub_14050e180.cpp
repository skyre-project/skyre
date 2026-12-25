// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, lazy-inits the MM guard, then calls MemoryManager::Deallocatep, false)
// sub_14050e180: save TLS tag (+0x768), set 0xC, lazy-init MM guard, call sub_140cde6a0(mm,p,false), restore tag.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14050e180_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050e180_p;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_14050e180(Opaque_14050e180_p* p) {
    TagScope s(0xC);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
