// TESBipedModelForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESBipedModelForm/TESBipedModelForm.cpp, src/shared/tesforms/TESBipedModelForm/TESBipedModelForm_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESBipedModelForm;

struct TESObjectARMO;  // classhdr: method type
struct TESBipedModelForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESBipedModelForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESBipedModelForm* self);
    /* 002 */ void (*ClearDataComponent)(TESBipedModelForm* self);
    /* 003 */ void (*CopyComponent)(TESBipedModelForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESBipedModelForm_vtbl) == 0x20, "TESBipedModelForm vtable");

struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESBipedModelForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESBipedModelForm();                // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401df3e0
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401df430
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401df4c0

    // flat union member was: const TESBipedModelForm_vtbl* vtbl;           // classhdr: vtable access

    clib::TESModelTextureSwap worldModels[2]; // 08  TESModelTextureSwap [Sexes::kTotal]
    unsigned char inventoryIcons[0x20];                // 78  TESIcon [Sexes::kTotal]
    clib::BGSMessageIcon messageIcons[2];     // 98  BGSMessageIcon [Sexes::kTotal]
    clib::BV_TESBipedModelForm_constraintTemplate constraintTemplate; // C8  TESModelRDT (view: our accesses)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct() noexcept;                       // sub_1401df2e0
    SKD_METHOD char* GetWorldTESModel(int index /* src: GUESS (medium) */); // sub_1401df8d0
    __declspec(noinline) TESBipedModelForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1401dfc30
    SKD_METHOD long long InitComponent(TESObjectARMO* apOwner /* name src: FO4_PDB */); // sub_1401df480
    SKD_METHOD void* Construct();                       // sub_1401df1d0
    static SKD_METHOD TESBipedModelForm* GetMessageIcon(TESForm* self, TESObjectREFR* refr /* src: GUESS (medium) */); // sub_1401df680
    static SKD_METHOD TESBipedModelForm* GetIcon(TESForm* form /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1401df5b0
    static SKD_METHOD char* GetWorldTESModel_1401df810(TESForm* apObj /* name src: FO4_PDB */, TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_1401df810
    SKD_METHOD long long GetWorldModel(int index /* src: GUESS (low) */); // sub_1401df9c0
    SKD_METHOD long long GetIcon_1401df920(int index /* src: GUESS (medium) */); // sub_1401df920
    SKD_METHOD long long GetMessageIcon_1401df970(int idx /* src: GUESS (medium) */); // sub_1401df970
};

static_assert(sizeof(TESBipedModelForm) == 0xF0, "TESBipedModelForm layout");
static_assert(offsetof(TESBipedModelForm, worldModels) == 0x08, "TESBipedModelForm layout");
static_assert(offsetof(TESBipedModelForm, inventoryIcons) == 0x78, "TESBipedModelForm layout");
static_assert(offsetof(TESBipedModelForm, messageIcons) == 0x98, "TESBipedModelForm layout");
static_assert(offsetof(TESBipedModelForm, constraintTemplate) == 0xC8, "TESBipedModelForm layout");
