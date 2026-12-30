// TESBipedModelForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESBipedModelForm.h
#include "types/TESModelRDT.h"
#include "types/TESBipedModelForm.h"
#include <windows.h>
#include "types/BaseFormComponent.h"
#include "types/TESObjectARMO.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include "types/BGSBipedObjectForm.h"
#include <stdint.h>
#include "types/_enums.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/BGSSkinForm.h"
#include "types/TESObjectREFR.h"
#include "types/BSAudio.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "skd_ints.h"

namespace {
// Struct_1401df8d0_model_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401df8d0_model_el {
    unsigned char model[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1401df810_model_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401df810_model_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1401df810_worldModels_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401df810_worldModels_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1401df3e0_worldModels: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401df3e0_worldModels {
    unsigned char _pad_0[0x38];
    unsigned char femaleModel;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1401df3e0_worldModels) == 0x39, "Struct_1401df3e0_worldModels layout");
}

namespace {
// Struct_1401df4c0_otherForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401df4c0_otherForm {
    unsigned char _pad_0[0x8];
    unsigned char worldModels[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESBipedModelForm)
    unsigned char unk40[0x38];          // 40  src: SHAPE (embedded object: address only)
    unsigned char inventoryIcons[0x10];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESBipedModelForm)
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char messageIcons[0x18];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESBipedModelForm)
    unsigned char unkB0[0x18];          // B0  src: SHAPE (embedded object: address only)
    unsigned char constraintTemplate[0x8];           // C8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESBipedModelForm)
};
static_assert(sizeof(Struct_1401df4c0_otherForm) == 0xD0, "Struct_1401df4c0_otherForm layout");
}

namespace {
// Struct_1401df8d0_worldModels_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df8d0_worldModels_el {
    unsigned char model[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1401df8d0_worldModels_el) == 0x38, "Struct_1401df8d0_worldModels_el layout");
}

namespace {
// Struct_1401df2e0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df2e0_base {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
static_assert(sizeof(Struct_1401df2e0_base) == 0x90, "Struct_1401df2e0_base layout");
}

namespace {
// Struct_1401df2e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df2e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401df2e0_unk00) == 0x18, "Struct_1401df2e0_unk00 layout");
}

namespace {
// Struct_1401df4c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df4c0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401df4c0_unk00) == 0x20, "Struct_1401df4c0_unk00 layout");
}

namespace {
// Struct_1401dfc30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dfc30_self {
    unsigned char _pad_0[0x88];
    unsigned char femaleIcon[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401dfc30_self) == 0x90, "Struct_1401dfc30_self layout");
}

// Opaque_1401df4c0_castResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401df4c0_castResult;
extern "C" char DAT_1417f90c0[];
extern "C" char DAT_1417df548[];
extern "C" void TESTexture_dtor_46420() throw(...);  // 140146420
extern "C" void BGSMessageIcon_dtor_d91a0(void* self) throw(...);  // 1401d91a0
extern "C" void TESModel_dtor_ea9e0(void** self) throw(...);  // 1401ea9e0
extern "C" void BGSModelMaterialSwap_dtor(void** self) throw(...);  // 1401ecd30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void* RTDynamicCast_a97da(void* obj, long long zero, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420ded08[];
extern "C" int BSFixedString_length(void*);  // 140eb1380
// sub_1401dfc30: TESBipedModelForm ctor (member init + optional sized delete when a2&1)
namespace {
__forceinline void vcall10(void* obj /* src: GUESS (medium) */) {
    ((void (*)(void*))(*(const BaseFormComponent_vtbl**)obj)->ClearDataComponent)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" long long TESModelTextureSwap_InitItem(void* a, void* b);  // 1401ed110
namespace {
// Struct_1401df680_bipedForm_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df680_bipedForm_el {
    void* icon;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
};
}
namespace {
// Struct_1401df680_bipedForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401df680_bipedForm {
    unsigned char _pad_0[0xA8];
    void* messageIcon;  // A8  src: GUESS (low)
};
}
extern "C" char DAT_1420db9f8[];
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
struct TESNPC;
namespace {
// Struct_1401df5b0_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401df5b0_castResult {
    unsigned char _pad_0[0x80];
    long long inventoryIcon;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401df5b0_castResult) == 0x88, "Struct_1401df5b0_castResult layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420ded08[];
