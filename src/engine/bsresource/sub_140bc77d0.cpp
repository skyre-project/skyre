// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (TLS-tagged scope guard wraps a single MemoryManager::Deallocate call on the global mm, with a once-i)
// sub_140bc77d0: TLS-tagged scope guard (tag=0xC) around the once-init + alloc call on the global mm object.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140bc77d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc77d0_mem;

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140bc77d0(Opaque_140bc77d0_mem* mem /* src: GUESS (medium) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB TLS array base)
    unsigned int* slot = &tls[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope tagGuard(slot, 0xC);  // src: GUESS (high) (RAII restore of previous tag on scope exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // sub_140cde6a0 = MemoryManager::Deallocate
    MemoryManager_Instance_cbuffer.Deallocate(mem, false);
}
