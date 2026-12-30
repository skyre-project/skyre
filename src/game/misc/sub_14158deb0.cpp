// name: CopyDwordArrayMember  // src: GUESS (confidence: low) (calls base copy, then deep-copies a dword array at +0x178 sized by count at +0x168 via MemoryManager)
// sub_14158deb0: if a1->[0x178] is set, allocate 4*a1->[0x168] bytes into a2->[0x178] and copy dwords from a1->[0x178]; else zero a2->[0x178].
#include "types/MemoryManager.h"
#include "types/BSSubIndexLandTriShape.h"
#include "types/BSSubIndexLandTriShape.h"
#include <intrin.h>
#include "types/NiCloningProcess.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_14158deb0(BSSubIndexLandTriShape* self /* src: GUESS (high) */, BSSubIndexLandTriShape* dst /* src: GUESS (high) */, NiCloningProcess* extra /* src: GUESS (low) */) {
    unsigned int count = 0;  // src: GUESS (medium) (loop index and return value)
    unsigned long long hi;  // src: GUESS (medium) (high half of 4*count product)
    unsigned long long size;  // src: GUESS (medium) (allocation size, saturated on overflow)
    unsigned long long lo;  // src: GUESS (medium) (low half of 4*count product)
    unsigned int i;  // src: GUESS (high) (loop index copy)

    self->CopyTo(dst, extra);
    if (self->segmentIds) {
        lo = _umul128(4ULL, self->numSegments, &hi);
        size = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        dst->segmentIds = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
        for (count = 0; count < self->numSegments;) {
            i = count;
            count = count + 1;
            *(unsigned int*)((char*)dst->segmentIds + 4 * (unsigned long long)i) =
                *(unsigned int*)((char*)self->segmentIds + 4 * (unsigned long long)i);
        }
    } else {
        dst->segmentIds = nullptr;
        return 0;
    }
    return count;
}
