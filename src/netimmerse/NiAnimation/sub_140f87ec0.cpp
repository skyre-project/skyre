// name: NiTArray<char * __ptr64,NiTMallocInterface<char * __ptr64> >::SetSize  // src: FO4_PDB (NiTArray<char * __ptr64,NiTMallocInterface<char * __ptr64> >::SetSize, grow rv6 G1)
// sub_140f87ec0: resize 8-byte-slot pointer table (this+0x8), updating u16 size fields at +0x10/+0x12/+0x14.
#include "types/_nested.h"
extern "C" void* crt_NiMalloc(long long size);  // 140eac790: NiAlloc
extern "C" void crt_NiFree(const char* a);  // 140eaca30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140f87ec0(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    long long oldCount = self->capacity;  // src: GUESS (high)
    unsigned int requestedCount = newCount;
    if (newCount != (unsigned int)oldCount) {
        unsigned short capacity = self->freeIdx;  // src: GUESS (medium)
        if (newCount < capacity) {
            if ((unsigned short)newCount < (unsigned short)capacity) {
                unsigned short i = newCount;  // src: GUESS (medium)
                do {
                    long long* arr = (long long*)self->data;  // src: GUESS (medium)
                    if (arr[i]) {
                        arr[i] = 0;
                        self->size += 0xffff;
                    }
                    i++;
                } while (i < self->freeIdx);
            }
            self->freeIdx = requestedCount;
        }
        char* oldSlots = (char*)self->data;  // src: GUESS (medium)
        self->capacity = requestedCount;
        if (requestedCount) {
            // the new slot table is stored back into self->slots (+0x8)
            self->data = crt_NiMalloc(8LL * (unsigned short)requestedCount);
            char* newSlots = (char*)self->data;  // src: GUESS (medium)
            unsigned short filled = self->freeIdx;  // src: GUESS (medium)
            unsigned short k = 0;  // src: GUESS (low)
            if (filled) {
                do {
                    unsigned long long idx = k++;  // src: GUESS (low)
                    *(long long*)((char*)self->data + 8 * idx) = *(long long*)(oldSlots + 8 * idx);
                } while (k < self->freeIdx);
                filled = self->freeIdx;
            }
            for (; filled < self->capacity; filled++) {
                *(long long*)((char*)self->data + 8 * (unsigned long long)filled) = 0;
            }
            (void)newSlots;
        } else {
            self->data = nullptr;
        }
        crt_NiFree(oldSlots);
    }
    return oldCount;  // src: GUESS (low)
}
