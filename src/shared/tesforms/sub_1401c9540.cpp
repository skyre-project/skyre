// name: NiTPrimitiveArray<T*>::SetAtGrow  // src: GUESS (confidence: high) (header comment: grows array, stores element at index)
// sub_1401c9540 -- NiTPrimitiveArray<T*>::SetAtGrow(index, const T*& e): if index is at/after the capacity the array is grown to
// index+growBy (clearing slots above the new extent when shrinking, reallocating the block and nulling the new tail), then the
// element is stored at `index`, extending the used extent (+0x12) when needed and keeping the live count (+0x14) in step with
// null/non-null transitions. Layout as sub_1401c7590. Returns index.
#include "types/_nested.h"
typedef unsigned long long u64;
typedef unsigned short u16;
extern "C" long long crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(const char*);  // 140eaca30

extern "C" unsigned sub_1401c9540(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (high) */, u64* elemPtr /* src: GUESS (medium) */) {
    u64 idx = index;  // src: GUESS (medium)
    unsigned capacity = (u16)self->capacity;  // src: GUESS (medium)
    if (index >= capacity) {
        unsigned newExtent = index + (u16)self->growthSize;  // src: GUESS (medium)
        if (newExtent != capacity) {
            unsigned usedCount = (u16)self->freeIdx;  // src: GUESS (medium)
            u16 newCap;  // src: GUESS (medium)
            if (newExtent >= usedCount) {
                newCap = newExtent;
            } else {
                u16 clearIdx = newExtent;  // src: GUESS (medium)
                if ((u16)newExtent < (u16)usedCount) {
                    do {
                        u64* slots = (u64*)self->data;  // src: GUESS (medium)
                        if (slots[clearIdx]) {
                            slots[clearIdx] = 0;
                            --self->size;
                        }
                        ++clearIdx;
                    } while (clearIdx < (u16)self->freeIdx);
                }
                self->freeIdx = newExtent;
                newCap = newExtent;
            }
            u64* oldSlots = (u64*)self->data;  // src: GUESS (medium)
            self->capacity = newCap;
            if (newExtent) {
                u64* newSlots = (u64*)crt_NiMalloc(8ull * newCap);  // src: GUESS (medium)
                u16 fillFrom = self->freeIdx;  // src: GUESS (medium)
                u16 copyIdx = 0;  // src: GUESS (medium)
                self->data = newSlots;
                if (fillFrom) {
                    do {
                        unsigned i = copyIdx++;  // src: GUESS (medium)
                        ((u64*)self->data)[i] = oldSlots[i];
                    } while (copyIdx < (u16)self->freeIdx);
                    fillFrom = self->freeIdx;
                }
                for (; fillFrom < (u16)self->capacity;) {
                    unsigned i = fillFrom++;  // src: GUESS (medium)
                    ((u64*)self->data)[i] = 0;
                }
            } else {
                self->data = nullptr;
            }
            crt_NiFree((const char*)oldSlots);
        }
    }
    u64* slots;  // src: GUESS (medium)
    unsigned storeIdx;  // src: GUESS (medium)
    if (index < (unsigned)(u16)self->freeIdx) {
        storeIdx = index;
        slots = (u64*)self->data;
        u64 curValue = slots[idx];  // src: GUESS (medium)
        if (*elemPtr) {
            if (!curValue) ++self->size;
        } else if (curValue) {
            --self->size;
        }
    } else {
        self->freeIdx = index + 1;
        if (*elemPtr) ++self->size;
        slots = (u64*)self->data;
        storeIdx = index;
    }
    slots[idx] = *elemPtr;
    return index;
}
