// sub_140304ae0 -- *pp = lookup(*id) (ref-counted, 10-bit count at +0x28); null id clears *pp
// name: BSPointerHandle::AssignSmartPointer  // src: GUESS (confidence: medium) (the name fits: resolves a handle and stores the object in a smart pointer)
#include "mem_tag_ref_rwlock_guards.h"
#include "skd_ints.h"

namespace {
// Struct_140304ae0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140304ae0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* idp, void* out);  // 14017ed00

extern "C" void sub_140304ae0(unsigned* handle /* src: GUESS (high) */, s64* smartPtr /* src: GUESS (medium) */) {
    if (handle != 0) {
        unsigned handleValue = *handle;  // src: GUESS (high) copy of the handle value passed to the lookup
        RefP28 resolved;  // src: GUESS (medium) ref-counted holder for the looked-up object
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, &resolved.p);
        long long oldPtr = *smartPtr;  // src: GUESS (high) previous pointer, released after the swap
        if (oldPtr != (long long)resolved.p) {
            if (resolved.p != 0) _InterlockedIncrement((volatile long*)&((Struct_140304ae0_p*)resolved.p)->refCount[0]);
            *smartPtr = (long long)resolved.p;
            if (oldPtr != 0) Rel28((void*)oldPtr);
        }
    } else {
        long long oldPtr = *smartPtr;  // src: GUESS (high) previous pointer, cleared on null handle
        if (oldPtr != 0) {
            *smartPtr = 0;
            Rel28((void*)oldPtr);
        }
    }
}
