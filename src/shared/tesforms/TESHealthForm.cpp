// TESHealthForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESHealthForm.h
#include "types/TESHealthForm.h"
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dff60[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401e8500  name: TESHealthForm::CopyComponent  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of BaseFormComponent; 32 of 32 other sourced functions in this slot have the name)
// sub_1401e8500: dynamic_cast<TESHealthForm*>(a2) (via BaseFormComponent RTTI); if non-null, copy its dword +8 into a1+8 and return it.
long long TESHealthForm::Copy(BaseFormComponent* baseComp /* src: GUESS (medium) */) {
    SKD_FN(1401e8500);
    TESHealthForm* source = (TESHealthForm*)RTDynamicCast_a97da(baseComp, 0, BaseFormComponent_TypeDescriptor, TESHealthForm_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast result)
    if (source) {
        unsigned int value = source->health;  // src: GUESS (medium) (copied dword at +8)
        this->health = value;
        return value;
    }
    return 0;
}

// sub_1401e8570  name: TESHealthForm::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BaseFormComponent; 458 of 458 other sourced functions in this slot have the name)
// BaseFormComponent scalar deleting destructor: set vftable, conditionally free (size 0x10).
TESHealthForm* TESHealthForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e8570);
    *(char**)this = BaseFormComponent_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401e84e0  name: TESHealthForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESHealthForm::InitializeDataComponent() {
    SKD_FN(1401e84e0);
    this->health = 0x64u;
}

// sub_1401e85a0  name: TESHealthForm::GetHealth  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int TESHealthForm::GetHealth() {
    SKD_FN(1401e85a0);
    return this->health;
}
