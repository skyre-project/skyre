// BSSubIndexLandTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSubIndexLandTriShape.h
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include "types/BSSubIndexLandTriShape.h"
#include <intrin.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_140ff5f20  name: BSSubIndexLandTriShape::CopyTo  // src: GUESS (confidence: medium) (calls base copy, frees destination's old segments, reallocates a 0x14-stride array and copies from s)
void BSSubIndexLandTriShape::CopyTo(BSSubIndexLandTriShape* other /* src: GUESS (low) */, NiCloningProcess* cloneArgs /* src: GUESS (low) */) {
    SKD_FN(140ff5f20);
    this->CopyMembers(other, cloneArgs);
    SegmentData* oldSegments = other->segmentData;  // src: GUESS (medium)
    if (oldSegments) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldSegments, false);
    }
    if (this->segmentData) {
        other->numSegments = this->numSegments;
        other->needsSegmentUpdate = this->needsSegmentUpdate;
        unsigned long long cnt = this->numSegments;  // src: GUESS (medium)
        u64 allocSize = 0x14ULL * cnt;  // src: GUESS (medium)
        if (cnt > 0x0CCCCCCCULL) allocSize = 0xFFFFFFFFFFFFFFFFULL;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        other->segmentData = (SegmentData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
        other->unkSegCount = this->unkSegCount;
        for (unsigned i = 0; i < this->numSegments; ++i) {  // src: GUESS (high)
            unsigned long long off = 0x14ULL * i;  // src: GUESS (high)
            char* src = (char*)this->segmentData;  // src: GUESS (medium)
            char* dst = (char*)other->segmentData;  // src: GUESS (medium)
            _mm_storeu_si128((__m128i*)(dst + off), _mm_loadu_si128((const __m128i*)(src + off)));
            *(unsigned*)(dst + off + 0x10) = *(unsigned*)(src + off + 0x10);
        }
    } else {
        other->segmentData = nullptr;
        other->numSegments = 0;
    }
}
