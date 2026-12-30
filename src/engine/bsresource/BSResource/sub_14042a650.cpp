// name: BSResource_ReleaseRef  // src: GUESS (confidence: low) (decrements refcount via InterlockedExchangeAdd; on last release tears down and frees 0xC8-byte block)
#include <intrin.h>

namespace {
// Struct_14042a650_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042a650_refObj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileData[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a650_refObj) == 0x18, "Struct_14042a650_refObj layout");
}

#include "types/_nested.h"
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// Releases one reference; on the last release, tears down the object and frees its 0xC8-byte block.
extern "C" long long sub_14042a650(volatile long** handle /* src: GUESS (low) */) {
    volatile Struct_14042a650_refObj* refObj = (Struct_14042a650_refObj*)*handle;  // src: GUESS (medium)
    unsigned prevRefCount;  // src: GUESS (medium)
    if (refObj) {
        prevRefCount = _InterlockedExchangeAdd(&refObj->refCount, -1);
        if (prevRefCount == 1) {
            // Sub-objects at +0x10 and +0x8 are torn down before the block is freed.
            FanFgFileDataS_dtor((char*)&refObj->fileData);
            BSFixedString_Release((clib::BSFixedString*)&refObj->name);
            return ((long long (*)(volatile long*, unsigned))operator_delete_sized)(&refObj->refCount, 0xc8);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
