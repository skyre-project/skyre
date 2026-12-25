// name: BSTArray<NiPointer<CombatArea>,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<NiPointer<CombatArea>,BSTArrayHeapAllocator>::SetSize, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.83; callees same 2, other 0)
// sub_140565370: BSTArray<NiPointer<T>>::resize(count) (8-byte refcounted pointers, refcount at +8, release via
// vtable slot 1).  count 0 releases every element (pointers left in place); growing past the capacity reallocates
// (sub_140ce0cd0 when empty, else sub_140ce0d50) and zero-fills the new slots; shrinking releases the tail through
// sub_140564b00.  Returns false (size unchanged) only when the reallocation fails.  Called from sub_140561fd0.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" long long ReleaseRefCountedRange_64b00(void* arr, unsigned int from, unsigned int n);  // 140564b00

extern "C" bool sub_140565370(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    unsigned char ok = 1;  // src: GUESS (medium) result flag of the reallocation
    if (count == 0) {
        // release every element; the array storage itself is kept
        char** elem = (char**)arr->data;  // src: GUESS (medium) walks the element slots
        if (elem) {
            unsigned size = arr->size;  // src: GUESS (medium) current element count
            for (u64 remaining = size; remaining; --remaining, ++elem) {  // src: GUESS (medium) elements left to release
                NiRefObject* obj = (NiRefObject*)*elem;  // src: GUESS (medium) pointed-to refcounted object
                if (obj && _InterlockedDecrement((volatile long*)&obj->_refCount) == 0)
                    obj->DeleteThis();
            }
        }
    } else {
        unsigned size = arr->size;  // src: GUESS (medium) current element count
        if (count != size) {
            unsigned cap = arr->capacity;  // src: GUESS (medium) allocated capacity
            unsigned from;  // src: GUESS (medium) first index that needs zeroing
            if (count > cap) {
                // grow: reallocate, then zero-fill the new slots
                if (cap == 0)
                    ok = BSTArrayHeapAllocator_Allocate(arr, count, 8);
                else
                    ok = BSTArrayHeapAllocator_Reallocate(arr, count, size, 0, 0, 8);
                if (!ok) return false;
                from = arr->size;
            } else if (count < size) {
                // shrink: release the tail and store the new size
                ReleaseRefCountedRange_64b00(arr, count, size - count);
                arr->size = count;
                return ok != 0;
            } else {
                from = size;
            }
            unsigned long long* slot = (unsigned long long*)(arr->data) + from;  // src: GUESS (medium) first new slot
            for (unsigned slotsLeft = count - from; slotsLeft; --slotsLeft) *slot++ = 0;  // src: GUESS (medium) new slots left to clear
        }
    }
    arr->size = count;
    return ok != 0;
}
