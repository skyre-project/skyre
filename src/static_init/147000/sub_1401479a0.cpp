// name: NiTMap<char const *,Setting *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the LE vtables of the classes with this slot have it there)
// sub_1401479a0: ensure MM singleton init (once != 2), then allocate 0x18 bytes (tail call).
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_1401479a0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}
