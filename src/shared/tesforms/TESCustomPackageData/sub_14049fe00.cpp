// name: BSTSmartPointer<TESCustomPackageData::SharedData>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment; the last reference destroys the package data)
// Smart-pointer assign: retain src, store into dst, release old (free at refcount 0).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14049fe00_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049fe00_oldRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char array[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14049fe00_oldRef) == 0x10, "Struct_14049fe00_oldRef layout");
}

extern "C" long long BSTArray_dtor_9fd40(void* p);  // 14049fd40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_14049fe00(s64* dst /* src: GUESS (high) */, volatile long** srcPtr /* src: GUESS (high) */) {
    volatile long* newRef = *srcPtr;  // src: GUESS (medium)
    volatile Struct_14049fe00_oldRef* oldRef = (Struct_14049fe00_oldRef*)(*dst);  // src: GUESS (medium)
    if (newRef != &oldRef->refCount) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *dst = (long long)newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
            BSTArray_dtor_9fd40((char*)&oldRef->array);
            operator_delete_sized((void*)oldRef, 0x20);
        }
    }
    return dst;  // src: GUESS (low)
}