// Opaque_1401df9c0_container: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401df9c0_container;

// sub_1401df2e0  name: TESBipedModelForm::~TESBipedModelForm  // src: FO4_PDB (order: between 1401df1d0 and 1401df3e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 224, here 236)
namespace {
// the form as its destructor sees it: each member with its own destructor
struct FormBase_1401df2e0 {
    void* vtbl;
    ~FormBase_1401df2e0() { vtbl = BaseFormComponent_vftable; }
};
struct WorldModels_1401df2e0 {
    char unk00[0x70];
    ~WorldModels_1401df2e0() { CRT_EHVectorDestructorIterator(this, 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor); }
};
struct InventoryIcons_1401df2e0 {
    char unk00[0x20];
    ~InventoryIcons_1401df2e0() { CRT_EHVectorDestructorIterator(this, 0x10, 2, (void (*)(void*))TESTexture_dtor_46420); }
};
struct MessageIcons_1401df2e0 {
    char unk00[0x30];
    ~MessageIcons_1401df2e0() { CRT_EHVectorDestructorIterator(this, 0x18, 2, BGSMessageIcon_dtor_d91a0); }
};
struct ConstraintTemplate_1401df2e0 {
    char unk00[0x28];
    ~ConstraintTemplate_1401df2e0() { TESModel_dtor_ea9e0((void**)this); }
};
struct BipedModelForm_1401df2e0 : FormBase_1401df2e0 {
    WorldModels_1401df2e0 worldModels;                // 08
    InventoryIcons_1401df2e0 inventoryIcons;          // 78
    MessageIcons_1401df2e0 messageIcons;              // 98
    ConstraintTemplate_1401df2e0 constraintTemplate;  // c8
    static void Clear(void* component) { ((BaseFormComponent*)component)->ClearDataComponent(); }
    __forceinline ~BipedModelForm_1401df2e0() {
        vtbl = TESBipedModelForm_vftable;
        Clear(&worldModels.unk00[0]);
        Clear(&worldModels.unk00[0x38]);
        Clear(&inventoryIcons.unk00[0]);
        Clear(&inventoryIcons.unk00[0x10]);
        Clear(&constraintTemplate);
    }
};
}

// sub_1401df2e0: TESBipedModelForm dtor body: vptr reset, member dtors, array dtors, base vptr; returns base vtable.
// body: MUDCRAB (skyrim_shared/forms/TESBipedModelForm_1df2e0.cpp)
void** TESBipedModelForm::Destruct() noexcept {
    SKD_FN(1401df2e0);
    ((BipedModelForm_1401df2e0*)this)->~BipedModelForm_1401df2e0();
    return (void**)BaseFormComponent_vftable;
}

// sub_1401df3e0  name: TESBipedModelForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// Calls vtbl slot +8 on five embedded subobjects; the last call is a tail call returning its result.
// Subobjects: 0x08 worldModels, 0x40 worldModels[1], 0x78 inventoryIcons, 0x88 inventoryIcons[1], 0xC8 constraintTemplate.
void TESBipedModelForm::InitializeDataComponent() {
    SKD_FN(1401df3e0);
    // Each subobject is a polymorphic member; its vtable slot 1 is called on it (slot types not in the shown headers).
    ((TESModelRDT*)this->worldModels)->InitializeDataComponent();  // src: GUESS (confidence: medium) (read off the code: vcall TESModelRDT)
    ((BaseFormComponent*)(&((Struct_1401df3e0_worldModels*)this->worldModels)->femaleModel))->InitializeDataComponent();
    ((BaseFormComponent*)(&this->inventoryIcons))->InitializeDataComponent();
    ((BaseFormComponent*)(&this->inventoryIcons[0x10]))->InitializeDataComponent();
    return (void)(((long long (*)(void*))(*(const BaseFormComponent_vtbl**)&this->constraintTemplate)->InitializeDataComponent)((char*)&this->constraintTemplate));
}

