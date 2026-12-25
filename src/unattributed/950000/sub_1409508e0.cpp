// name: TMenuFactory<LockpickingMenu,&g_pLockpickingMenuNameA>::CreateMenu  // src: LE_MAP (?CreateMenu@?$TMenuFactory@VLockpickingMenu@@$1?g_pLockpickingMenuNameA@@3PADA@@SAPAVIMenu@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1409508e0: TLS tag scope (save/set 0x46 at TLS+0x768), vtable+0x50 alloc(0x128), optional sub_14094ce20, restore.
#include "types/LockpickingMenu.h"
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) TLS tag slot being overridden
    int old;  // src: GUESS (medium) tag value saved on entry
    explicit TagScope(int* s /* src: GUESS (high) */) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_1409508e0() {
    TagScope tag((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));  // src: GUESS (medium) RAII tag override
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable+0x50 allocates
    LockpickingMenu* block = (LockpickingMenu*)((void* (*)(void*, unsigned, int))memMgr->vtbl->Alloc_A)(memMgr, 0x128, 0);  // src: GUESS (medium) 0x128-byte allocation
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
