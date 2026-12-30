// ExtraLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLight.h
#include "types/NiRefObject.h"
#include "types/ExtraLight.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401809e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401809e0_holder {
    void* light;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401809e0_holder) == 0x8, "Struct_1401809e0_holder layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ed290[];
extern "C" char DAT_1417e5f20[];

// sub_1401809e0  name: ExtraLight::~ExtraLight  // src: LE_MAP (??1ExtraLight@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraLight dtor: reset vptr, release refcounted holder at +0x10, free holder (size 0x10)
void** ExtraLight::Destruct() {
    SKD_FN(1401809e0);
    Struct_1401809e0_holder* holder;  // src: GUESS (medium) holder pointer stored at +0x10
    NiRefObject* refObj;  // src: GUESS (medium) refcounted object held by holder
    // vptr is set to the ExtraLight vtable while the holder is torn down
    ((void**)this)[0] = ExtraLight_vftable;
    holder = (Struct_1401809e0_holder*)((void**)this)[2];
    if (holder) {
        refObj = (NiRefObject*)holder->light;
        if (refObj) {
            // drop one reference; the last release runs the object's virtual destructor
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        // free the 0x10-byte holder block
        operator_delete_sized(holder, 0x10);
        ((void**)this)[0] = BSExtraData_vftable;
        return (void**)BSExtraData_vftable;
    }
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f470  name: ExtraLight::~ExtraLight  // src: COMMONLIB (vtable slot 0x0: ~ExtraLight() override)
unsigned long long* ExtraLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f470);
    ExtraLight* self /* src: GUESS (high) */ = this;
    (*(void**)self) = ExtraLight_vftable;
    volatile long** holder = (volatile long**)(unsigned long long)self->lightData;  // src: GUESS (medium)
    if (holder) {
        NiRefObject* counted = (NiRefObject*)*holder;  // src: GUESS (low)
        if (counted && _InterlockedExchangeAdd((volatile long*)&counted->_refCount, -1) == 1)
            counted->DeleteThis();
        operator_delete_sized(holder, 0x10);
    }
    (*(void**)self) = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return ((unsigned long long*)self);  // src: GUESS (low)
}
