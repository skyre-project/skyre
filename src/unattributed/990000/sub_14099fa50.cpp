// name: TMenuFactory<MapMenu,&MapMenu::MenuName>::CreateMenu  // src: LE_MAP (order: between 14099f950 and 1409a1540, callees or strings agree)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MapMenu.h"
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
// Constructs a MapMenu in the freshly allocated buffer (MapMenu::MapMenu).

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* slotPtr /* src: GUESS (medium) */) : slot(slotPtr), old(*slotPtr) { *slotPtr = 0x46; }
    ~TagScope() { *slot = old; }
};
}

// Sets TLS tag 0x46, allocates via vtable slot 0x50 of the global, post-processes, restores tag.
extern "C" void* sub_14099fa50() {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tagGuard((unsigned*)&tlsBase->memContext);  // src: GUESS (medium) (tag slot at +0x768 restored on exit)
    GMemoryHeap* factory = GMemory_pGlobalHeap;  // src: GUESS (medium)
    MapMenu* result = (MapMenu*)((void* (*)(void*, unsigned, int))factory->vtbl->Alloc_A)(factory, 0x30598, 0);  // src: GUESS (medium)
    if (result)
        result = result->Construct();
    return result;
}
