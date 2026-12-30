#include "types/FavoritesMenu.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: TMenuFactory<FavoritesMenu,&g_pFavoritesMenuNameA>::CreateMenu  // src: LE_MAP (?CreateMenu@?$TMenuFactory@VFavoritesMenu@@$1?g_pFavoritesMenuNameA@@3PADA@@SAPAVIMenu@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14092ea80: sets module-TLS tag +0x768 to 0x46 for the duration; allocs 0x78 via vtable+0x50 and passes non-null result to sub_14092c660.
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __declspec(thread) unsigned tls_memContext;

extern "C" long long sub_14092ea80() {
    // RAII: restores the previous TLS tag on every return path
    TagScope tagScope(&tls_memContext, 0x46);  // src: GUESS (low)
    GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable+0x50 allocates
    FavoritesMenu* result = (FavoritesMenu*)((long long (*)(void*, unsigned, int))allocator->vtbl->Alloc_A)(allocator, 0x78, 0);  // src: GUESS (low) 0x78-byte allocation [retyped result -> FavoritesMenu: GUESS (confidence: low), read off the code]
    if (result)
        result = result->Construct();
    return (long long)result;
}
