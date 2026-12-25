// name: TMenuFactory<HUDMenu,&g_pHUDMenuNameA>::CreateMenu  // src: LE_MAP (?CreateMenu@?$TMenuFactory@VHUDMenu@@$1?g_pHUDMenuNameA@@3PADA@@SAPAVIMenu@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14093c8a0: TLS-tag-guarded allocate(0x98) via MM vtable +0x50, post-process with sub_140932540, restore tag.
#include "types/HUDMenu.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_14093c8a0() {
    // per-thread tag slot, overridden for the duration of the allocation
    unsigned* tag = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope g(tag, 0x46);
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
    HUDMenu* block = (HUDMenu*)((void* (*)(void*, unsigned, void*))memMgr->vtbl->Alloc_A)(memMgr, 0x98, 0);  // src: GUESS (medium)
    // sub_140932540 is HUDMenu::HUDMenu, run on the fresh block
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
