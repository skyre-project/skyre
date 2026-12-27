// BGSBipedModelList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBipedModelList.h
#include "types/BGSBipedModelList.h"
#include <stdint.h>
#include "types/BGSListForm.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfb48[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc358[];
extern "C" char DAT_1421a3788;
#pragma optimize("t", on)

// sub_1401d1f40  name: BGSBipedModelList::CopyComponent  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of BaseFormComponent; 32 of 32 other sourced functions in this slot have the name)
// sub_1401d1f40: dynamic_cast a2 to BGSBipedModelList via retail RTTI; if ok, copy result+8 into a1+8 and return it.
long long BGSBipedModelList::CopyFrom(void* src /* src: GUESS (medium) */) {
    SKD_FN(1401d1f40);
    BGSBipedModelList* cast = (BGSBipedModelList*)RTDynamicCast_a97da(src, 0, BaseFormComponent_TypeDescriptor, BGSBipedModelList_TypeDescriptor, 0);  // src: GUESS (high)
    long long result = (long long)cast;  // src: GUESS (medium)
    if (cast) {
        result = (int64_t)cast->modelList;
        *(int64_t*)&this->modelList = result;
    }
    return result;
}

// sub_1401d2070  name: BGSBipedModelList::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BaseFormComponent; 458 of 458 other sourced functions in this slot have the name)
// sub_1401d2070: BaseFormComponent scalar deleting dtor (sets vtable, conditionally frees with size 16)
BGSBipedModelList* BGSBipedModelList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d2070);
    *((void**)this) = BaseFormComponent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

// sub_1401d1f90  name: BGSBipedModelList::ResolveListFormRef  // src: GUESS (confidence: low) (reads form key at +8, looks it up, RTTI-casts result to list-form type, stores back, with a guarded )
// sub_1401d1f90: resolve form key from a1+8 via lookup/RTTI cast to BGSListForm; on null, guarded vcall +0x190 on a2.
BGSListForm* BGSBipedModelList::ResolveListFormRef(TESForm* obj /* src: GUESS (low) */) {
    SKD_FN(1401d1f90);
    unsigned formKey = *(unsigned int*)&this->modelList;  // src: GUESS (medium)
    long long resolved = formKey;  // src: GUESS (medium)
    if (formKey) {
        long long ctx;  // src: GUESS (low)
        if (obj)
            ctx = (long long)TESForm_GetFile(obj, -1);
        else
            ctx = 0;
        TESForm_AddCompileIndex((TESForm*)&formKey, (TESFile*)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
        resolved = (long long)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)BGSListForm_TypeDescriptor, 0);  // src: GUESS (low)
        *(int64_t*)&this->modelList = resolved;
        // reentrancy guard around the fallback virtual call
        if (!resolved && obj && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            resolved = (long long)obj->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
    }
    return (BGSListForm*)resolved;  // src: GUESS (low)
}

// sub_1401d1f20  name: BGSBipedModelList::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void BGSBipedModelList::InitializeDataComponent() {
    SKD_FN(1401d1f20);
    this->modelList = nullptr;
}
