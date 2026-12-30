// BGSSkinForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSkinForm.h
#include "types/BGSSkinForm.h"
#include "types/BaseFormComponent.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectARMO.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/BGSBipedObjectForm.h"
#include "types/_enums.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESBipedModelForm.h"
#include "types/TESObjectREFR.h"
#include "types/BSAudio.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "skd_ints.h"
struct TESFile;
struct TESForm;

namespace {
// Struct_1401db8f0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401db8f0_value {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401db8f0_value) == 0x10, "Struct_1401db8f0_value layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfe48[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" char DAT_1421a3788;
extern "C" char DAT_1420dfe70[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
#pragma optimize("t", on)
extern "C" char DAT_141b58020[];

// sub_1401db8f0  name: BGSSkinForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401db8f0: if dynamic_cast<BGSSkinForm*>(a2) succeeds, store its +8 qword into *(a1+8); return the value.
void BGSSkinForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401db8f0);
    Struct_1401db8f0_value* value = (Struct_1401db8f0_value*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSSkinForm_TypeDescriptor, 0);  // src: GUESS (medium)
    if (value) {
        value = (Struct_1401db8f0_value*)value->next;
        *(__int64*)&this->skin = (__int64)value;
    }
    return;  // src: GUESS (low)
}

// sub_1401db940  name: BGSSkinForm::InitComponent  // src: FO4_PDB (order: between 1401db8f0 and 1401dba20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 132, here 155)
// sub_1401db940: cached ARMO form lookup via RTTI cast; on miss, guarded vcall +0x190 on form.
// body: MUDCRAB (unmapped/support/Obj1db940.cpp)
TESObjectARMO* BGSSkinForm::InitComponent(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401db940);
    // cache slot at +8 holds the resolved form; 0 means miss
    long long resolvedForm = (long long)this->skin;  // src: GUESS (medium)
    if (resolvedForm) {
        unsigned formKey = resolvedForm;  // src: GUESS (medium)
        TESFile* hdrCtx = TESForm_GetFile(form, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex((TESForm*)&formKey, hdrCtx);  // AddCompileIndex
        // RTTI cast of the looked-up form to the expected type
        resolvedForm = (long long)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formKey), 0, TESForm_TypeDescriptor, TESObjectARMO_TypeDescriptor, 0);  // src: GUESS (low)
        *(long long*)&this->skin = resolvedForm;
        if (!resolvedForm) {
            if (form) {
                // reentrancy guard around the editor-ID fallback
                if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
                    g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                    resolvedForm = (long long)form->GetFormEditorID();
                    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                }
            }
        }
    }
    return (TESObjectARMO*)(resolvedForm);  // src: GUESS (low)
}

// sub_1401dbab0  name: BGSSkinForm::~BGSSkinForm  // src: COMMONLIB (vtable slot 0x0: ~BGSSkinForm() override)
// sub_1401dbab0: BaseFormComponent scalar deleting dtor (sets vptr, conditional free of 0x10 bytes, returns this)
BGSSkinForm* BGSSkinForm::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401dbab0);
    *(char**)this = BaseFormComponent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401dba20  name: BGSSkinForm::QFormSkin  // src: FO4_PDB (BGSSkinForm::QFormSkin, Diaphora partial match (Local affinity, ratio 0.936), agrees with candidate rank 1)
// static
unsigned long long BGSSkinForm::QFormSkin(TESForm* self) {
    SKD_FN(1401dba20);
    BGSSkinForm* skinForm = (BGSSkinForm*)RTDynamicCast_a97da(self, 0, TESForm_TypeDescriptor, BGSSkinForm_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result
    if (skinForm)
        return (unsigned long long)skinForm->skin;
    return 0;
}

// sub_1401db8d0  name: BGSSkinForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void BGSSkinForm::InitializeDataComponent() {
    SKD_FN(1401db8d0);
    this->skin = nullptr;
}

// sub_1401dba60  name: BGSSkinForm::GetFormSkinEditorID  // src: FO4_PDB (BGSSkinForm::GetFormSkinEditorID, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.913), agrees with candidate rank 1)
// sub_1401dba60: dynamic_cast a1 to BGSSkinForm; if ok and +8 non-null, return vfunc+0x190(v2), else &Default.
// static
const char* BGSSkinForm::GetFormSkinEditorID(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401dba60);
    // RTDynamicCast to BGSSkinForm; result is the cast form
    BGSSkinForm* skinForm = (BGSSkinForm*)RTDynamicCast_a97da(apForm, 0, TESForm_TypeDescriptor, BGSSkinForm_TypeDescriptor, 0);  // src: GUESS (high)
    if (skinForm) {
        TESObjectARMO* skinData = skinForm->skin;  // src: GUESS (medium)
        if (skinData)
            return skinData->GetFormEditorID();
    }
    return str_Empty_19;
}
