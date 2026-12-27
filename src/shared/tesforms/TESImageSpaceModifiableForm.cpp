// TESImageSpaceModifiableForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESImageSpaceModifiableForm.h
#include "types/Struct_1401d8fa0.h"
#include "types/TESImageSpaceModifiableForm.h"
#include "types/BGSHazard.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include "types/TESImageSpaceModifier.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_1401e8720_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e8720_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401e8720_self) == 0x10, "Struct_1401e8720_self layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420dc138[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1421a3788;
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420e0078[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417df548[];
#pragma optimize("t", on)

// sub_1401e8670  name: TESImageSpaceModifiableForm::InitComponent  // src: FO4_PDB (order: between 1401e8650 and 1401e8720; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 137, here 162)
// sub_1401e8670: cached TESForm->TESImageSpaceModifier dynamic cast at a1+8; on failure, guarded vcall[0x190] on a2.
TESImageSpaceModifier* TESImageSpaceModifiableForm::InitComponent(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401e8670);
    long long cachedResult = (long long)this->imageSpaceModifying;  // cached cast result at +8
    if (cachedResult) {
        int formID = cachedResult;  // src: GUESS (low)
        if (form) {
            TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&formID, file);
            cachedResult = (unsigned)formID;
        }
        TESForm* srcObj = TESForm_GetFormByNumericID(cachedResult);  // src: GUESS (low)
        cachedResult = (long long)RTDynamicCast_a97da(srcObj, 0, TESForm_TypeDescriptor, TESImageSpaceModifier_TypeDescriptor, 0);  // src: GUESS (low)
        *(long long*)&this->imageSpaceModifying = cachedResult;
        // re-entry guard around the virtual call on form
        if (!cachedResult && form && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            cachedResult = (long long)form->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
    }
    return (TESImageSpaceModifier*)(cachedResult);  // src: GUESS (low)
}

// sub_1401e8720  name: TESImageSpaceModifiableForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401e8720: dynamic_cast a2 to TESImageSpaceModifiableForm (via BaseFormComponent); on hit, a1->+8 = result->+8.
void TESImageSpaceModifiableForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401e8720);
    TESImageSpaceModifiableForm* self /* src: GUESS (high) */ = this;
    // RTDynamicCast of rhs to the target form type; null on mismatch
    Struct_1401d8fa0* result /* src: GUESS (low) */ = (Struct_1401d8fa0*)RTDynamicCast_a97da(rhs, 0, (void*)BaseFormComponent_TypeDescriptor, (void*)TESImageSpaceModifiableForm_TypeDescriptor, 0);
    if (result) {
        result = result->unk08;
        *(void**)&self->imageSpaceModifying = result;
    }
    return;
}

// sub_1401e8760  name: TESImageSpaceModifiableForm::~TESImageSpaceModifiableForm  // src: COMMONLIB (vtable slot 0x0: ~TESImageSpaceModifiableForm() override)
// BaseFormComponent scalar deleting destructor: set vptr, optionally free (size 0x10), return this.
TESImageSpaceModifiableForm* TESImageSpaceModifiableForm::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1401e8760);
    *((void**)this) = BaseFormComponent_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1401e8650  name: TESImageSpaceModifiableForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESImageSpaceModifiableForm::InitializeDataComponent() {
    SKD_FN(1401e8650);
    this->imageSpaceModifying = nullptr;
}
