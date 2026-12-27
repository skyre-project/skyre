// ExtraCharge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCharge.h
#include "types/ExtraCharge.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c5e0  name: ExtraCharge::~ExtraCharge  // src: COMMONLIB (vtable slot 0x0: ~ExtraCharge() override = default)
// BSExtraData scalar deleting dtor: set vftable, optionally free (size 0x18), return this.
ExtraCharge* ExtraCharge::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c5e0);
    *((void**)this) = BSExtraData_vftable;  // install ExtraCharge vftable
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object (0x18 bytes)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1401816c0  name: ExtraCharge::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares float at +0x10 of two objects for inequality
bool ExtraCharge::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(1401816c0);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraCharge)
    return this->charge != *(const float*)((const char*)rhs + 0x10);
}
