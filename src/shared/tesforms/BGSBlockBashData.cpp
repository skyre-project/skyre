// BGSBlockBashData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBlockBashData.h
#include "types/BGSBlockBashData.h"
#include "types/TESObjectARMO.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_1401d2340_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d2340_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1401d2340_self) == 0x18, "Struct_1401d2340_self layout");
}

namespace {
struct Struct_1401d2340_cast;
}

namespace {
// Struct_1401d2340_cast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d2340_cast {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    Struct_1401d2340_cast* unk10;       // 10
};
static_assert(sizeof(Struct_1401d2340_cast) == 0x18, "Struct_1401d2340_cast layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfba0[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401d2270  name: BGSBlockBashData::InitComponent  // src: FO4_PDB (BGSBlockBashData::InitComponent, Diaphora partial match (Same rare MD Index, ratio 0.809), agrees with candidate rank 1)
// sub_1401d2270: re-resolve cached form pointers at a1+8 (type 0x65) and a1+0x10 (type 0x63) via a2.
void BGSBlockBashData::InitComponent(TESObjectARMO* formData /* src: GUESS (low) */) {
    SKD_FN(1401d2270);
    if (formData) {
        if (this->blockBashImpactDataSet) {
            unsigned formID = (unsigned long long)this->blockBashImpactDataSet;  // src: GUESS (medium)
            TESFile* fileCtx = TESForm_GetFile(formData, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&formID, fileCtx);
            TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
            if (form && form->formType == 0x65)
                *(void**)&this->blockBashImpactDataSet = form;
            else
                this->blockBashImpactDataSet = nullptr;
        }
        if (this->altBlockMaterialType) {
            unsigned formID = (unsigned long long)this->altBlockMaterialType;  // src: GUESS (medium)
            TESFile* fileCtx = TESForm_GetFile(formData, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&formID, fileCtx);
            TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
            if (form && form->formType == 0x63)
                *(void**)&this->altBlockMaterialType = form;
            else
                this->altBlockMaterialType = nullptr;
        }
    }
}

// sub_1401d2340  name: BGSBlockBashData::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401d2340: RTTI cast of a2 (BaseFormComponent -> BGSBlockBashData); on success copy result+8/+0x10 into a1+8/+0x10, return result+0x10 (else null).
void BGSBlockBashData::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401d2340);
    BGSBlockBashData* self /* src: GUESS (high) */ = this;
    BGSBlockBashData* cast = (BGSBlockBashData*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, BGSBlockBashData_TypeDescriptor, 0);  // src: GUESS (medium) RTTI-checked cast result
    if (cast) {
        self->blockBashImpactDataSet = cast->blockBashImpactDataSet;
        cast = (BGSBlockBashData*)cast->altBlockMaterialType;
        *(char**)&self->altBlockMaterialType = (char*)cast;
    }
    return;  // src: GUESS (low)
}

// sub_1401d23c0  name: BGSBlockBashData::~BGSBlockBashData  // src: COMMONLIB (vtable slot 0x0: ~BGSBlockBashData() override)
BGSBlockBashData* BGSBlockBashData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d23c0);
    // reset the vtable pointer to the base class vtable
    ((void**)this)[0] = BaseFormComponent_vftable;
    // bit 0 of flags requests freeing the object (0x18 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
