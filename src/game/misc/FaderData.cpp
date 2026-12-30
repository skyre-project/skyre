// FaderData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FaderData.h
#include "polymorphic_object.h"
#include "types/FaderData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098d840_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098d840_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14098d840_refObj) == 0x10, "Struct_14098d840_refObj layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec18[];

// sub_14098d840  name: FaderData::~FaderData  // src: COMMONLIB (vtable slot 0x0: ~FaderData() override)
FaderData* FaderData::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14098d840);
    // refcounted helper at +0x10; release it and destroy when the count hits zero
    Struct_14098d840_refObj* refObj = (Struct_14098d840_refObj*)this->callback;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    (*(void**)this) = IUIMessageData_vftable;
    // bit 0 of flag requests freeing the object itself (size 0x28)
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
