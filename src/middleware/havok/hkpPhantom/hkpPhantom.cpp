// hkpPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPhantom.h
#include "types/hkpPhantom.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b6f5c0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6f5c0_v2 {
    long long listeners;                    // 00  src: GUESS (medium)
    int listenerCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b6f5c0_v2) == 0x10, "Struct_140b6f5c0_v2 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void hkpPhantom_CleanupPhantomListeners(void*);  // 140b6ff00

// sub_140b6f5c0  name: hkpPhantom::addPhantomListener  // src: HAVOK_SDK (matching code (stage callgraph, score 0.929))
long long hkpPhantom::addPhantomListener(long long listener /* src: GUESS (high) */) {
    SKD_FN(140b6f5c0);
    Struct_140b6f5c0_v2* phantomListeners = (Struct_140b6f5c0_v2*)&this->phantomListeners;
    if ((unsigned)this->phantomListeners.size == ((unsigned)this->phantomListeners.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)phantomListeners, 8);
    long long result = phantomListeners->listeners;
    ((long long*)phantomListeners->listeners)[(long long)phantomListeners->listenerCount] = listener;
    (phantomListeners->listenerCount)++;
    return result;
}

// sub_140b6f880  name: hkpPhantom::firePhantomAdded  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.717))
// sub_140b6f880 -- walk the listener array (+0xe0, count +0xe8) from the back, invoking vtable slot 0x8 on every non-null entry with
// , then tail into the base routine sub_140b6ff00.
void hkpPhantom::firePhantomAdded() {
    SKD_FN(140b6f880);
    long long i = (long long)(this->phantomListeners.size - 1);
    if (i >= 0) {
        do {
            long long* e = ((long long**)this->phantomListeners.data)[i];
            if (e != 0) (*(void (**)(void*, void*))(*e + 0x8))(e, (char*)this);
            i = i - 1;
        } while (i >= 0);
    }
    hkpPhantom_CleanupPhantomListeners((char*)this);
}

// sub_140b6fe70  name: hkpPhantom::updateBroadPhase_Pairs  // src: GUESS (confidence: low) (part of hkpPhantom::updateBroadPhase, which calls it)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b6fe70: remove null entries from the pointer array (data +0xd0, count +0xd8), scanning from the back
void hkpPhantom::sub_140b6fe70() {
    SKD_FN(140b6fe70);
    int lastIdx = this->overlapListeners.size - 1;
    for (long long i = lastIdx; i >= 0; --i) {
        long long* base = (long long*)this->overlapListeners.data;
        if (base[i] == 0) {
            --this->overlapListeners.size;
            long long* p = base + i;
            int bytes = 8 * (this->overlapListeners.size - lastIdx);
            if (bytes > 0) {
                unsigned long long n = ((unsigned)(bytes - 1) >> 3) + 1;
                do {
                    *p = p[1];
                    ++p;
                    --n;
                } while (n);
            }
        }
        --lastIdx;
    }
}

// sub_140b6ff90  name: hkpPhantom::deallocateInternalArrays  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpPhantom; Havok's name for it; CommonLib: DeallocateInternalArrays)
// sub_140b6ff90: release two pooled buffers at +0xD0/+0xDC and +0xE0/+0xEC via vtable+0x20, then reset.
void hkpPhantom::deallocateInternalArrays() {
    SKD_FN(140b6ff90);
    if (this->overlapListeners.size == 0) {
        int n = this->overlapListeners.capacityAndFlags;
        this->overlapListeners.size = 0;
        if (n >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->overlapListeners.data, (unsigned)(n & 0x3fffffff) << 3);
        this->overlapListeners.data = 0;
        this->overlapListeners.capacityAndFlags = (int)0x80000000;
    }
    if (this->phantomListeners.size == 0) {
        int n = this->phantomListeners.capacityAndFlags;
        this->phantomListeners.size = 0;
        if (n >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->phantomListeners.data, (unsigned)(n & 0x3fffffff) << 3);
        this->phantomListeners.data = 0;
        this->phantomListeners.capacityAndFlags = (int)0x80000000;
    }
}
