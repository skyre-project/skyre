// ExtraHealthPerc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHealthPerc.h
#include "types/ExtraHealthPerc.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017cd00  name: ExtraHealthPerc::~ExtraHealthPerc  // src: COMMONLIB (vtable slot 0x0: ~ExtraHealthPerc() override)
// sub_14017cd00: BSExtraData scalar deleting dtor (sets vtable, conditionally frees 0x18-byte object)
ExtraHealthPerc* ExtraHealthPerc::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cd00);
    // Reset the vtable pointer to ExtraHealthPerc before optionally freeing the object.
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140181660  name: ExtraHealthPerc::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares the float fields at offset +0x10 of two objects for inequality.
bool ExtraHealthPerc::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140181660);
    return *(const float*)&this->healthPerc != *(const float*)((const char*)rhs + 0x10);
}
