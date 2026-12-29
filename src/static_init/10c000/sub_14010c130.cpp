// name: MemoryManager_Allocate  // src: GUESS (confidence: medium) (lazy-inits the MM singleton via OneTimeInit guard, then tail-calls the allocator with size and defau)
// Lazy-init MM singleton guard, then tail-call allocator sub_140cde250(mm, size, 0, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void* sub_14010c130(unsigned long long size /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, size, 0, false);
}
