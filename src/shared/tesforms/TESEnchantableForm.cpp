// TESEnchantableForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEnchantableForm.h
#include "types/TESEnchantableForm.h"
#include <stdint.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names
#include "types/EnchantmentItem.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "mem_tag_scope_field64.h"
#include "types/TESObjectWEAP.h"
#include "field_vcall_fixed_strings_ref.h"
struct EnchantmentItem;
struct TESFile;
struct TESForm;
extern "C" char vtbl_1417f9410[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" bool EnchantmentItem_IsValidEnchantForObject(EnchantmentItem* a, TESForm* b);  // 14014dcf0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc380[];
extern "C" char DAT_1421a3788;
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420dc328[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417df548[];
extern "C" char desc_1420db9f8[];
extern "C" EnchantmentItem* ExtraDataList_GetEnchantment(void*);
extern "C" unsigned int ExtraDataList_GetBaseCharge(void*);

// sub_1401e1e30  name: TESEnchantableForm::TESEnchantableForm  // src: FO4_PDB (TESEnchantableForm::TESEnchantableForm, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1401e1e30 -- TESEnchantableForm ctor: vptr vtbl_1417f9410, enchantment form +0x08 = null, cast type +0x10 = 3.
TESEnchantableForm* TESEnchantableForm::Construct() {
    SKD_FN(1401e1e30);
    *(unsigned int*)&this->castingType = 3;
    *(void**)this = vtbl_1417f9410;
    this->formEnchanting = nullptr;
    return this;
}

// sub_1401e1e60  name: TESEnchantableForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401e1e60: initializes fields at +0x10 and +0x8 and returns 0
int64_t TESEnchantableForm::InitializeDataComponent_1401e1e60() {
    SKD_FN(1401e1e60);
    *(uint32_t*)&this->castingType = 3;
    this->formEnchanting = nullptr;
    return 0;
}

// sub_1401e1e90  name: TESEnchantableForm::InitComponent  // src: FO4_PDB (order: between 1401e1e60 and 1401e1f70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 175, here 203)
// Resolves/caches a form handle at self+8 via lookup, RTTI cast, and reentrancy-guarded vcall.
char TESEnchantableForm::InitComponent(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401e1e90);
    long long formHandle = (long long)this->formEnchanting;  // src: GUESS (medium)
    if (formHandle) {
        int formKey = formHandle;  // key passed by reference to sub_1401e6d00 (src: GUESS (low))
        if (form) {
            TESFile* ctxHandle = TESForm_GetFile(form, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex((TESForm*)&formKey, ctxHandle);  // TESForm::AddCompileIndex (src: GUESS (low))
            formHandle = (unsigned)formKey;
        }
        TESForm* lookupForm = TESForm_GetFormByNumericID(formHandle);  // src: GUESS (medium)
        formHandle = (long long)RTDynamicCast_a97da(lookupForm, 0, TESForm_TypeDescriptor, EnchantmentItem_TypeDescriptor, 0);
        *(long long*)&this->formEnchanting = formHandle;
        bool found = formHandle != 0;  // src: GUESS (medium)
        if (!found && form && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            // Reentrancy guard around the virtual call on form
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            form->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
            formHandle = (long long)this->formEnchanting;
            found = formHandle != 0;
        }
        if (found) {
            if (form) {
                char valid = EnchantmentItem_IsValidEnchantForObject((EnchantmentItem*)formHandle, form);  // src: GUESS (low)
                formHandle = valid;
                if (!valid)
                    this->formEnchanting = nullptr;
            }
        }
    }
    return formHandle;
}

// sub_1401e1f70  name: TESEnchantableForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// Dynamic-cast a form to a TESEnchantableForm-like base, copy fields, and forward the vcall result.
void TESEnchantableForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401e1f70);
    TESEnchantableForm* enchantable = (TESEnchantableForm*)RTDynamicCast_a97da(rhs, 0, desc_1420db9a8, desc_1420dc328, 0);  // src: GUESS (medium) RTDynamicCast result
    if (enchantable) {
        this->formEnchanting = enchantable->formEnchanting;
        this->amountofEnchantment = enchantable->amountofEnchantment;
        // forward the cast object's GetCastingType vcall (slot 4) result into castingType
        enchantable = (TESEnchantableForm*)((void* (*)(void*))(*(const TESEnchantableForm_vtbl**)(enchantable))->GetCastingType)(enchantable);
        this->castingType = (uint16_t)(uintptr_t)enchantable;
    }
    return (void)((TESEnchantableForm*)enchantable);  // src: GUESS (low)
}

// sub_1401e20a0  name: TESEnchantableForm::~TESEnchantableForm  // src: COMMONLIB (vtable slot 0x0: ~TESEnchantableForm() override)
// sub_1401e20a0: BaseFormComponent ctor (sets vtable); if (flag&1) calls sub_1415a743c(this, 0x18) (scalar/sized delete); returns this.
TESEnchantableForm* TESEnchantableForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e20a0);
    *((void**)this) = BaseFormComponent_vftable;
    // bit 0 set: deleting destructor, frees the 0x18-byte object
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1401e1fd0  name: TESEnchantableForm::GetFormEnchanting  // src: FO4_PDB (TESEnchantableForm::GetFormEnchanting, Diaphora partial match (Local affinity, ratio 0.911), agrees with candidate rank 1)
// static
TESForm* TESEnchantableForm::GetFormEnchanting(TESBoundObject* self, BaseExtraList* fallback /* src: GUESS (high) */) {
    SKD_FN(1401e1fd0);
    EnchantmentItem* enchantment = 0;  // src: GUESS (medium)
    TESEnchantableForm* enchantable = (TESEnchantableForm*)RTDynamicCast_a97da(self, 0, desc_1420db9f8, desc_1420dc328, 0);  // src: GUESS (medium)
    if (enchantable) enchantment = enchantable->formEnchanting;
    // fall back to the caller-supplied default when the cast or the field is missing
    if (!enchantable || !enchantment) {
        if (fallback) return ExtraDataList_GetEnchantment(fallback);
    }
    return enchantment;  // src: GUESS (low)
}

// sub_1401e2040  name: TESEnchantableForm::GetFormBaseCharge  // src: FO4_PDB (TESEnchantableForm::GetFormBaseCharge, Diaphora partial match (Pseudo-code fuzzy AST hash, ratio 0.924), agrees with candidate rank 1)
// sub_1401e2040 -- enchantment-charge getter: dynamic_cast form -> TESEnchantableForm and return its u16 at +0x12; if absent/zero and
// `b` is given, fall back to sub_1401732e0(b).
// static
unsigned TESEnchantableForm::GetFormBaseCharge(TESObjectWEAP* apForm /* name src: FO4_PDB */, BaseExtraList* apExtra /* name src: FO4_PDB */) {
    SKD_FN(1401e2040);
    unsigned charge = 0;  // src: GUESS (medium)
    TESEnchantableForm* enchantable = (TESEnchantableForm*)RTDynamicCast_a97da(apForm, 0, desc_1420db9f8, desc_1420dc328, 0);  // src: GUESS (medium)
    if (!enchantable || (charge = enchantable->amountofEnchantment) == 0) {
        if (apExtra) return ExtraDataList_GetBaseCharge(apExtra);
    }
    return charge;  // src: GUESS (low)
}

// sub_1401e20d0  name: TESEnchantableForm::GetCastingType  // src: COMMONLIB (vtable slot 0x4)
unsigned short TESEnchantableForm::GetCastingType_1401e20d0() {
    SKD_FN(1401e20d0);
    return this->castingType;
}
