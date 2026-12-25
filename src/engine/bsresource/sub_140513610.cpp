// name: BSResource_Free  // src: GUESS (confidence: low) (sets TLS alloc tag 0xC, lazy-inits MM, then calls MemoryManager::Deallocate on block)
// sub_140513610: sets TLS scope tag to 0xC, lazy-inits MM once-guard, calls sub_140cde6a0(mm,p,0), restores tag.
#include "types/Struct_1405127b0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
// Tags the TLS allocation scope for the duration of the call, then restores it.
extern "C" void sub_140513610(Struct_1405127b0* block /* src: GUESS (low) */) {
    TagScope ts(&core1_tlsAllocTag, 0xC);
    // Lazy one-time init of the memory manager before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
