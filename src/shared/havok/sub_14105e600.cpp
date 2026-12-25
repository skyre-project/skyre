// name: MemoryManager::AllocateAligned16  // src: GUESS (confidence: medium) (fixed align 0x10, tail call to MM::Allocate)
#include "types/MemoryManager.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "global_names.h"  // global names
// sub_14105e600 -- MemoryManager aligned (16) allocate wrapper: lazy MM init, tail call to MM::Allocate(size, 0x10, true).
extern "C" void* sub_14105e600(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0x10, true);
}
