// name: NiTArray<NiBoundingVolume * __ptr64,NiTMallocInterface<NiBoundingVolume * __ptr64> >::SetSize  // src: FO4_PDB (NiTArray<NiBoundingVolume * __ptr64,NiTMallocInterface<NiBoundingVolume * __ptr64> >::SetSize, grow rv6 G1)
// Resizes a 16-bit-indexed pointer array at self+0x8 (count at +0x10, old count +0x12, non-null count +0x14).
#include "types/_nested.h"

// Opaque_140f3e360_oldArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e360_oldArr;
extern "C" void* crt_NiMalloc(long long size /* src: GUESS (medium) */);  // 140eac790: NiAlloc
extern "C" void crt_NiFree(const char* oldArr /* src: GUESS (medium) */);  // 140eaca30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140f3e360(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    unsigned short curCount = self->capacity;  // src: GUESS (high)
    if (newCount != (unsigned int)curCount) {
        unsigned int clampedCount = newCount;  // src: GUESS (low)
        unsigned short oldCount = self->freeIdx;  // src: GUESS (high)
        if (newCount < (unsigned int)oldCount) {
            unsigned short i = newCount;  // src: GUESS (medium)
            if (i < oldCount) {
                do {
                    long long* arr = (long long*)self->data;  // src: GUESS (medium)
                    if (arr[i]) {
                        arr[i] = 0;
                        self->size += (unsigned short)0xffff;
                    }
                    i++;
                } while (i < self->freeIdx);
            }
            self->freeIdx = clampedCount;
        }
        Opaque_140f3e360_oldArr* oldArr = (Opaque_140f3e360_oldArr*)*(char**)&self->data;  // src: GUESS (medium)
        self->capacity = clampedCount;
        if (clampedCount) {
            self->data = nullptr;
            self->data = crt_NiMalloc(8 * (unsigned short)clampedCount);  // hosts2 fix: result was dropped
            unsigned short liveSlots = self->freeIdx;  // src: GUESS (low)
            unsigned short k = 0;  // src: GUESS (medium)
            if (liveSlots) {
                do {
                    unsigned short idx = k++;  // src: GUESS (medium)
                    ((long long*)*(long long**)&self->data)[idx] = ((long long*)oldArr)[idx];
                } while (k < self->freeIdx);
                liveSlots = self->freeIdx;
            }
            for (; liveSlots < self->capacity; liveSlots++)
                ((long long*)*(long long**)&self->data)[liveSlots] = 0;
        } else {
            self->data = nullptr;
        }
        crt_NiFree((char*)oldArr);
        return 0;
    }
    return curCount;
}
