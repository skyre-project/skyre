// name: GASArrayObject::RemoveElements  // src: GUESS (confidence: medium) (destroys a number of elements from an index on and moves the others down)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d6d290_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6d290_a1 {
    unsigned char _pad_0[0x70];
    char* elements;                        // 70  src: GUESS (medium)
    long long count;                    // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6d290_a1) == 0x80, "Struct_140d6d290_a1 layout");
}

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GArrayData_Resize_6d620(long long* self, unsigned long long newSize);  // 140d6d620
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d6d290(Struct_140d6d290_a1* self /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    long long count = self->count;
    long long n = removeCount;
    long long start = startIndex;
    if (!count)
        return;

    if (removeCount > 0) {
        long long offset = start * 8;
        long long rem = n;
        do {
            char* base = self->elements;
            char* elem = *(char**)(base + offset);
            if (elem) {
                GASValue_dtor(elem);
                GMemoryHeap* heap = GMemory_pGlobalHeap;
                heap->vtbl->Free(heap, elem);
            }
            offset += 8;
            --rem;
        } while (rem != 0);
        count = *(int*)&self->count;
    }

    int idx = start + n;
    long long* arr = (long long*)&self->elements;
    if (idx < (int)count) {
        long long srcOff = (long long)idx * 8;
        long long negByteDelta = (-n) * 8;
        do {
            char* base = (char*)(*arr);
            long long dstOff = negByteDelta + srcOff;
            ++idx;
            srcOff += 8;
            *(long long*)(base + dstOff) = *(long long*)(base + srcOff - 8);
            *(long long*)((char*)(*arr) + srcOff - 8) = 0;
        } while (idx < *(int*)&self->count);
    }

    GArrayData_Resize_6d620(arr, (unsigned long long)self->count - (unsigned long long)n);
}
