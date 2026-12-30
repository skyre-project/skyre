// BSPlatform__BSBNETImage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSBNETImage.h
#include "types/NiRefObject.h"
#include "types/BSPlatform__BSBNETImage.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ae3ee8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412ea7f0  name: BSPlatform::Ctor  // src: GUESS (confidence: low) (writes vtable at +0, zeroes fields at +0x20/+0x28, returns self)
BSPlatform__BSBNETImage* BSPlatform__BSBNETImage::Ctor() {
    SKD_FN(1412ea7f0);
    BSPlatform__BSBNETImage* self = this;
    BSPlatform__BSBNETImage* p = self;
    // vtable pointer at offset 0
    *(void**)p = BSPlatform_BSBNETImage_vftable;
    p->unk20 = 0;
    p->sharedOwner = 0;
    self->Reset();
    return self;
}

// sub_1412ea830  name: BSPlatform::BSBNETImage::~BSBNETImage  // src: EXE (RTTI BSPlatform::BSBNETImage; destructor stores vtbl_141ae3ee8)
// BSPlatform::BSBNETImage dtor: set vtable, run base dtor, release refcounted member at +0x28.
__int64 BSPlatform__BSBNETImage::Destruct_1412ea830() {
    SKD_FN(1412ea830);
    *(void**)this = BSPlatform_BSBNETImage_vftable;
    __int64 ret = this->Reset();  // src: GUESS (low) (return of base dtor, passed through)
    // refcounted member at +0x28; released below
    NiRefObject* refObj = (NiRefObject*)this->sharedOwner;  // src: GUESS (medium) (refcounted member at +0x28)
    if (refObj) {
        // refcount at +8 decremented; the last ref triggers destroy and free
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
        if ((int)ret == 1) {
            ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->__vecDelDtor)(refObj);
            if (_InterlockedExchangeAdd((volatile long*)&refObj->unk0C, -1) == 1)
                return ((__int64 (*)(void*))(*(NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1412ea8a0  name: BSPlatform::BSBNETImage::Reset  // src: GUESS (confidence: medium) (zeroes fields 1-4, swaps out slot 5 and releases its refcount; ctor and dtor both call it)
__int64 BSPlatform__BSBNETImage::Reset() {
    SKD_FN(1412ea8a0);
    s64 result = 0;  // src: GUESS (medium) [retyped result -> s64: GUESS (confidence: low), read off the code]
    ((__int64*)this)[1] = 0;
    ((__int64*)this)[2] = 0;
    ((__int64*)this)[3] = 0;
    ((__int64*)this)[4] = 0;
    volatile long* refObj = (volatile long*)((__int64*)this)[5];  // src: GUESS (medium)
    ((__int64*)this)[5] = 0;
    if (refObj) {
        // refcount at +0x8; a drop to zero runs vtbl slot 0, then the second release at +0xC runs slot 1
        result = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
        if ((int)result == 1) {
            result = ((__int64 (*)(void*))(*(NiRefObject_vtbl**)refObj)->__vecDelDtor)((void*)refObj);
            if (_InterlockedExchangeAdd(refObj + 3, -1) == 1)
                return ((__int64 (*)(void*))(*(NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
        }
    }
    return result;
}

// sub_1412ebf10  name: BSPlatform::BSBNETImage::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x5 of BSPlatform::BSBNETImage; 1 of 1 other sourced functions in this slot have the name)
BSPlatform__BSBNETImage* BSPlatform__BSBNETImage::Destruct_1412ebf10(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1412ebf10);
    BSPlatform__BSBNETImage* self = this;  // src: GUESS (high)
    *(char**)self = BSPlatform_BSBNETImage_vftable;
    self->Reset();
    // Held reference at +0x28; released with two refcounts (strong at +8, weak at +0xc).
    NiRefObject* ownedObj = (NiRefObject*)this->sharedOwner;  // src: GUESS (medium)
    if (ownedObj) {
        if (_InterlockedExchangeAdd((volatile long*)&ownedObj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)ownedObj)->__vecDelDtor)(ownedObj);
            if (_InterlockedExchangeAdd((volatile long*)&ownedObj->unk0C, -1) == 1)
                ownedObj->DeleteThis();
        }
    }
    // Bit 0 set means the deleting destructor also frees the 0x30-byte block.
    if (freeFlag & 1)
        operator_delete_sized(self, 0x30u);
    return self;
}
