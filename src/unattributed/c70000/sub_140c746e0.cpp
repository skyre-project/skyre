// name: hkArrayBase<UidItem>::_spliceInto  // src: LE_MAP (?_spliceInto@?$hkArrayBase@UUidItem@@@@QAEXAAVhkMemoryAllocator@@HHPBUUidItem@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140c746e0: grow-if-needed array insert of a6 16-byte elements at index a3 (shift tail by a4), copy from a5, update size.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140c746e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c746e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c746e0_data_el) == 0x10, "Struct_140c746e0_data_el layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, void* src, int bytes);  // 140aaaa10: memmove(dst, src, bytes): retail hands r8 on to the copy

extern "C" void* sub_140c746e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, void*** alloc /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int replaceCount /* src: GUESS (medium) */, char* src /* src: GUESS (high) */, int insertCount /* src: GUESS (high) */) {
    s64 remaining = insertCount;  // src: GUESS (medium)
    long long replaceCount64 = replaceCount;  // src: GUESS (medium)
    int capacity = (int)arr->pad0C & 0x3FFFFFFF;  // src: GUESS (medium)
    long long index64 = index;  // src: GUESS (medium)
    int newSize = insertCount + (int)arr->capacity - replaceCount;  // src: GUESS (medium)
    int tailCount = (int)arr->capacity - index - replaceCount;  // src: GUESS (medium)
    if (newSize > capacity) {
        int doubled = 2 * capacity;  // src: GUESS (medium)
        int newCapacity = newSize;  // src: GUESS (medium)
        if (newSize < doubled)
            newCapacity = doubled;
        hkArrayUtil_reserve(alloc, arr, newCapacity, 0x10);
    }
    void* ret = ((void* (*)(char*, char*, unsigned int))hkMemUtil_MemMove)(  // src: GUESS (low)
        (char*)((Struct_140c746e0_data_el*)arr->data)[insertCount + index64].unk00,
        (char*)((Struct_140c746e0_data_el*)arr->data)[index64 + replaceCount64].unk00,
        0x10 * tailCount);
    __m128* dst = (__m128*)((Struct_140c746e0_data_el*)arr->data)[index64].unk00;  // src: GUESS (medium)
    if (insertCount > 0) {
        intptr_t delta = (intptr_t)src - (intptr_t)dst;  // src: GUESS (medium)
        ret = (void*)delta;
        do {
            if (dst)
                _mm_storeu_ps((float*)dst, _mm_loadu_ps((float*)((char*)dst + delta)));
            ++dst;
            --remaining;
        } while (remaining);
    }
    arr->capacity = newSize;
    return ret;  // src: GUESS (low)
}
