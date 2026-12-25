// name: BSTListHeapAllocator<BSGameSound*>::Allocate  // src: FO4_PDB (order: BSTListHeapAllocator<BSGameSound * __ptr64>::Allocate; same size, bytes alike, no other candidate close; FO4 size 58, here 58)
// sub_140cd2ea0: lazy-init MM singleton (once != 2) then allocate 0x18 bytes, tail-called.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_140cd2ea0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
}
