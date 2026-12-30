// name: BSTArray<BSPathingAvoidNode,BSTSmallArrayHeapAllocator<36> >::SetSize  // src: FO4_PDB (?SetSize@?$BSTArray@VBSPathingAvoidNode@@V?$BSTSmallArrayHeapAllocator@$0CE@@@@@QEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.3, 6.8 above the next one)
// Resize/grow a 36-byte-element array at this+0x30 to newCount, zero-filling new elements; returns success.
#include "types/Struct_14121d510.h"
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" void ClearElementRange(Struct_14121d510* self, unsigned oldCount, unsigned n);

extern "C" bool sub_14121d6b0(Struct_14121d510* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned target = newCount;  // src: GUESS (low) (copy of requested count)
    unsigned char success = 1;  // src: GUESS (high) (returned success flag)
    unsigned oldCount;  // src: GUESS (high) (count stored at +0x30)
    unsigned flags;  // src: GUESS (medium) (sign bit = heap/inline flag)
    unsigned capacity;  // src: GUESS (medium) (low 31 bits of flags)
    unsigned char grew;  // src: GUESS (medium) (result of grow call)
    unsigned long long* data;  // src: GUESS (medium) (element storage base)
    unsigned n;  // src: GUESS (medium) (number of new elements)
    unsigned* elem;  // src: GUESS (medium) (cursor over 36-byte elements)
    unsigned* zeroCursor;  // src: GUESS (low) (secondary cursor for zero fill)
    if (!newCount)
        goto LABEL_15;
    oldCount = self->entryCount;
    if (newCount == oldCount)
        goto LABEL_15;
    flags = self->capacityAndFlags;
    capacity = self->capacityAndFlags & 0x7FFFFFFF;
    if (newCount <= capacity) {
        if (newCount >= oldCount) {
            data = (unsigned long long*)&self->entries;
            n = target - oldCount;
            if ((int)flags >= 0)
                data = (unsigned long long*)*data;
            elem = (unsigned*)data + 9 * oldCount;
            if (n) {
                zeroCursor = elem + 5;
                do {
                    *elem = 0;
                    elem += 9;
                    *((unsigned long long*)zeroCursor - 2) = 0;
                    *((unsigned long long*)zeroCursor - 1) = 0;
                    *zeroCursor = 0;
                    zeroCursor += 9;
                    --n;
                } while (n);
            }
        }
        goto LABEL_15;
    }
    if (capacity)
        grew = BSTSmallArrayHeapAllocatorCore_Reallocate(self, newCount, oldCount, 0, 0, 0x24, 0x24);
    else
        grew = BSTSmallArrayHeapAllocatorCore_Allocate(self, newCount, 0x24, 0x24);
    success = grew;
    if (grew) {
        ClearElementRange(self, self->entryCount, target - self->entryCount);
    LABEL_15:
        self->entryCount = target;
    }
    return success;  // src: GUESS (low)
}
