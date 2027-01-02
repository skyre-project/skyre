// BGSSoundDescriptorForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundDescriptorForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSoundDescriptorForm.cpp.
#include "types/Struct_14032a3e0.h"
#include "types/BGSSoundDescriptor.h"
#include "types/TESForm.h"
#include "types/BGSSoundDescriptorForm.h"
#include "creator_create.h"
#include "global_names.h"  // global names
extern "C" char DAT_141835378[];
extern "C" char DAT_141835560[];
extern "C" char DAT_141835358[];
extern "C" Struct_14032a3e0* BSTSingletonImplicit_QInstance_2ac90(void);  // 14032ac90

// sub_14032a1c0  name: BGSSoundDescriptorForm::~BGSSoundDescriptorForm  // src: GUESS (confidence: medium) (vtable swap, then tail-call base dtor)
// Reconstructed: BGSSoundDescriptorForm teardown (vtable swap, release, hash-table notify, tail-call base dtor)
void BGSSoundDescriptorForm::Destruct() {
    SKD_FN(14032a1c0);
    (*(void**)this) = BGSSoundDescriptorForm_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSSoundDescriptorForm_vftable_BSISoundDescriptor;
    BGSSoundDescriptor* descr = this->soundDescriptor;  // src: GUESS (medium)
    if (descr) {
        unsigned key = descr->GetType();  // src: GUESS (low)
        BGSSoundDescriptor* descrArg = this->soundDescriptor;  // src: GUESS (medium)
        creator_managers::DestroyWith<8>(BSTSingletonImplicit_QInstance_2ac90(), key, descrArg);
        this->soundDescriptor = nullptr;
    }
    (*(void**)((char*)(this) + 0x20)) = BSISoundDescriptor_vftable;
    this->TESForm::Destruct();
}
