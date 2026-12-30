// name: BSTSmartPointer<BSPathingLOSGridMap,BSTSmartPointerIntrusiveRefCount>::operator=  // src: LE_MAP (??4?$BSTSmartPointer@VBSPathingLOSGridMap@@UBSTSmartPointerIntrusiveRefCount@@@@QAEABV0@PAVBSPathingLOSGridMap@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "polymorphic_object.h"
#include "types/BSPathingLOSGridMap.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1408229b0_oldPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408229b0_oldPtr {
    unsigned char _pad_0[0x80];
    unsigned char refCount[0x8];  // 80  src: GUESS (medium)
};
}

extern "C" long long* sub_1408229b0(s64* self, BSPathingLOSGridMap* newPtr /* src: GUESS (medium) */) {
    long long oldPtr = *self;  // src: GUESS (medium)
    if (((long long)newPtr) != oldPtr) {
        // Take a reference on the new object before dropping the old one.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->refCount);
        *self = (long long)newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&((Struct_1408229b0_oldPtr*)oldPtr)->refCount[0], -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return self;
}
