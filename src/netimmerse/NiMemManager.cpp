// NiMemManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMemManager.h
#include "types/NiMemManager.h"
#include "types/MemoryManager.h"
struct Opaque_140eae4f0_provider;
extern "C" {
#include <stdint.h>
#include "types/NiAllocator.h"
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* NiInitOptions_GetAllocator(void*);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern void** DAT_143281328;
extern void* DAT_143281448;
}

// sub_140eae4f0  name: NiMemManager::_SDMInit  // src: FO4_PDB (?_SDMInit@NiMemManager@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 9.3 above the next one)
// sub_140eae4f0 - lazy singleton setup: allocate an 8-byte cell through the
// game allocator into DAT_143281328, fill it with the object returned by
// sub_140eaea40(DAT_143281448), then tail-call that object's vtable slot 7
// (+0x38) on itself.
// static
long long NiMemManager::_SDMInit() {
    SKD_FN(140eae4f0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiMemManager_ms_pkMemManager = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);
    Opaque_140eae4f0_provider* provider = (Opaque_140eae4f0_provider*)NiInitOptions_GetAllocator(NiStaticDataManager_ms_pkInitOptions);  // src: GUESS (medium) object returned by sub_140eaea40, stored into the cell
    *NiMemManager_ms_pkMemManager = provider;
    return ((long long (*)(void*))(*(const NiAllocator_vtbl**)provider)->Initialize)(provider);  // class: RECORDED (receiver seen in the original game)
}
