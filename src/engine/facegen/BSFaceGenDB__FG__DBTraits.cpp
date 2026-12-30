// BSFaceGenDB__FG__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__FG__DBTraits.h
#include "types/BSFaceGenDB__FG__DBTraits.h"
#include <intrin.h>
#include "types/_nested.h"
#include "skd_ints.h"
namespace {
// Struct_140428670_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428670_refObj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileData[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140428670_refObj) == 0x18, "Struct_140428670_refObj layout");
}
extern "C" void FanFgFileDataS_dtor(void* self);
extern "C" void BSFixedString_Release(void* str);
extern "C" void operator_delete_sized(void*, unsigned long long);

// sub_140428670  name: BSFaceGenDB::FG::DBTraits::Destroy  // src: FO4_PDB (order: between 140427d10 and 140428a20; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 77)
// static
__int64 BSFaceGenDB__FG__DBTraits::Destroy(volatile long** objSlot /* src: GUESS (medium) */) {
    SKD_FN(140428670);
    volatile Struct_140428670_refObj* refObj = (Struct_140428670_refObj*)*objSlot;  // src: GUESS (medium)
    s64 prevRefCount;  // src: GUESS (medium) [retyped prevRefCount -> s64: GUESS (confidence: low), read off the code]
    if (refObj) {
        // Clear the caller's pointer before dropping the reference.
        *objSlot = nullptr;
        // Atomic decrement; yields the count before the decrement.
        prevRefCount = (unsigned int)_InterlockedExchangeAdd(&refObj->refCount, -1);
        if ((int)prevRefCount == 1) {
            FanFgFileDataS_dtor((char*)&refObj->fileData);
            BSFixedString_Release((clib::BSFixedString*)&refObj->name);
            return (__int64)((void* (*)(volatile long*, unsigned int))operator_delete_sized)(&refObj->refCount, 0xc8);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