// sub_1401df430  name: TESBipedModelForm::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// sub_1401df430: calls vslot+0x10 on five embedded sub-objects in order; last call is a tail call.
// Offsets are inside the worldModels/inventoryIcons/messageIcons/constraintTemplate blocks, not typed members, so they stay as raw offsets.
void TESBipedModelForm::ClearDataComponent() {
    SKD_FN(1401df430);
    ((BaseFormComponent*)this->worldModels)->ClearDataComponent();
    ((BaseFormComponent*)&this->worldModels[1])->ClearDataComponent();
    ((BaseFormComponent*)&this->inventoryIcons)->ClearDataComponent();
    ((BaseFormComponent*)&((Struct_1401df2e0_base*)this)->unk88)->ClearDataComponent();
    return (void)(((void* (*)(void*))(*(const BaseFormComponent_vtbl**)&this->constraintTemplate)->ClearDataComponent)((char*)&this->constraintTemplate));
}

// sub_1401df4c0  name: TESBipedModelForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
void TESBipedModelForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401df4c0);
    Opaque_1401df4c0_castResult* castResult = (Opaque_1401df4c0_castResult*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESBipedModelForm_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result
    if (castResult) {
        Struct_1401df4c0_otherForm* otherForm = (Struct_1401df4c0_otherForm*)castResult;  // cast target; its slots pair with self's (src: GUESS (low))
        ((BaseFormComponent*)this->worldModels)->CopyComponent((BaseFormComponent*)&otherForm->worldModels);
        ((BaseFormComponent*)&this->worldModels[1])->CopyComponent((BaseFormComponent*)&otherForm->unk40);
        ((BaseFormComponent*)&this->inventoryIcons)->CopyComponent((BaseFormComponent*)&otherForm->inventoryIcons);
        ((BaseFormComponent*)this->messageIcons)->CopyComponent((BaseFormComponent*)&otherForm->messageIcons);
        ((BaseFormComponent*)&((Struct_1401df2e0_base*)this)->unk88)->CopyComponent((BaseFormComponent*)&otherForm->unk88);
        ((BaseFormComponent*)&this->messageIcons[1])->CopyComponent((BaseFormComponent*)&otherForm->unkB0);
        return (void)(((void* (*)(void*, void*))(*(const BaseFormComponent_vtbl**)&this->constraintTemplate)->CopyComponent)((char*)&this->constraintTemplate, &otherForm->constraintTemplate));
    }
    return;  // src: GUESS (low)
}

// sub_1401df8d0  name: TESBipedModelForm::GetWorldTESModel  // src: LE_MAP (?GetWorldTESModel@TESBipedModelForm@@QAEPAVTESModelTextureSwap@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* TESBipedModelForm::GetWorldTESModel(int index /* src: GUESS (medium) */) {
    SKD_FN(1401df8d0);
    int isNamed = BSFixedString_length((char*)&((Struct_1401df8d0_model_el*)(&this->worldModels[0].model))[(long long)index]);  // src: GUESS (low)
    if (isNamed == 0 && index == 1) index = 0;
    return (char*)((Struct_1401df8d0_worldModels_el*)this->worldModels)[(long long)index].model;
}

// sub_1401dfc30  name: TESBipedModelForm::~TESBipedModelForm  // src: COMMONLIB (vtable slot 0x0: ~TESBipedModelForm() override)
// sub_1401dfc30: TESBipedModelForm ctor (member init + optional sized delete when a2&1)
TESBipedModelForm* TESBipedModelForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1401dfc30);
    TESBipedModelForm* self = this;  // this object, same address as obj  // src: GUESS (high)
    *(void**)self = TESBipedModelForm_vftable;  // first vtable pointer (ctor stage 1)
    vcall10(&self->worldModels[0]);
    vcall10(&self->worldModels[1]);
    vcall10(&self->inventoryIcons);
    vcall10(((Struct_1401dfc30_self*)self)->femaleIcon);
    vcall10((char*)&self->constraintTemplate);
    TESModel_dtor_ea9e0((void**)&self->constraintTemplate);
    CRT_EHVectorDestructorIterator(&self->messageIcons[0], 0x18, 2, (void (*)(void*))BGSMessageIcon_dtor_d91a0);
    CRT_EHVectorDestructorIterator(&self->inventoryIcons, 0x10, 2, (void (*)(void*))TESTexture_dtor_46420);
    CRT_EHVectorDestructorIterator(&self->worldModels[0], 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor);
    *(void**)self = BaseFormComponent_vftable;  // final vtable pointer
    if (flags & 1)  // bit 0: free storage after destruction
        operator_delete_sized(self, 0xf0);
    return this;
}

