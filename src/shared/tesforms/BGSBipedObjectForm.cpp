// BGSBipedObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBipedObjectForm.h
#include "types/BGSBipedObjectForm.h"
#include <stdint.h>
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401d2110_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d2110_self {
    unsigned char _pad_0[0x8];
    double unk08;  // 08
};
static_assert(sizeof(Struct_1401d2110_self) == 0x10, "Struct_1401d2110_self layout");
}
extern "C" char vtbl_1417f7770[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420dfb70[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
#pragma optimize("t", on)

// sub_1401d20a0  name: BGSBipedObjectForm::BGSBipedObjectForm  // src: FO4_PDB (BGSBipedObjectForm::BGSBipedObjectForm, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.4; callees same 0, other 0)
// BGSBipedObjectForm constructor
BGSBipedObjectForm* BGSBipedObjectForm::Construct() {
    SKD_FN(1401d20a0);
    // Store the vtable, then set the two header fields (+0x8 = 0, +0xC = 2).
    *(void**)this = vtbl_1417f7770;
    this->bipedModelData.armorType = 2;
    this->bipedModelData.bipedObjectSlots = 0;
    return this;  // src: GUESS (low)
}

// sub_1401d2110  name: BGSBipedObjectForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401d2110: dynamic_cast a2 to BGSBipedObjectForm; on success copy double at +8 into a1+8, return result.
void* BGSBipedObjectForm::CopyComponent_1401d2110(BaseFormComponent* rhs) {
    SKD_FN(1401d2110);
    BGSBipedObjectForm* self /* src: GUESS (high) */ = this;
    // dynamic_cast rhs to BGSBipedObjectForm; copy the double at +8 only on success
    BaseFormComponent* bipedForm = static_cast<BaseFormComponent*>(  // src: GUESS (low)
        RTDynamicCast_a97da(rhs, 0, desc_1420db9a8, desc_1420dfb70, 0));
    if (bipedForm)
        ((Struct_1401d2110_self*)self)->unk08 = ((Struct_1401d2110_self*)bipedForm)->unk08;
    return bipedForm;  // src: GUESS (low)
}

// sub_1401d2170  name: BGSBipedObjectForm::FillsBipedSlot  // src: FO4_PDB (BGSBipedObjectForm::FillsBipedSlot, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1401d2170: test bit a2 (< 0x20) of the flag dword at +8; false for a2 >= 0x20.
unsigned char BGSBipedObjectForm::FillsBipedSlot(int bitIndex /* src: GUESS (high) */) {
    SKD_FN(1401d2170);
    // Bits at or above 32 are never set.
    if (bitIndex >= 0x20)
        return 0;
    return (this->bipedModelData.bipedObjectSlots >> (bitIndex & 31)) & 1;
}

// sub_1401d21f0  name: BGSBipedObjectForm::~BGSBipedObjectForm  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// BaseFormComponent scalar deleting dtor: set vptr; if (flags & 1) free(this, 16); return this.
BGSBipedObjectForm* BGSBipedObjectForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d21f0);
    *(void**)this = BaseFormComponent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1401d20e0  name: BGSBipedObjectForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void BGSBipedObjectForm::InitializeDataComponent() {
    SKD_FN(1401d20e0);
    this->bipedModelData.bipedObjectSlots = 0;
}
