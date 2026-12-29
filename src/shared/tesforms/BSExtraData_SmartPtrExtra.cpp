// BSExtraData_SmartPtrExtra: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSExtraData_SmartPtrExtra.h
#include "types/BSExtraData_SmartPtrExtra.h"
#include "types/ExtraBiped.h"
#include <intrin.h>
extern "C" char vtbl_1417ed270[];

// sub_140180980  name: BSExtraData_SmartPtrExtra::BSExtraData_SmartPtrExtra  // src: GUESS (confidence: medium) (sets vtable, zeroes slot, copies ref-counted pointer with InterlockedIncrement; caller SetSmartPtr27)
// locals: src: GUESS (confidence: medium) (named from their use)
// ExtraBiped constructor
ExtraBiped* BSExtraData_SmartPtrExtra::Construct_140180980(volatile long* const volatile* biped /* src: GUESS (medium) */) {
    SKD_FN(140180980);
    void** extra = (void**)this;
    extra[1] = 0;
    extra[0] = vtbl_1417ed270;
    extra[2] = (void*)*biped;
    volatile long* p = *biped;
    if (p)
        _InterlockedIncrement(p);
    return (ExtraBiped*)extra;
}
