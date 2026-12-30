// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when last ref drops)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140383be0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383be0_target {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383be0_target) == 0xC, "Struct_140383be0_target layout");
}

extern "C" long long sub_140383be0(volatile long** smartPtr /* src: GUESS (medium) */) {
    volatile Struct_140383be0_target* target = (Struct_140383be0_target*)*smartPtr;  // src: GUESS (medium)
    long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        if (target) {
            // Drop one reference; when it was the last one, call vtable slot 1 on the object.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&target->refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)target)->DeleteThis)((void*)target);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}
