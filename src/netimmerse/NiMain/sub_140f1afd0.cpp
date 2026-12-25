// name: NiTPrimitiveArray<T*>::AddFirstEmpty  // src: GUESS (confidence: medium) (Same shape as named callee; rejects null, fills first empty slot, grows by growBy)
// sub_140f1afd0: cloned from sub_1401c7590 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f1afd0 -- NiTPrimitiveArray<T*>::AddFirstEmpty(const T*& e): array layout {+8 data, +0x10 u16 capacity, +0x12 u16 used
// extent, +0x14 u16 live count, +0x16 u16 growBy}. A null element is rejected (0xFFFFFFFF). Otherwise the element goes into the
// first null slot below the used extent; if none, the array is grown by growBy (reallocating, shrinking the extent first when
// needed) and the element is stored at the used extent. Returns the slot index.
#include "types/_nested.h"
typedef unsigned long long u64;
typedef unsigned short u16;
extern "C" long long crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(const char*);  // 140eaca30

extern "C" unsigned sub_140f1afd0(clib::NiTArray<void>* arr /* src: GUESS (medium) */, u64* elemPtr /* src: GUESS (medium) */) {
    u64 element = *elemPtr;  // src: GUESS (medium)
    if (!element) return 0xFFFFFFFFu;  // null element is rejected
    u16 used = arr->freeIdx;
    u16 scan = 0;  // src: GUESS (medium)
    if (scan < used) {
        u64* slots = (u64*)arr->data;  // src: GUESS (medium)
        do {
            // reuse the first null slot below the used extent
            if (!slots[scan]) {
                slots[scan] = element;
                ++arr->size;
                return scan;  // src: GUESS (low)
            }
            ++scan;
        } while (scan < used);
    }
grow:
    unsigned capacity = (u16)arr->capacity;  // src: GUESS (medium)
    if (used >= capacity) {
        unsigned newCap = used + (u16)arr->growthSize;  // src: GUESS (medium)
        if (newCap != capacity) {
            if (newCap < used) {
                // shrinking the extent: clear slots past newCap and fix the live count
                u16 shrinkIdx = newCap;  // src: GUESS (low)
                if ((u16)newCap < used) {
                    do {
                        u64* cur = (u64*)arr->data;  // src: GUESS (low)
                        if (cur[shrinkIdx]) {
                            cur[shrinkIdx] = 0;
                            --arr->size;
                        }
                        ++shrinkIdx;
                    } while (shrinkIdx < (u16)arr->freeIdx);
                }
                arr->freeIdx = newCap;
            }
            // reallocate and copy the old slots across
            u64* oldData = (u64*)arr->data;  // src: GUESS (medium)
            arr->capacity = newCap;
            if (newCap) {
                u64* newData = (u64*)crt_NiMalloc(8ull * (u16)newCap);  // src: GUESS (medium)
                u16 copyEnd = arr->freeIdx;  // src: GUESS (low)
                u16 copyIdx = 0;  // src: GUESS (low)
                for (arr->data = newData; copyIdx < copyEnd; copyEnd = arr->freeIdx) {
                    unsigned i = copyIdx++;  // src: GUESS (low)
                    ((u64*)arr->data)[i] = oldData[i];
                }
                for (; copyEnd < (u16)arr->capacity;) {
                    unsigned i = copyEnd++;  // src: GUESS (low)
                    ((u64*)arr->data)[i] = 0;
                }
            } else {
                arr->data = nullptr;
            }
            crt_NiFree((const char*)oldData);
            element = *elemPtr;
        }
    }
    // store the element at the used extent (or reuse the slot if already in range)
    u64* slots;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    if (used < (unsigned)(u16)arr->freeIdx) {
        slots = (u64*)arr->data;
        slot = used;
        u64 cur = slots[used];  // src: GUESS (low)
        if (element) {
            if (!cur) ++arr->size;
        } else if (cur) {
            --arr->size;
        }
    } else {
        arr->freeIdx = used + 1;
        if (*elemPtr) ++arr->size;
        slots = (u64*)arr->data;
        slot = used;
    }
    slots[slot] = *elemPtr;
    return used;
}
