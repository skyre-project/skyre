// name: bhkCharacterPointCollector_Allocate  // src: GUESS (confidence: medium) (MemoryManager::Allocate with an alignment of 16; GetOrCreateSingleton calls it)
// sub_1403ffc60 -- lazy-init guard then forward to MemoryManager::Allocate(size, align=0x10, aligned=true) (tail call).
#include "types/MemoryManager.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void sub_1403ffc60(u64 size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0x10, true);
}
