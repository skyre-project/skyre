// name: NiTPrimitiveArray<T*>::AddFirstEmpty  // src: GUESS (confidence: medium) (array layout and first-null-slot search)
// sub_1401c7590 -- NiTPrimitiveArray<T*>::AddFirstEmpty(const T*& e): array layout {+8 data, +0x10 u16 capacity, +0x12 u16 used
// extent, +0x14 u16 live count, +0x16 u16 growBy}. A null element is rejected (0xFFFFFFFF). Otherwise the element goes into the
// first null slot below the used extent; if none, the array is grown by growBy (reallocating, shrinking the extent first when
// needed) and the element is stored at the used extent. Returns the slot index.
#include "types/_nested.h"
typedef unsigned long long u64;
typedef unsigned short u16;
extern "C" long long crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(const char*);  // 140eaca30

extern "C" unsigned sub_1401c7590(clib::NiTArray<void>* self /* src: GUESS (high) */, u64* elemRef /* src: GUESS (high) */) {
    u64 elem = *elemRef;  // src: GUESS (medium)
    if (!elem) return 0xFFFFFFFFu;
    u16 usedExtent = self->freeIdx;  // src: GUESS (medium)
    // first-null-slot search below the used extent
    u16 scanIdx = 0;  // src: GUESS (medium)
    if (scanIdx < usedExtent) {
        u64* slots = (u64*)self->data;  // src: GUESS (medium)
        do {
            if (!slots[scanIdx]) {
                slots[scanIdx] = elem;
                ++self->size;
                return scanIdx;  // src: GUESS (low)
            }
            ++scanIdx;
        } while (scanIdx < usedExtent);
    }
grow:
    unsigned capacity = (u16)self->capacity;  // src: GUESS (medium)
    if (usedExtent >= capacity) {
        unsigned newCap = usedExtent + (u16)self->growthSize;  // src: GUESS (medium)
        if (newCap != capacity) {
            if (newCap < usedExtent) {
                u16 trim = newCap;  // src: GUESS (medium)
                if ((u16)newCap < usedExtent) {
                    do {
                        u64* buf = (u64*)self->data;  // src: GUESS (low)
                        if (buf[trim]) {
                            buf[trim] = 0;
                            --self->size;
                        }
                        ++trim;
                    } while (trim < (u16)self->freeIdx);
                }
                self->freeIdx = newCap;
            }
            u64* oldData = (u64*)self->data;  // src: GUESS (medium)
            self->capacity = newCap;
            if (newCap) {
                u64* newData = (u64*)crt_NiMalloc(8ull * (u16)newCap);  // src: GUESS (medium)
                u16 copyEnd = self->freeIdx;  // src: GUESS (medium)
                u16 copyIdx = 0;  // src: GUESS (medium)
                for (self->data = newData; copyIdx < copyEnd; copyEnd = self->freeIdx) {
                    unsigned src = copyIdx++;  // src: GUESS (low)
                    ((u64*)self->data)[src] = oldData[src];
                }
                for (; copyEnd < (u16)self->capacity;) {
                    unsigned dst = copyEnd++;  // src: GUESS (low)
                    ((u64*)self->data)[dst] = 0;
                }
            } else {
                self->data = nullptr;
            }
            crt_NiFree((const char*)oldData);
            elem = *elemRef;
        }
    }
    u64* dataBuf;  // src: GUESS (low)
    unsigned slot;  // src: GUESS (medium)
    if (usedExtent < (unsigned)(u16)self->freeIdx) {
        dataBuf = (u64*)self->data;
        slot = usedExtent;
        u64 cur = dataBuf[usedExtent];  // src: GUESS (medium)
        if (elem) {
            if (!cur) ++self->size;
        } else if (cur) {
            --self->size;
        }
    } else {
        self->freeIdx = usedExtent + 1;
        if (*elemRef) ++self->size;
        dataBuf = (u64*)self->data;
        slot = usedExtent;
    }
    dataBuf[slot] = *elemRef;
    return usedExtent;  // src: GUESS (low)
}