// sub_1401df480  name: TESBipedModelForm::InitComponent  // src: FO4_PDB (TESBipedModelForm::InitComponent, obj order: same position between paired neighbours, sim 0.71)
// sub_1401df480: calls sub_1401ed110 on this+8, then tail-calls it on this+0x40 with the same second arg.
long long TESBipedModelForm::InitComponent(TESObjectARMO* apOwner /* name src: FO4_PDB */) {
    SKD_FN(1401df480);
    // Resolve texture sets for both subobjects with the same context.
    TESModelTextureSwap_InitItem(&(*(clib::TESFileContainer*)&this->worldModels[0].__vftable), apOwner);
    return TESModelTextureSwap_InitItem(&(this->worldModels[1].__vftable), apOwner);
}

// sub_1401df680  name: TESBipedModelForm::GetMessageIcon  // src: FO4_PDB (?GetMessageIcon@TESBipedModelForm@@SAPEBDPEAVTESForm@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.7)
// static
TESBipedModelForm* TESBipedModelForm::GetMessageIcon(TESForm* self, TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1401df680);
    Struct_1401df680_bipedForm* bipedForm = (Struct_1401df680_bipedForm*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(self, 0, TESForm_TypeDescriptor, TESBipedModelForm_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!bipedForm)
        return (TESBipedModelForm*)bipedForm;
    if (!refr)
        return (TESBipedModelForm*)(bipedForm->messageIcon);
    TESForm* owner = refr->GetOwner();  // src: GUESS (medium)
    int slot = 0;  // src: GUESS (low)
    if (owner && owner->formType == FormType::kNPC)
        slot = TESActorBase_GetSex((char*)owner);
    if (!(int)((long long (*)(char* const* self))BSFixedString_length)((char* const*)(&((Struct_1401df680_bipedForm_el*)bipedForm)[((long long)slot + 7)].icon)) && slot == 1)
        slot = 0;
    return (TESBipedModelForm*)(((Struct_1401df680_bipedForm_el*)bipedForm)[((long long)slot + 7)].icon);
}

// sub_1401df5b0  name: TESBipedModelForm::GetIcon  // src: FO4_PDB (?GetIcon@TESBipedModelForm@@SAPEBDPEAVTESForm@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.7)
// sub_1401df5b0: RTTI-cast a1 to TESBipedModelForm; return slot (a2 ? indexed : +0x80) of the cast result.
// static
TESBipedModelForm* TESBipedModelForm::GetIcon(TESForm* form /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1401df5b0);
    Struct_1401df5b0_castResult* castResult = (Struct_1401df5b0_castResult*)((void* (*)(void* obj, long kind, void* from, void* to, int flag))RTDynamicCast_a97da)(form, 0, TESForm_TypeDescriptor, TESBipedModelForm_TypeDescriptor, 0);  // src: GUESS (medium)
    char* bipedBase = (char*)castResult;  // src: GUESS (medium)
    if (castResult) {
        if (ref) {
            TESForm* owner = ref->GetOwner();  // src: GUESS (medium) owner of the reference
            int slot = 0;  // src: GUESS (medium)
            if (owner && owner->formType == FormType::kNPC)
                slot = ((int (*)(TESNPC* self))TESActorBase_GetSex)((TESNPC*)owner);  // src: GUESS (low)
            if (!(int)((long long (*)(void* self))BSFixedString_length)(bipedBase + 0x10 * (slot + 8LL)) && slot == 1)
                slot = 0;
            return (TESBipedModelForm*)(*(long long*)(bipedBase + 0x10 * (slot + 8LL)));
        } else {
            return (TESBipedModelForm*)(castResult->inventoryIcon);
        }
    }
    return (TESBipedModelForm*)castResult;
}

