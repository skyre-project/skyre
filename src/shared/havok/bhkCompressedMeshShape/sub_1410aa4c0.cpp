// name: hkArrayBase::AssignElements  // src: GUESS (confidence: low) (grows array to new count, clears tail, then element-copies from src range)
// Resize a 0x50-byte element array: release tail elements, grow/reset, then construct the new range via sub_1410abb30.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410aa4c0_newElem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410aa4c0_newElem {
    unsigned char _pad_0[0x4];
    unsigned char secondItems[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int secondCount;                          // 0C  src: GUESS (low)
    unsigned int secondCapacity;                 // 10  src: GUESS (low)
    unsigned char thirdItems[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int thirdCount;                          // 1C  src: GUESS (low)
    unsigned long long thirdCapacity;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x28];
};
static_assert(sizeof(Struct_1410aa4c0_newElem) == 0x50, "Struct_1410aa4c0_newElem layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" long long sub_1410abb30(long long dst, void* src);

namespace {
__forceinline void release_(void* ptr /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(ptr, count);
}
}

extern "C" void sub_1410aa4c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64 src /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */) {
    if (src) {
        int requestedCount = newCount;  // src: GUESS (medium)
        long long elemBase = (long long)arr->data;  // src: GUESS (medium)
        if (elemBase != src) {
            int capacity = (int)arr->pad0C & 0x3FFFFFFF;  // src: GUESS (medium)
            if (capacity < newCount) {
                int doubled = 2 * capacity;  // src: GUESS (medium)
                if (newCount < doubled) newCount = doubled;
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, newCount, 0x50);
                elemBase = (long long)arr->data;
            }
            int oldCount = arr->capacity;  // src: GUESS (medium)
            int idx = oldCount - requestedCount - 1;  // src: GUESS (medium)
            s64 idxLong = idx;  // src: GUESS (medium)
            if (idx >= 0) {
                char* elem = (char*)(0x50LL * (idx + (long long)requestedCount) + 0x3C + elemBase);  // src: GUESS (low)
                do {
                    *(int*)(elem - 4) = 0;
                    if (*(int*)elem >= 0)
                        release_(*(void**)(elem - 0xC), 2u * (*(unsigned*)elem & 0x3FFFFFFFu));
                    *(long long*)(elem - 0xC) = 0;
                    *(unsigned*)elem = 0x80000000u;
                    *(int*)(elem - 0x14) = 0;
                    int flags13 = *(int*)(elem - 0x10);  // src: GUESS (low)
                    if (flags13 >= 0)
                        release_(*(void**)(elem - 0x1C), flags13 & 0x3FFFFFFF);
                    *(long long*)(elem - 0x1C) = 0;
                    *(unsigned*)(elem - 0x10) = 0x80000000u;
                    *(int*)(elem - 0x24) = 0;
                    int flags14 = *(int*)(elem - 0x20);  // src: GUESS (low)
                    if (flags14 >= 0)
                        release_(*(void**)(elem - 0x2C), 2u * (unsigned)(flags14 & 0x3FFFFFFF));
                    *(long long*)(elem - 0x2C) = 0;
                    *(unsigned*)(elem - 0x20) = 0x80000000u;
                    elem -= 0x50;
                    --idxLong;
                } while (idxLong >= 0);
                oldCount = arr->capacity;
                elemBase = (long long)arr->data;
            }
            long long tailOffset = 0x50LL * oldCount + 0x1C;  // src: GUESS (low)
            int remaining = requestedCount - oldCount;  // src: GUESS (medium)
            s64 remainingLong = remaining;  // src: GUESS (medium)
            if (remaining > 0) {
                Struct_1410aa4c0_newElem* newElem = (Struct_1410aa4c0_newElem*)(tailOffset + elemBase);  // src: GUESS (medium)
                do {
                    if ((long long)newElem != 0x1C) {
                        *(long long*)((char*)newElem - 0xC) = 0;
                        *(int*)((char*)newElem - 4) = 0;
                        *(unsigned*)newElem = 0x80000000u;
                        *(long long*)newElem->secondItems = 0;
                        newElem->secondCount = 0;
                        newElem->secondCapacity = 0x80000000u;
                        *(long long*)newElem->thirdItems = 0;
                        newElem->thirdCount = 0;
                        newElem->thirdCapacity = 0xFFFFFFFF80000000ULL;
                        _mm_storeu_ps((float*)((char*)newElem - 0x1C), _mm_setzero_ps());
                    }
                    ++newElem;
                    --remainingLong;
                } while (remainingLong);
                elemBase = (long long)arr->data;
            }
            arr->capacity = requestedCount;
            if (requestedCount > 0) {
                long long delta = src - elemBase;  // src: GUESS (medium)
                s64 iter = requestedCount;  // src: GUESS (medium)
                do {
                    sub_1410abb30(elemBase, (void*)(delta + elemBase));
                    elemBase += 0x50;
                    --iter;
                } while (iter);
            }
        }
    }
}
