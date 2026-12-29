// name: NiTObjectArray::AppendRef  // src: GUESS (confidence: medium) (grows array by doubling, increments refcount on appended pointer, releases displaced slot, returns n)
// Append refcounted pointer (*srcSlot) to growable array arr (grow x2 when full, refcount-managed slots).
#include "types/NiRefObject.h"
#include <intrin.h>

struct RcObj {
    void** vt;
    volatile long rc;
};
struct RcArr {
    RcObj** data;
    int cap;
    int count;
};

extern "C" void* NiTNewInterface_NiPointer_NiControllerSequence_Allocate(unsigned int n);  // 140f53810
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_20e30(void*);  // 140220e30

extern "C" __int64 sub_140f534d0(RcArr* arr /* src: GUESS (medium) */, RcObj** srcSlot /* src: GUESS (medium) */) {
    int oldCap = arr->cap;  // src: GUESS (high)
    if (arr->count == oldCap) {
        unsigned int newCap = 2u * (unsigned int)oldCap;  // src: GUESS (medium)
        if (!oldCap)
            newCap = 1;
        if (newCap != (unsigned int)oldCap) {
            RcObj** newData;  // src: GUESS (medium)
            if (newCap) {
                newData = (RcObj**)NiTNewInterface_NiPointer_NiControllerSequence_Allocate(newCap);
                for (unsigned int i = 0; i < (unsigned int)arr->count; ++i) {
                    RcObj* oldSlot = newData[i];  // src: GUESS (low)
                    RcObj* srcObj = arr->data[i];  // src: GUESS (low)
                    if (oldSlot != srcObj) {
                        if (srcObj)
                            _InterlockedIncrement(&srcObj->rc);
                        newData[i] = srcObj;
                        if (oldSlot && _InterlockedExchangeAdd(&oldSlot->rc, -1) == 1)
                            ((NiRefObject*)oldSlot)->DeleteThis();
                    }
                }
            } else {
                newData = 0;
            }
            RcObj** oldData = arr->data;  // src: GUESS (medium)
            if (oldData) {
                // Block header sits 8 bytes before the element array; it stores the element count.
                unsigned long long* hdr = (unsigned long long*)((char*)oldData - 8);  // src: GUESS (medium)
                CRT_EHVectorDestructorIterator(oldData, 8, *hdr, (void (*)(void*))NiPointer_Release_20e30);
                operator_delete_array_sized(hdr, 8 * (*hdr) + 8);
            }
            arr->data = newData;
            arr->cap = newCap;
        }
    }
    unsigned int idx = arr->count;  // src: GUESS (high)
    RcObj** slot = arr->data + idx;  // src: GUESS (high)
    arr->count = idx + 1;
    RcObj* prevObj = *slot;  // src: GUESS (medium)
    RcObj* newObj = *srcSlot;  // src: GUESS (medium)
    if (prevObj != newObj) {
        if (newObj)
            _InterlockedIncrement(&newObj->rc);
        *slot = newObj;
        if (prevObj && _InterlockedExchangeAdd(&prevObj->rc, -1) == 1)
            return ((long long (*)(RcObj*))(*(const NiRefObject_vtbl**)prevObj)->DeleteThis)(prevObj);
    }
    return (__int64)newObj;
}
