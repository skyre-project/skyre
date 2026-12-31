// name: TMenuFactory<ContainerMenu,&g_pContainerMenuNameA>::CreateMenu  // src: LE_MAP (?CreateMenu@?$TMenuFactory@VContainerMenu@@$1?g_pContainerMenuNameA@@3PADA@@SAPAVIMenu@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "mem_context.h"
#include "mem_context.h"
#include "types/ContainerMenu.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140915020: TLS tag scope (+0x768 := 0x46) around MM allocate(0xC0) + init; returns object or null.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* ContainerMenu_ctor(void* p);  // 14090fc30

extern "C" void* sub_140915020() {
    AutoMemContext tagGuard(MC_UI_SYSTEM);  // src: GUESS (medium)
    GMemoryHeap* memoryManager = GMemory_pGlobalHeap;  // src: GUESS (medium)
    ContainerMenu* object = (ContainerMenu*)((void* (*)(void*, unsigned int, int))memoryManager->vtbl->Alloc_A)(memoryManager, 0xC0, 0);  // src: GUESS (medium)
    if (object) object = (ContainerMenu*)ContainerMenu_ctor(object);  // src: GUESS (low)
    return object;  // src: GUESS (low)
}
