// BGSEquipType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEquipType.h
#include "types/BGSEquipSlot.h"
#include "types/BGSEquipType.h"
#include "types/SpellItem.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"
#include "mem_tag_field_vcall.h"
#include "types/_enums.h"

namespace {
// Struct_1401d74a0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d74a0_self {
    unsigned char _pad_0[0x19D];
    signed char subType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d74a0_self) == 0x19E, "Struct_1401d74a0_self layout");
}
struct BGSEquipType;
struct TESFile;
struct TESForm;

namespace {
// Struct_1401d72b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d72b0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d72b0_vtbl) == 0x30, "Struct_1401d72b0_vtbl layout");
}

// Opaque_1401d72b0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d72b0_value;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbbd8[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" BGSEquipType* BGSEquipType_GetFormAsEquipType(TESForm*);  // 1401d7310

// sub_1401d7240  name: BGSEquipType::InitComponent  // src: FO4_PDB (order: between 1401d7220 and 1401d72b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 99, here 100)
// sub_1401d7240: resolve form key at a1->+8 via sub_1401e5ae0/6d00/5860; store result into a1->+8 if type byte==0x78 else 0.
TESForm* BGSEquipType::InitComponent(SpellItem* form /* src: GUESS (medium) */) {
    SKD_FN(1401d7240);
    TESForm* result = form;  // src: GUESS (medium) fallback is the input form
    BGSEquipSlot* storedKey = this->equipSlot;  // src: GUESS (medium) key slot at +8
    if (storedKey && form) {
        unsigned formKey = (unsigned)(unsigned long long)storedKey;  // src: GUESS (medium) 32-bit form key
        TESFile* ctxFile = TESForm_GetFile(form, -1);  // src: GUESS (low) file context for lookup
        TESForm_AddCompileIndex((TESForm*)&formKey, ctxFile);
        result = TESForm_GetFormByNumericID(formKey);
        // 0x78 is the expected form type byte; anything else clears the slot
        if (result && result->formType == 0x78)
            *(void**)&this->equipSlot = result;
        else
            this->equipSlot = nullptr;
    }
    return result;
}

// sub_1401d72b0  name: BGSEquipType::CopyComponent  // src: LE_MAP (?CopyComponent@BGSEquipType@@UAEXPAVBaseFormComponent@@@Z, matched by vtable slot 0x3 of BGSEquipType +8 more)
// sub_1401d72b0: dynamic_cast a2 to BGSEquipType, then chain vfunc[4] on the result into a1->vfunc[5].
BGSEquipType* BGSEquipType::InitEquipSlotFromEquipType(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401d72b0);
    // dynamic_cast of form to BGSEquipType (RTDynamicCast)
    BGSEquipType* equipType = (BGSEquipType*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, BGSEquipType_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!equipType)
        return equipType;  // src: GUESS (low)
    Struct_1401d72b0_vtbl* vtbl = (Struct_1401d72b0_vtbl*)*(void***)this;  // src: GUESS (medium)
    Opaque_1401d72b0_value* value = (Opaque_1401d72b0_value*)equipType->GetEquipSlot();  // src: GUESS (low)
    return (BGSEquipType*)(((void* (*)(void*, void*))((const BGSEquipType_vtbl*)vtbl)->SetEquipSlot)(this, value));
}

// sub_1401d75c0  name: BGSEquipType::~BGSEquipType  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// BaseFormComponent scalar deleting destructor: set vtable, optionally free (size 16), return this.
BGSEquipType* BGSEquipType::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d75c0);
    *(char**)this = BaseFormComponent_vftable;
    // bit 0 requests freeing the 16-byte object after reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401d7470  name: BGSEquipType::GetEquipSlotForForm  // src: LE_MAP (?GetEquipSlotForForm@BGSEquipType@@SAPAVBGSEquipSlot@@PAVTESForm@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1401d7470 (SkyrimSE.exe 1.7.104.0): p = f(); if (p) p->vtbl[4](p) (tail jump)
// static
void* BGSEquipType::GetEquipSlotForForm(TESForm* self /* src: GUESS (low) */) {
    SKD_FN(1401d7470);
    typedef void* (*fn_t)(void*);
    void** obj = (void**)BGSEquipType_GetFormAsEquipType(self);  // src: GUESS (medium) returned object, first field is vtable
    if (obj != 0) {
        return ((void* (*)(void*))(*(const BGSEquipType_vtbl**)obj)->GetEquipSlot)(obj);  // vtable slot 4 (offset 0x20), tail-called; class: RECORDED (receiver seen in the original game)
    }
    return nullptr;
}

// sub_1401d74a0  name: BGSEquipType::GetEquipTypeID  // src: LE_MAP (?GetEquipTypeID@BGSEquipType@@SAFPAVTESForm@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// static
int BGSEquipType::GetEquipTypeID(TESBoundObject* self) {
    SKD_FN(1401d74a0);
    int r = 0;  // src: GUESS (low): zero base value used by the fallthrough path
    BGSEquipType* ctx = BGSEquipType_GetFormAsEquipType(self);  // src: GUESS (medium): lookup result, must be non-null
    if (self != 0 && ctx != 0) {
        unsigned char typeByte = self->formType;  // src: GUESS (high): self type at +0x1a
        if (typeByte == 0x1a) return 10;
        if (typeByte == 0x1f) return 0xb;
        if (typeByte == 0x29) {
            signed char subType = ((Struct_1401d74a0_self*)self)->subType;  // src: GUESS (medium): sub-type byte at +0x19d
            int result = ((int)subType & 0xffff) + 3;  // src: GUESS (low): category code for subtypes >= 9
            if (subType < 9) result = (result & 0xffff0000) | ((int)subType & 0xffff);
            return result;
        }
        if (self->TESForm::IsMagicItem()) return r + 9;
    }
    return (unsigned short)r;
}

// sub_1401d7310  name: BGSEquipType::GetFormAsEquipType  // src: FO4_PDB (BGSEquipType::GetFormAsEquipType, Diaphora partial match (Same rare MD Index, ratio 0.848), agrees with candidate rank 1)
// sub_1401d7310 - get the sub-object/extra-data pointer for a reference by its
// form-type byte (param_1+0x1a): each known type returns the address of its
// embedded record; otherwise, if sub_1401e71b0 says the ref carries the generic
// block, return param_1+0x90, else null.
// static
BGSEquipType* BGSEquipType::GetFormAsEquipType(TESBoundObject* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401d7310);
    BGSEquipType* subObject = 0;  // src: GUESS (medium) (returned address, null by default)
    if (apForm != nullptr) {
        switch (apForm->formType) {
        case FormType::kArmor: return (BGSEquipType*)((long long)apForm + 0x1a0);
        case FormType::kIngredient: return (BGSEquipType*)((long long)apForm + 0xe8);
        case FormType::kLight: return (BGSEquipType*)((long long)apForm + 0xd0);
        case FormType::kWeapon: return (BGSEquipType*)((long long)apForm + 0xe0);
        case FormType::kAlchemyItem: return (BGSEquipType*)((long long)apForm + 0x100);
        case FormType::kShout: return (BGSEquipType*)((long long)apForm + 0x40);
        }
        // generic block present for this ref
        if (apForm->TESForm::IsMagicItem() != '\0')
            subObject = (BGSEquipType*)((long long)apForm + 0x90);
    }
    return subObject;  // src: GUESS (low)
}
