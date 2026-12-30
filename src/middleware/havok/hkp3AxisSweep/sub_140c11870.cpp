// name: hkp3AxisSweep::queryBatchAabbSub  // src: HAVOK_SDK (similar code, object vote 0.787, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::queryBatchAabbSub(unsigned int const *,hkArray<hkpBroadPhaseHandlePair,hkContainerHeapAllocator> &,hkBool)const)
// sub_140c11870: Havok 1-axis sweep-and-prune overlap update with two 256-element inplace u16 arrays
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08[];

namespace {

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

template <typename T>
struct hkArray {
    T* data;
    int size;
    int capAndFlags;
};

template <typename T, unsigned N>
struct hkInplaceArray : hkArray<T> {
    T storage[N];

    __forceinline hkInplaceArray() {
        this->data = storage;
        this->size = 0;
        this->capAndFlags = 0x80000000 | int(N);
    }

    __forceinline ~hkInplaceArray() {
        this->size = 0;
        if (this->capAndFlags >= 0) {
            typedef void(__fastcall * FreeFn)(void*, void*, unsigned int);
            FreeFn fn = (*(FreeFn**)hkContainerHeapAllocator_s_alloc)[4];
            fn(hkContainerHeapAllocator_s_alloc, this->data, unsigned(this->capAndFlags & 0x3FFFFFFF) * sizeof(T));
        }
        this->data = nullptr;
        this->capAndFlags = 0x80000000;
    }
};

struct SapNode {
    uint32_t minVal;
    uint32_t maxVal;
    uint64_t pad08;
    uint64_t userData;
};

struct SapPair {
    uint64_t a;
    uint64_t b;
};

}  // namespace

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {

__forceinline void pushBackU16(hkArray<uint16_t>& arr, uint16_t val) {
    if (arr.size == (arr.capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, reinterpret_cast<ArrData*>(&arr), 2);
    }
    arr.data[arr.size++] = val;
}

__forceinline void removeUnorderedU16(hkArray<uint16_t>& arr, uint16_t val) {
    int idx = 0;
    int64_t i = 0;
    int64_t n = arr.size;
    if (n <= 0) {
        idx = -1;
        i = -1;
    } else {
        uint16_t* p = arr.data;
        while (*p != val) {
            ++idx;
            ++i;
            ++p;
            if (i >= n) {
                idx = -1;
                i = -1;
                break;
            }
        }
    }
    int last = --arr.size;
    if (last != idx) {
        arr.data[i] = arr.data[last];
    }
}

__forceinline void pushBackPair(hkArray<SapPair>* pairs, const SapNode* n1, const SapNode* n2) {
    if (pairs->size == (pairs->capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, reinterpret_cast<ArrData*>(pairs), 0x10);
    }
    SapPair* dst = &pairs->data[pairs->size++];
    dst->a = n1->userData;
    dst->b = n2->userData;
}

}  // namespace

extern "C" void sub_140c11870(hkp3AxisSweep* sweep /* src: GUESS (medium) */, const uint32_t* modifiedBits /* src: GUESS (medium) */, hkArray<SapPair>* pairsOut /* src: GUESS (medium) */, bool insertMode /* src: GUESS (medium) */) {
    hkInplaceArray<uint16_t, 256> activeModified;
    hkInplaceArray<uint16_t, 256> activeUnmodified;

    uint32_t* base = (uint32_t*)sweep->axis[0].endPoints.data;
    int countMinus1 = sweep->axis[0].endPoints.size - 1;
    uint32_t* cur = base + 1;
    uint32_t* end = base + countMinus1;

    for (; cur < end; ++cur) {
        uint16_t idx = *((uint16_t*)cur + 1);
        uint32_t isMod = modifiedBits[idx >> 5] & (1u << (idx & 0x1F));

        if (*cur & 1) {
            hkArray<uint16_t>* target = isMod ? static_cast<hkArray<uint16_t>*>(&activeModified)
                                              : static_cast<hkArray<uint16_t>*>(&activeUnmodified);
            removeUnorderedU16(*target, idx);
            continue;
        }

        SapNode* nodesBase = (SapNode*)sweep->nodes.data;
        SapNode* curNode = nodesBase + idx;

        for (int i = 0; i < activeModified.size; ++i) {
            SapNode* baseB = (SapNode*)sweep->nodes.data;
            SapNode* otherNode = baseB + activeModified.data[i];
            if (((curNode->maxVal - otherNode->minVal) | (otherNode->maxVal - curNode->minVal)) & 0x80008000u)
                continue;

            SapNode* nA = curNode;
            SapNode* nB = otherNode;
            if ((curNode->userData & 1) == 0) {
                if ((otherNode->userData & 1) == 0) {
                    pushBackPair(pairsOut, otherNode, curNode);
                    continue;
                }
                nB = curNode;
                nA = otherNode;
            }

            char* entry = (char*)sweep->markers + (int64_t(int32_t(nA->userData)) & ~1LL);
            uint16_t otherIdx = nB - baseB;
            hkArray<uint16_t>* list = reinterpret_cast<hkArray<uint16_t>*>(entry + 8);
            if (insertMode) {
                pushBackU16(*list, otherIdx);
            } else {
                removeUnorderedU16(*list, otherIdx);
            }
        }

        if (isMod) {
            for (int i = 0; i < activeUnmodified.size; ++i) {
                SapNode* baseB = (SapNode*)sweep->nodes.data;
                SapNode* otherNode = baseB + activeUnmodified.data[i];
                if (((curNode->maxVal - otherNode->minVal) | (otherNode->maxVal - curNode->minVal)) & 0x80008000u)
                    continue;

                SapNode* nA = curNode;
                SapNode* nB = otherNode;
                if ((curNode->userData & 1) == 0) {
                    if ((otherNode->userData & 1) == 0) {
                        pushBackPair(pairsOut, otherNode, curNode);
                        continue;
                    }
                    nB = curNode;
                    nA = otherNode;
                }

                char* entry = (char*)sweep->markers + (int64_t(int32_t(nA->userData)) & ~1LL);
                uint16_t otherIdx = nB - baseB;
                hkArray<uint16_t>* list = reinterpret_cast<hkArray<uint16_t>*>(entry + 8);
                if (insertMode) {
                    pushBackU16(*list, otherIdx);
                } else {
                    removeUnorderedU16(*list, otherIdx);
                }
            }
            pushBackU16(activeModified, idx);
        } else {
            pushBackU16(activeUnmodified, idx);
        }
    }
}
