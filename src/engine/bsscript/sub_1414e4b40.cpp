// name: BSScrapHashTable::AllocateEntries  // src: GUESS (confidence: low) (lazily allocates pow2-sized 24-byte record array from ScrapHeap at self+0x20, sets capacity fields, )
// sub_1414e4b40: lazily allocate a power-of-two array (24-byte records, qword zeroed) into a1+0x28
#include "types/_nested.h"
struct ScrapHeap;
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660

extern "C" void sub_1414e4b40(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */) {
    if (capacity && !self->entries && !self->capacity) {
        unsigned int pow2Capacity = 1;  // src: GUESS (medium) rounded-up power of two
        int shiftsLeft = 0x1F;  // src: GUESS (medium) loop guard, stops after 31 doublings
        while (pow2Capacity < capacity) {
            if (!shiftsLeft--)
                break;
            pow2Capacity *= 2;
        }
        unsigned long long allocSize = pow2Capacity;  // src: GUESS (medium) byte size of the buffer
        allocSize = allocSize * 3;  // src: GUESS (medium) 24-byte records
        allocSize <<= 3;  // src: GUESS (medium) scaled to bytes
        // allocated from the heap stored at self+0x20 (ScrapHeap::Allocate)
        char* buffer = (char*)ScrapHeap_Allocate((ScrapHeap*)self->allocPad, allocSize, 8ULL);  // src: GUESS (medium) record array
        self->entries = buffer;
        if (buffer) {
            self->capacity = pow2Capacity;
            self->free = pow2Capacity;
            self->good = pow2Capacity;
            if (pow2Capacity) {
                unsigned long long* cursor = (unsigned long long*)(buffer + 0x10);  // src: GUESS (medium) first record's qword
                do {
                    *cursor = 0;
                    cursor += 3;
                    --pow2Capacity;
                } while (pow2Capacity);
            }
        }
    }
}
