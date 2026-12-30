// name: NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::SetSize  // src: FO4_PDB (NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::SetSize, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.27; callees same 0, other 0)
// sub_140fb51c0: resize u16-indexed refcounted pointer array (shrink/grow, rebuild, release tail).
#include "types/NiTObjectArray.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140fb51c0_oldArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fb51c0_oldArray {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

extern "C" void* sub_140fb4ef0(unsigned int n);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointerRelease_b5fc0(void* p);  // 1402b5fc0

namespace {
struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" long long sub_140fb51c0(NiTObjectArray* self /* src: GUESS (low) */, unsigned int newCount /* src: GUESS (medium) */) {
    RefGuard g;
    // +0x10 = current count, +0x12 = capacity, +0x14 = live (non-null) entry count, +8 = entry array
    long long scratch = self->_capacity;  // src: GUESS (low)
    if (newCount != (unsigned int)scratch) {
        scratch = self->_freeIdx;
        if (newCount < (unsigned int)scratch) {
            unsigned short idx = newCount;  // src: GUESS (medium)
            if ((unsigned short)newCount < (unsigned short)scratch) {
                // shrink: release entries beyond the new count
                do {
                    scratch = (long long)self->_data;
                    volatile long** slot = &((volatile long**)scratch)[idx];  // src: GUESS (medium)
                    volatile long* oldEntry = *slot;  // src: GUESS (medium)
                    if (oldEntry) {
                        *slot = 0;
                        scratch = (unsigned int)_InterlockedExchangeAdd(oldEntry + 2, 0xFFFFFFFF);
                        if ((int)scratch == 1)
                            scratch = ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldEntry)->DeleteThis)((void*)oldEntry);
                        --self->_size;
                    }
                    ++idx;
                } while (idx < self->_freeIdx);
            }
            self->_freeIdx = newCount;
        }
        long long oldArray = (long long)self->_data;  // src: GUESS (medium)
        self->_capacity = newCount;
        if (newCount) {
            // grow/rebuild: allocate a new entry array and copy refs over
            scratch = (long long)sub_140fb4ef0((unsigned short)newCount);  // src: GUESS (low)
            *(long long*)&self->_data = scratch;
            unsigned short j = 0;  // src: GUESS (low)
            unsigned short count = self->_freeIdx;  // src: GUESS (low)
            if (count) {
                do {
                    long long offset = 8LL * j;  // src: GUESS (low)
                    long long arr = (long long)self->_data;  // src: GUESS (low)
                    NiRefObject* oldObj = (NiRefObject*)*(volatile long**)(arr + offset);  // src: GUESS (medium)
                    volatile long* newObj = *(volatile long**)(offset + oldArray);  // src: GUESS (medium)
                    if ((volatile long*)oldObj != newObj) {
                        if (newObj)
                            _InterlockedIncrement(newObj + 2);
                        ((volatile long**)arr)[j] = newObj;
                        if (oldObj && _InterlockedDecrement((volatile long*)&oldObj->_refCount) == 0)
                            oldObj->DeleteThis();
                    }
                    ++j;
                    scratch = self->_freeIdx;
                } while (j < (unsigned short)scratch);
                count = self->_freeIdx;
            }
            // release any extra entries between capacity and live count
            for (; count < self->_capacity; ++count) {
                scratch = (long long)self->_data;
                volatile long** slot2 = &((volatile long**)scratch)[count];  // src: GUESS (low)
                volatile long* obj2 = *slot2;  // src: GUESS (low)
                if (obj2) {
                    *slot2 = 0;
                    scratch = (unsigned int)_InterlockedExchangeAdd(obj2 + 2, 0xFFFFFFFF);
                    if ((int)scratch == 1)
                        scratch = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj2)->DeleteThis)((void*)obj2);
                }
            }
        } else {
            self->_data = nullptr;
        }
        if (oldArray) {
            // free old array (count stored in the 8-byte header before the data)
            CRT_EHVectorDestructorIterator((void*)oldArray, 8, ((Struct_140fb51c0_oldArray*)oldArray)[-1].count, (void (*)(void*))NiPointerRelease_b5fc0);
            return ((long long (*)(void*, unsigned long long))operator_delete_array_sized)(
                (void*)(oldArray - 8), 8ULL * ((Struct_140fb51c0_oldArray*)oldArray)[-1].count + 8ULL);
        }
    }
    return scratch;  // src: GUESS (low)
}
