// name: NiPointer<NiRefObject>::operator=_140982060  // src: GUESS (confidence: high) (counted pointer assignment, count at +8)
// Smart-pointer assign: *a1 = a2 with intrusive refcount at +8; releases old via vtbl[1] when count hits 0.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140982060_newPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140982060_newPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140982060_newPtr) == 0x10, "Struct_140982060_newPtr layout");
}

namespace {
// Struct_140982060_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982060_oldPtr {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140982060_oldPtr) == 0xC, "Struct_140982060_oldPtr layout");
}

extern "C" volatile signed __int32** sub_140982060(volatile signed __int32** slot /* src: GUESS (medium) */, volatile signed __int32* newPtr /* src: GUESS (medium) */) {
    volatile Struct_140982060_oldPtr* oldPtr = (Struct_140982060_oldPtr*)*slot;  // src: GUESS (medium)
    if (&oldPtr->unk00 != newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)((Struct_140982060_newPtr*)newPtr)->refCount);
        *slot = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((NiRefObject*)oldPtr)->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
