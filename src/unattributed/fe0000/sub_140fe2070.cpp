// name: NiTPointerArray::Resize  // src: GUESS (confidence: medium) (resizes a refcounted pointer array, releasing dropped slots interlocked decrement, reallocating, cop)
// sub_140fe2070: resize a NiPointer array {data +8, count +0x10, capacity(used span) +0x12, non-null count +0x14}
// to a2 entries: drop the pointers beyond a2, reallocate, copy-assign the surviving slots, then free the old block.
#include "types/_nested.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void* crt_NiMalloc(long long bytes);  // 140eac790
extern "C" long long crt_NiFree(char* p);  // 140eaca30

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" __int64 sub_140fe2070(clib::NiTArray<void>* ptrArray /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    try {
        unsigned short oldCount = ptrArray->capacity;  // src: GUESS (high)
        if (newCount == oldCount) return oldCount;
        unsigned short usedSpan = ptrArray->freeIdx;  // src: GUESS (high)
        if (newCount < usedSpan) {
            // Release the pointers past the new count, nulling each slot before the decrement.
            unsigned short dropIdx = newCount;  // src: GUESS (high)
            if (dropIdx < usedSpan) {
                do {
                    volatile long** slotPtr = (volatile long**)((char*)ptrArray->data + 8LL * dropIdx);  // src: GUESS (medium)
                    volatile long* refPtr = *slotPtr;  // src: GUESS (medium)
                    if (refPtr) {
                        volatile long long zero = 0;  // src: GUESS (medium)
                        *slotPtr = (volatile long*)zero;
                        if (_InterlockedExchangeAdd(refPtr + 2, -1) == 1)
                            EHCALL((*(void (**)(volatile long*))(*(char**)refPtr + 8))(refPtr));
                        --ptrArray->size;
                    }
                    ++dropIdx;
                } while (dropIdx < ptrArray->freeIdx);
            }
            ptrArray->freeIdx = newCount;
        }
        char* oldData = (char*)ptrArray->data;  // src: GUESS (high)
        ptrArray->capacity = newCount;
        if (newCount) {
            ptrArray->data = crt_NiMalloc(8LL * (unsigned short)newCount);
            unsigned short copyIdx = 0;  // src: GUESS (medium)
            unsigned short copyStart = ptrArray->freeIdx;  // src: GUESS (medium)
            if (copyStart) {
                // Copy-assign surviving slots: bump the new reference, then drop the old one.
                do {
                    s64 byteOff = 8LL * copyIdx;  // src: GUESS (medium)
                    char* newData = (char*)ptrArray->data;  // src: GUESS (medium)
                    volatile long* newSlot = *(volatile long**)(newData + byteOff);  // src: GUESS (low)
                    volatile long* oldSlot = *(volatile long**)(oldData + byteOff);  // src: GUESS (low)
                    if (newSlot != oldSlot) {
                        if (oldSlot) _InterlockedIncrement(oldSlot + 2);
                        *(volatile long**)(newData + 8LL * copyIdx) = oldSlot;
                        if (newSlot && _InterlockedDecrement(newSlot + 2) == 0)
                            ((NiRefObject*)newSlot)->DeleteThis();
                    }
                    ++copyIdx;
                } while (copyIdx < ptrArray->freeIdx);
                copyStart = ptrArray->freeIdx;
            }
            // Slots past the used span in the new block: release any leftover references.
            for (; copyStart < ptrArray->capacity; ++copyStart) {
                volatile long** slotPtr = (volatile long**)((char*)ptrArray->data + 8LL * copyStart);  // src: GUESS (medium)
                volatile long* refPtr = *slotPtr;  // src: GUESS (medium)
                if (refPtr) {
                    volatile long long zero = 0;  // src: GUESS (medium)
                    *slotPtr = (volatile long*)zero;
                    if (_InterlockedExchangeAdd(refPtr + 2, -1) == 1)
                        EHCALL((*(void (**)(volatile long*))(*(char**)refPtr + 8))(refPtr));
                }
            }
        } else {
            ptrArray->data = nullptr;
        }
        return crt_NiFree(oldData);
    } catch (...) {
        throw;
    }
}
