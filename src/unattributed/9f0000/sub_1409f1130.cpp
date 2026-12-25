// name: AllocateEntryArray  // src: GUESS (confidence: low) (runs one-time init on global MM, then allocates count*24 bytes via MemoryManager func)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1409f1130_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409f1130_reserved;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
// Allocates count 24-byte entries from the memory manager, running one-time init first.
extern "C" void* sub_1409f1130(Opaque_1409f1130_reserved* reserved /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long size = 0x18ull * count;  // src: GUESS (medium)
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
