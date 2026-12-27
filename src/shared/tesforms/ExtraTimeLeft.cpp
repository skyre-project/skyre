// ExtraTimeLeft: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTimeLeft.h
#include "types/ExtraTimeLeft.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017dd40  name: ExtraTimeLeft::~ExtraTimeLeft  // src: COMMONLIB (vtable slot 0x0: ~ExtraTimeLeft() override)
// sub_14017dd40: BSExtraData scalar deleting dtor (set vtable; if (flags&1) free(this, 0x18)); returns this.
ExtraTimeLeft* ExtraTimeLeft::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14017dd40);
    // reset vtable to ExtraTimeLeft before the optional free
    *(void**)this = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140181690  name: ExtraTimeLeft::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares the float at +0x10 of two objects for inequality.
bool ExtraTimeLeft::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140181690);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraTimeLeft)
    if (this->time == *(const float*)((const char*)rhs + 0x10))
        return false;
    return true;
}
