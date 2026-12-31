// name: MemoryManager::GetThreadScrapHeap  // src: GUESS (confidence: medium) (runs MemoryManager lazy-init guard, then returns ScrapHeap* from sub_140cdd7e0 with null name)
// sub_140ce3f00 -- *out = sub_140cdd7e0(MM singleton, 0) (MemoryManager lazy init guard first); returns out.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void** sub_140ce3f00(void** out) {
    *out = MemoryManager::Instance().GetThreadScrapHeap(0);
    return out;
}
