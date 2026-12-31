// name: BSTListHeapAllocator<BSGameSound*>::Allocate  // src: FO4_PDB (order: BSTListHeapAllocator<BSGameSound * __ptr64>::Allocate; same size, bytes alike, no other candidate close; FO4 size 58, here 58)
// sub_140cd2ea0: lazy-init MM singleton (once != 2) then allocate 0x18 bytes, tail-called.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_140cd2ea0() {
    return MemoryManager::Instance().Allocate(0x18, 0, 0);
}