// sub_1401df810  name: TESBipedModelForm::GetWorldTESModel  // src: FO4_PDB (TESBipedModelForm::GetWorldTESModel, grow rv6 G1)
// static
char* TESBipedModelForm::GetWorldTESModel_1401df810(TESForm* apObj /* name src: FO4_PDB */, TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(1401df810);
    TESBipedModelForm* entry = (TESBipedModelForm*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(apObj, 0, desc_1420db9f8, desc_1420ded08, 0);  // src: GUESS (medium) dynamic cast to a typed record
    if (entry == 0) return 0;
    if (apRef == 0) return (char*)&entry->worldModels[0];
    TESForm* owner = apRef->GetOwner();  // GetOwner of ref (src: GUESS (low))
    int idx = 0;  // src: GUESS (low)
    if (owner != 0 && (char)owner->formType == 0x2b) idx = ((int (*)(TESNPC*))TESActorBase_GetSex)((TESNPC*)owner);  // src: GUESS (low)
    int check = ((long long (*)(void*))BSFixedString_length)((char*)&((Struct_1401df810_model_el*)(&entry->worldModels[0].model))[(long long)idx]);  // src: GUESS (low)
    if (check == 0 && idx == 1) idx = 0;
    return (char*)&((Struct_1401df810_worldModels_el*)(&entry->worldModels[0]))[(long long)idx];
}

// sub_1401df9c0  name: TESBipedModelForm::GetWorldModel  // src: FO4_PDB (order: between 1401df8d0 and 1401dfd40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 76, here 73)
// Opaque_1401df9c0_container: an object the code only passes on; src: SHAPE (class not known)
long long TESBipedModelForm::GetWorldModel(int index /* src: GUESS (low) */) {
    SKD_FN(1401df9c0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int slot = index;  // src: GUESS (low) - entry index, may be clamped to 0 below
    if (!((long long (*)(void* self))BSFixedString_length)(self + 0x10 + 0x38LL * index) && slot == 1)
        slot = 0;
    char* obj = self + 8 + 0x38LL * slot;  // src: GUESS (low) - 0x38-byte entry array at offset 8
    return (*(long long (**)(void*))(*(char**)obj + 0x20))(obj);
}

// sub_1401df920  name: TESBipedModelForm::GetIcon  // src: FO4_PDB (order: between 1401df8d0 and 1401dfd40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 71, here 67)
// Index 1 falls back to slot 0 when the entry at index 1 fails the check.
// sub_1401df920: select entry index (1 -> 0 fallback when sub_140eb1380 returns 0), return qword slot
long long TESBipedModelForm::GetIcon_1401df920(int index /* src: GUESS (medium) */) {
    SKD_FN(1401df920);
    char* table /* src: GUESS (low) */ = (char*)this;
    int selected = index;  // src: GUESS (medium)
    if (!(int)((long long (*)(void* self))BSFixedString_length)(table + 0x10 * (index + 8LL)) && selected == 1)
        selected = 0;
    return *(long long*)(table + 0x10 * (selected + 8LL));
}

// sub_1401df970  name: TESBipedModelForm::GetMessageIcon  // src: FO4_PDB (order: between 1401df920 and 1401df9c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 69)
long long TESBipedModelForm::GetMessageIcon_1401df970(int idx /* src: GUESS (medium) */) {
    SKD_FN(1401df970);
    char* base /* src: GUESS (low) */ = (char*)this;
    s64 index = idx;  // src: GUESS (medium)
    if (!(unsigned int)((long long (*)(void* self))BSFixedString_length)(base + 0x18 * (idx + 7LL)) && index == 1)
        index = 0;
    return *(long long*)(base + 0x18 * (index + 7LL));
}
