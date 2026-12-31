// name: bhkCharacterPointCollector_Allocate  // src: GUESS (confidence: medium) (MemoryManager::Allocate with an alignment of 16; GetOrCreateSingleton calls it)
// sub_1403ffc60 -- lazy-init guard then forward to MemoryManager::Allocate(size, align=0x10, aligned=true) (tail call).
#include "types/MemoryManager.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void sub_1403ffc60(u64 size) {
    MemoryManager::Instance().Allocate(size, 0x10, true);
}
