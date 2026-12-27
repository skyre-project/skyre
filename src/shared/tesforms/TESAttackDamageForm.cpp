// TESAttackDamageForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAttackDamageForm.h
#include "types/BaseFormComponent.h"
#include <windows.h>
#include "types/TESAttackDamageForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401df0e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df0e0_self {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_1401df0e0_self) == 0xA, "Struct_1401df0e0_self layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dff08[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401df0e0  name: TESAttackDamageForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401df0e0: dynamic_cast a2 to TESAttackDamageForm; if non-null, store vfunc+0x20 result as word at a1+8.
void TESAttackDamageForm::CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401df0e0);
    TESAttackDamageForm* self /* src: GUESS (high) */ = this;
    // RTDynamicCast of rhs to the TESAttackDamageForm type descriptor
    __int64 outValue = (__int64)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, TESAttackDamageForm_TypeDescriptor, 0);  // src: GUESS (low)
    if (outValue) {
        outValue = ((long long (*)(long long))(*(const TESAttackDamageForm_vtbl**)outValue)->GetAttackDamage)(outValue);
        // the 16-bit result is stored at +8 of self (no header member at this offset)
        self->attackDamage = outValue;
    }
    return;  // src: GUESS (low)
}

// sub_1401df1a0  name: TESAttackDamageForm::~TESAttackDamageForm  // src: COMMONLIB (vtable slot 0x0: ~TESAttackDamageForm() override)
// sub_1401df1a0: BaseFormComponent scalar deleting dtor (vftable store, optional free of 0x10 bytes, return this)
TESAttackDamageForm* TESAttackDamageForm::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401df1a0);
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 set: the deleting variant also frees the 0x10-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401df130  name: TESAttackDamageForm::GetAttackDamage  // src: COMMONLIB (vtable slot 0x4)
unsigned short TESAttackDamageForm::GetAttackDamage() {
    SKD_FN(1401df130);
    return this->attackDamage;
}

// sub_1401df190  name: TESAttackDamageForm::SetAttackDamage  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void TESAttackDamageForm::SetAttackDamage(unsigned short b) {
    SKD_FN(1401df190);
    this->attackDamage = b;
}
