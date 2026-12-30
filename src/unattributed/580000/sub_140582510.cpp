// name: CreateTaggedObject  // src: GUESS (confidence: low) (sets a TLS allocation tag 0x46, allocates 0x58 bytes via a global allocator vtable, then constructs )
// sub_140582510: set TLS tag 0x46, allocate 0x58 bytes via vtbl+0x50, construct via sub_14057ec70, restore tag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct Opaque_140582510_object;

extern "C" unsigned DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* MarketplaceMenu_ctor(void*);  // 14057ec70

namespace {
// Saves a per-thread tag slot, sets it for the scope, and restores it on exit.
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_140582510() {
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
    // TLS block for the current thread, indexed by the global slot number.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBlock->memContext, 0x46);  // src: GUESS (medium)
    GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (low)
    // Virtual slot 0x50 is an allocator taking (size 0x58, flags 0).
    Opaque_140582510_object* object = (Opaque_140582510_object*)(((void* (*)(void*, unsigned, int))allocator->vtbl->Alloc_A)(allocator, 0x58, 0));  // src: GUESS (medium)
    if (object)
        object = (Opaque_140582510_object*)(MarketplaceMenu_ctor(object));  // src: GUESS (low)
    return object;  // src: GUESS (low)
}
