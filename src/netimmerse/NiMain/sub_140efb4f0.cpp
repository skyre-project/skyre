// name: AllocPoint3Array  // src: GUESS (confidence: low) (allocates count*12 bytes NiPoint3-sized via MemoryManager, stores result in *out, returns out)
// sub_140efb4f0: MM-guarded aligned allocation of (a2*12) bytes; stores result in *a1, returns a1.
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" void** sub_140efb4f0(void** out /* src: GUESS (high) */, int count /* src: GUESS (medium) */, unsigned int align /* src: GUESS (medium) */) {
    // count * 12 bytes, computed as count * 3 << 2
    unsigned int size = ((unsigned int)(count * 3)) << 2;  // src: GUESS (medium)
    // one-time init of the memory manager guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    *out = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, align, true);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}
