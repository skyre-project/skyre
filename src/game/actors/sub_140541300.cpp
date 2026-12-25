// name: BSTSmartPointer<ActorArrayRecord>::operator=  // src: GUESS (confidence: medium) (takes a reference to the new record, stores it, drops the old one; the scatter table's insert uses it)
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayBase_Destroy_eb420(void* self);  // 1403eb420
extern "C" void BSTArray_dtor_40f60(void* self);  // 140540f60
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415a743c_t(char* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_t=sub_1415a743c")

// Reassigns a refcounted pointer slot; on last release, tears down and frees the old 0x68-byte object.
extern "C" __int64* sub_140541300(s64* dstSlot /* src: GUESS (medium) */, volatile signed __int32** srcSlot /* src: GUESS (medium) */) {
    volatile signed __int32* newCtrl = *srcSlot;  // src: GUESS (medium)
    __int64 oldObj = *dstSlot;  // src: GUESS (medium)
    if ((__int64)newCtrl != oldObj) {
        if (newCtrl)
            _InterlockedIncrement((volatile long*)newCtrl);
        *dstSlot = (__int64)newCtrl;
        // Last reference dropped: destroy the old object's subobjects, then free it.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)oldObj, 0xFFFFFFFF) == 1) {
            BSTArray_BSFixedString_dtor((char**)(oldObj + 0x50));
            BSTArray_dtor_40f60((char*)(oldObj + 0x38));
            BSTArrayBase_Destroy_eb420((char*)(oldObj + 0x10));
            sub_1415a743c_t((char*)oldObj, 0x68);
        }
    }
    return dstSlot;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_1415a743c")
