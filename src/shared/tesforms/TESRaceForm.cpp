// TESRaceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRaceForm.h
#include "types/TESRaceForm.h"
#include "types/BaseFormComponent.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESRace.h"
#include "global_names.h"  // global names
#include "types/TESNPC.h"
#include <stdint.h>
struct TESFile;
struct TESForm;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420e0000[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" char DAT_1420e0550[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1421a3788;
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e0000[];
#pragma optimize("t", on)
extern "C" char DAT_141b58020[];

// sub_1401ef750  name: TESRaceForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401ef750: dynamic_cast a2 (BaseFormComponent -> TESRaceForm); if non-null, store ptr->+8 into a1->+8 and return it.
void TESRaceForm::CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401ef750);
    TESRaceForm* castRhs = (TESRaceForm*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, TESRaceForm_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic_cast to TESRaceForm)
    if (castRhs) {
        // Copy the cast source's race into this one.
        this->race = castRhs->race;
    }
}

// sub_1401ef7a0  name: TESRaceForm::InitComponent  // src: FO4_PDB (order: between 1401ef750 and 1401ef880; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 132, here 155)
// sub_1401ef7a0: cache dynamic-cast of a1->field8 to TESRace via TESForm lookup; if null and a2 set, call vfunc +0x190 under guard flag.
TESRace* TESRaceForm::InitComponent(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401ef7a0);
    TESRace* cachedRace = this->race;  // src: GUESS (medium)
    if (cachedRace) {
        unsigned key = (unsigned)(unsigned long long)cachedRace;  // src: GUESS (low)
        TESFile* ctxFile = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&key, ctxFile);
        // TESForm::LookupByID(key) resolves the form to cast
        TESForm* lookupForm = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
        cachedRace = (TESRace*)RTDynamicCast_a97da(lookupForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESRace_TypeDescriptor, 0);  // src: GUESS (low)
        this->race = cachedRace;
        if (!cachedRace) {
            if (form) {
                // guard flag prevents re-entry while the editor-ID virtual runs
                if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
                    g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                    cachedRace = (TESRace*)form->GetFormEditorID();
                    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                }
            }
        }
    }
    return cachedRace;  // src: GUESS (low)
}

// sub_1401ef910  name: TESRaceForm::~TESRaceForm  // src: COMMONLIB (vtable slot 0x0: ~TESRaceForm() override)
// BaseFormComponent scalar deleting dtor: set vptr, conditionally free (size 0x10), return this.
TESRaceForm* TESRaceForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401ef910);
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 of flags is the delete-this request from the scalar deleting dtor
    if (flags & 1) operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401ef880  name: TESRaceForm::GetFormRace  // src: FO4_PDB (TESRaceForm::GetFormRace, Diaphora partial match (Local affinity, ratio 0.935), agrees with candidate rank 1)
// static
TESRace* TESRaceForm::GetFormRace(TESNPC* self) {
    SKD_FN(1401ef880);
    // RTTI cast; null when obj is not a TESForm
    TESRaceForm* form = (TESRaceForm*)RTDynamicCast_a97da(self, 0, desc_1420db9f8, desc_1420e0000, 0);  // src: GUESS (medium)
    if (form != 0) return (TESRace*)(*(void**)&(*(TESFileArray**)&form->race));
    return nullptr;
}

// sub_1401ef730  name: TESRaceForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESRaceForm::InitializeDataComponent() {
    SKD_FN(1401ef730);
    this->race = nullptr;
}

// sub_1401ef8c0  name: TESRaceForm::GetFormRaceEditorID  // src: FO4_PDB (TESRaceForm::GetFormRaceEditorID, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.913), agrees with candidate rank 1)
// sub_1401ef8c0: dynamic_cast to TESRaceForm; if ok and ->+8 nonnull, tail-call vfunc +0x190, else return &Default
// static
const char* TESRaceForm::GetFormRaceEditorID(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401ef8c0);
    TESRaceForm* raceForm = (TESRaceForm*)RTDynamicCast_a97da(apForm, 0, TESForm_TypeDescriptor, TESRaceForm_TypeDescriptor, 0);  // src: GUESS (high) (dynamic_cast result)
    if (raceForm) {
        TESRace* raceData = raceForm->race;  // src: GUESS (medium) (field at +8 of TESRaceForm)
        if (raceData) {
            return raceData->GetFormEditorID();
        }
    }
    return str_Empty_19;
}
