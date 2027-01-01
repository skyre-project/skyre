// name: MemoryManager_DeallocateAligned  // src: GUESS (confidence: medium) (lazily inits MM singleton via once-flag, then calls Deallocate with aligned=true)
// sub_1403f7810: lazily initialises the MM singleton at 0x14369a810 once, then forwards p with aligned=true.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403f7810_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f7810_block;


// Forwards to MemoryManager::Deallocate (known name from the call list) with aligned=true.
extern "C" void sub_1403f7810(Opaque_1403f7810_block* block /* src: GUESS (medium) */) noexcept {
    try {
        // DAT_14369ac98 == 2 marks the singleton as already initialised.
        MemoryManager::Instance().Deallocate(block, true);
    } catch (...) {
        throw;
    }
}
