// name: SubtractArrayElements  // src: GUESS (confidence: low) (removes a1 elements matching a2 via swap-with-last, collects unmatched a2 into temp array, assigns b)
// sub_140b81660: filters elements of array a2 against array a1 (removing matches from a1) via a temporary hkArray
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140b81660_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b81660_src;

namespace {
struct Elem24 {
    uint64_t w[3];
};
}

struct ArrData {
    Elem24* data;
    int size;
    int capAndFlags;
};

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* sub_140b81470(void* a, void* b, void* c);
extern "C" void sub_140b81e40(void* a, void* b);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b81660(ArrData* targetArr /* src: GUESS (low) */, ArrData* sourceArr /* src: GUESS (low) */) {
    int sourceCount = sourceArr->size;
    int targetCount = targetArr->size;
    if (targetCount == 0)
        return;

    ArrData tmp;
    tmp.data = nullptr;
    tmp.size = 0;
    tmp.capAndFlags = 0x80000000u;

    int cap = sourceCount;
    Elem24* buf;
    int dummy;
    if (sourceCount != 0) {
        dummy = sourceCount * 24;
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        buf = (Elem24*)((void*(__fastcall*)(void*, int*))vtbl[3])(&hkContainerHeapAllocator_s_alloc, &dummy);
        cap = dummy / 24;
    } else {
        buf = nullptr;
    }

    tmp.data = buf;
    tmp.size = sourceCount;
    tmp.capAndFlags = cap ? cap : (int)0x80000000u;

    int outIdx = 0;
    for (int i = 0; i < sourceCount; ++i) {
        Elem24* sourceData = sourceArr->data;
        int curN1 = targetArr->size;
        int found = 0;
        Elem24* target = &sourceData[i];
        if (curN1 > 0) {
            Elem24* targetData = targetArr->data;
            ptrdiff_t j = 0;
            while (!*sub_140b81470(&targetData[found], &dummy, target)) {
                ++found;
                if (++j >= curN1)
                    goto not_found;
            }
            if (j == -1)
                goto not_found;
            int last = curN1 - 1;
            targetArr->size = last;
            if (last != found) {
                uint64_t* dst = targetData[j].w;
                Opaque_140b81660_src* src = (Opaque_140b81660_src*)targetData[last].w;
                ptrdiff_t diff = (char*)src - (char*)dst;
                size_t cnt = 3;
                do {
                    *dst = *(uint64_t*)((char*)dst + diff);
                    ++dst;
                } while (--cnt);
            }
            continue;
        }
    not_found:
        tmp.data[outIdx] = sourceData[i];
        ++outIdx;
    }

    int newSize = sourceCount - targetCount + targetArr->size;
    int curCap = tmp.capAndFlags & 0x3FFFFFFF;
    if (curCap < newSize) {
        int grow = curCap * 2;
        int req = newSize < grow ? grow : newSize;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tmp, req, 24);
    }
    tmp.size = newSize;
    sub_140b81e40(sourceArr, &tmp);

    int cf = tmp.capAndFlags;
    tmp.size = 0;
    if (cf >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void(__fastcall*)(void*, void*, int))vtbl[4])(&hkContainerHeapAllocator_s_alloc, tmp.data, (cf & 0x3FFFFFFF) * 24);
    }
}
