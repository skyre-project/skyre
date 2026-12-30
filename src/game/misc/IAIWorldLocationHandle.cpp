// IAIWorldLocationHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAIWorldLocationHandle.h
#include "types/IAIWorldLocationHandle.h"
#include <stdint.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c5588[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140450470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140450470_self {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450470_self) == 0x18, "Struct_140450470_self layout");
}
extern "C" void BSFixedString_Release(void* str);
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5518[];

// sub_140450850  name: IAIWorldLocationHandle::~IAIWorldLocationHandle  // src: COMMONLIB (vtable slot 0x0: virtual ~IAIWorldLocationHandle())
// IAIWorldLocationHandle scalar deleting destructor: set vtable, optionally sized-free (flag bit 0).
IAIWorldLocationHandle* IAIWorldLocationHandle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140450850);
    *(void**)this = IAIWorldLocationHandle_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140450470  name: IAIWorldLocationHandle::~IAIWorldLocationHandle  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// Constructs IAIWorldLocationHandle: clears handle tag bits, sets base vptrs, calls sub_140eb1100(this+0x10), finalizes vptrs.
void** IAIWorldLocationHandle::Destruct_140450470() {
    SKD_FN(140450470);
    Struct_140450470_self* self /* src: GUESS (high) */ = (Struct_140450470_self*)this;
    // Low two bits of the handle at +0x10 are tag bits; clear them before use.
    self->name &= 0xFFFFFFFFFFFFFFFCULL;
    // First vptr is the base class table; the second is set during the sub-object setup.
    ((void**)self)[0] = BGSNamedPackageData_IAITarget_vftable;
    ((void**)self)[1] = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release(&self->name);
    // Replace with the final vptrs once the handle sub-object is built.
    ((void**)self)[1] = IPackageData_vftable;
    ((void**)self)[0] = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}
