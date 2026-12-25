// name: BSTArrayBase::ReplaceRange  // src: GUESS (confidence: medium) (removes removeCount slots at index, memmoves tail, copies insertCount elements from src, grows via c)
// sub_140bab040: cloned from sub_140b2f500 (same instruction shape; address references re-pointed by shapeclone.py)
// Array insert/grow helper: optional realloc, memmove of tail, copy of a6 elements from a5, size update.
#include <stdint.h>
#include "skd_ints.h"

struct ArrData;

namespace {
struct Arr {
    long long* data;
    int size;
    unsigned int capFlags;
};

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, void* src, int bytes);  // 140aaaa10: memmove(dst, src, bytes): retail hands r8 on to the copy

}  // namespace
extern "C" long long* sub_140bab040(Arr* self /* src: GUESS (medium) */, void*** alloc /* src: GUESS (medium) */,
                                    int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */,
                                    s64 src /* src: GUESS (medium) */, int insertCount /* src: GUESS (medium) */) {
    long long insertCountL = insertCount;  // src: GUESS (medium)
    long long removeCountL = removeCount;  // src: GUESS (medium)
    int capacity = self->capFlags & 0x3FFFFFFFu;  // src: GUESS (medium)
    long long indexL = index;  // src: GUESS (medium)
    int newSize = insertCount + self->size - removeCount;  // src: GUESS (medium)
    int tailCount = self->size - index - removeCount;  // src: GUESS (medium)
    if (newSize > capacity) {
        int doubled = 2 * capacity;  // src: GUESS (low)
        int newCap = newSize;  // src: GUESS (low)
        if (newSize < doubled)
            newCap = doubled;
        hkArrayUtil_reserve(alloc, self, newCap, 8);
    }
    // memmove of the tail to its new position
    hkMemUtil_MemMove(
        &((unsigned long long*)self->data)[insertCountL + indexL],
        &((unsigned long long*)self->data)[indexL + removeCountL],
        8 * tailCount);
    long long* dst = (long long*)(&((unsigned long long*)self->data)[indexL]);  // src: GUESS (medium)
    if (insertCountL > 0) {
        // copy insertCount elements from src into the gap
        long long delta = src - (long long)dst;  // src: GUESS (low)
        do {
            *dst = *(long long*)((char*)dst + delta);
            ++dst;
            --insertCountL;
        } while (insertCountL);
    }
    self->size = newSize;
    return dst;  // src: GUESS (low)
}
