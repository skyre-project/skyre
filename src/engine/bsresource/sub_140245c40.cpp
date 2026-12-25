// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS allocation tag 0xC, lazy-inits MM, calls MemoryManager::Deallocate on block)
// sub_140245c40: set TLS tag 0xC, lazy-init MM singleton, call allocator, restore tag.
#include "types/Struct_140244ea0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140245c40(Struct_140244ea0* block /* src: GUESS (medium) */) {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])
    unsigned* slot = (unsigned*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope g(slot, 0xC);  // src: GUESS (medium) RAII restore of allocation tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);  // MemoryManager::Deallocate
}
