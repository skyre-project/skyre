// name: MemoryManager::AllocateAligned16  // src: GUESS (confidence: medium) (fixed align 0x10, tail call to MM::Allocate)
#include "types/MemoryManager.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "global_names.h"  // global names
// sub_14105e600 -- MemoryManager aligned (16) allocate wrapper: lazy MM init, tail call to MM::Allocate(size, 0x10, true).
extern "C" void* sub_14105e600(size_t n) {
    return MemoryManager::Instance().Allocate(n, 0x10, true);
}
