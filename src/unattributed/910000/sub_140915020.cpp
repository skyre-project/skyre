// name: TMenuFactory<ContainerMenu,&g_pContainerMenuNameA>::CreateMenu  // src: LE_MAP (?CreateMenu@?$TMenuFactory@VContainerMenu@@$1?g_pContainerMenuNameA@@3PADA@@SAPAVIMenu@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ContainerMenu.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140915020: TLS tag scope (+0x768 := 0x46) around MM allocate(0xC0) + init; returns object or null.
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* ContainerMenu_ctor(void* p);  // 14090fc30

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_140915020() {
    ModuleTlsBlock** tlsTable = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsTable[_tls_index]->memContext;  // src: GUESS (high)
    TagScope tagGuard(tagSlot, 0x46);  // src: GUESS (medium)
    GMemoryHeap* memoryManager = GMemory_pGlobalHeap;  // src: GUESS (medium)
    ContainerMenu* object = (ContainerMenu*)((void* (*)(void*, unsigned int, int))memoryManager->vtbl->Alloc_A)(memoryManager, 0xC0, 0);  // src: GUESS (medium)
    if (object) object = (ContainerMenu*)ContainerMenu_ctor(object);  // src: GUESS (low)
    return object;  // src: GUESS (low)
}
