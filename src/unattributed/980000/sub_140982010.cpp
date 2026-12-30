// name: SmartPtr::Assign  // src: GUESS (confidence: medium) (refcount inc/dec at +0x20, virtual release slot 0)
#include "polymorphic_object.h"
#include "types/Struct_1409794f0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140982010_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982010_newObj {
    unsigned char _pad_0[0x20];
    int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140982010_newObj) == 0x24, "Struct_140982010_newObj layout");
}

namespace {
// Struct_140982010_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982010_oldObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140982010_oldObj) == 0x28, "Struct_140982010_oldObj layout");
}

extern "C" long long* sub_140982010(u64* dst /* src: GUESS (medium) */, Struct_1409794f0* src /* src: GUESS (medium) */) {
    Struct_140982010_newObj* newObj = (Struct_140982010_newObj*)src->statsNode;  // src: GUESS (medium)
    Struct_140982010_oldObj* oldObj = (Struct_140982010_oldObj*)(*dst);  // src: GUESS (medium)
    if ((long long)src->statsNode != (long long)oldObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *dst = (long long)newObj;
        // Last reference released: destroy through the vtable (slot 0, flag 1).
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (long long*)dst;  // src: GUESS (low)
}
