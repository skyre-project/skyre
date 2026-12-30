// name: ConsoleCommandScope::ConsoleCommandScope  // src: GUESS (confidence: low) (holds a script handle with its reference count and an extra value and takes over the compiled script; Console::ExecuteCommand uses it)
// sub_140992640: smart-pointer copy/move-assign (ptr+refcount at +0x28, vtbl slot 0 dtor, slot 1 release)
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140992640_copyFrom: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140992640_copyFrom {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140992640_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140992640_dst {
    long long otherPtr;                    // 00  src: GUESS (low)
    long long reference;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140992640_dst) == 0x18, "Struct_140992640_dst layout");
}

extern "C" long long* sub_140992640(Struct_140992640_dst* dst /* src: GUESS (medium) */, s64* moveFrom /* src: GUESS (low) */, s64* copyFrom /* src: GUESS (medium) */, s64 extra /* src: GUESS (low) */) {
    dst->otherPtr = 0;
    dst->reference = *copyFrom;
    long long ptr = *copyFrom;  // src: GUESS (medium)
    // take a reference on the new object before releasing the old one
    if (ptr)
        _InterlockedIncrement((volatile long*)&((Struct_140992640_copyFrom*)ptr)->refCount[0]);
    dst->reference = ptr;
    dst->unk10 = extra;
    if ((long long*)dst != moveFrom) {
        long long otherPtr = *moveFrom;  // src: GUESS (medium)
        *moveFrom = 0;
        char** oldPtr = (char**)dst->otherPtr;  // src: GUESS (medium)
        dst->otherPtr = otherPtr;
        if (oldPtr)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    if (*copyFrom) {
        char* ctrl = (char*)(*copyFrom + 0x20);  // src: GUESS (low)
        // last reference dropped when the masked count reaches zero
        if ((_InterlockedDecrement((volatile long*)&((Struct_140992640_copyFrom*)(*copyFrom))->refCount[0]) & 0x3FF) == 0)
            ((NiRefObject*)ctrl)->DeleteThis();
    }
    return (long long*)dst;  // src: GUESS (low)
}
