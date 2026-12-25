// ImageSpaceModifierInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstance.h
#include "types/NiAVObject.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include <intrin.h>
#include <windows.h>
#include "types/ImageSpaceModifierInstance.h"
#include "global_names.h"  // global names
extern "C" char DAT_14181e710[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402a52d0  name: ImageSpaceModifierInstance::~ImageSpaceModifierInstance  // src: GUESS (confidence: medium) (base dtor body: resets vptr to base table, releases +0x18 refobj, decrements global instance count; )
void** ImageSpaceModifierInstance::Destruct() {
    SKD_FN(1402a52d0);
    ImageSpaceModifierInstanceForm* self = (ImageSpaceModifierInstanceForm*)this;
    ImageSpaceModifierInstanceForm* base = self;  // src: GUESS (low) (byte-offset view of self)
    *(char**)base = ImageSpaceModifierInstance_vftable;
    volatile long* rc;  // src: GUESS (low) (refcount slot of the released object)
    NiAVObject* refObj = base->target;  // src: GUESS (medium) (refcounted member at +0x18)
    if (refObj) {
        base->target = 0;
        rc = (volatile long*)&refObj->_refCount;
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            refObj->DeleteThis();
    }
    NiAVObject* refObjAgain = base->target;  // src: GUESS (low) (second read of +0x18 after clear)
    if (refObjAgain) {
        rc = (volatile long*)&refObjAgain->_refCount;
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            refObjAgain->DeleteThis();
    }
    *(char**)base = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_1402a5520  name: ImageSpaceModifierInstance::~ImageSpaceModifierInstance  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceModifierInstance() override)
ImageSpaceModifierInstance* ImageSpaceModifierInstance::DeletingDtor(unsigned char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1402a5520);
    this->Destruct();  // src: GUESS (low)
    // bit 0 set: the destructor also frees the 0x28-byte instance
    if (freeFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
