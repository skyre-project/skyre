// TESQualityForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQualityForm.h
#include "types/TESQualityForm.h"
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dffd8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417df548[];
#pragma optimize("t", on)

// sub_1401ef670  name: TESQualityForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401ef670: dynamic_cast<TESQualityForm*>(a2) (BaseFormComponent source); on success copy dword at +8 to a1+8 and return it, else 0.
void TESQualityForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401ef670);
    TESQualityForm* quality = (TESQualityForm*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESQualityForm_TypeDescriptor, 0);  // src: GUESS (medium) dynamic_cast result
    if (quality) {
        unsigned int value = quality->quality;  // src: GUESS (medium) copied dword at +8
        this->quality = value;
        return (void)((long long)value);
    }
    return;
}

// sub_1401ef6e0  name: TESQualityForm::~TESQualityForm  // src: COMMONLIB (vtable slot 0x0: ~TESQualityForm() override)
TESQualityForm* TESQualityForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401ef6e0);
    *(void**)this = BaseFormComponent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

// sub_1401ef650  name: TESQualityForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESQualityForm::InitializeDataComponent() {
    SKD_FN(1401ef650);
    this->quality = 0;
}
