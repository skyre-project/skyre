// TESAIForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAIForm/TESAIForm.cpp, src/shared/tesforms/TESAIForm/TESAIForm_p2.cpp;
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
struct TESAIForm;

struct TESAIForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESAIForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESAIForm* self);
    /* 002 */ void (*ClearDataComponent)(TESAIForm* self);
    /* 003 */ void (*CopyComponent)(TESAIForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESAIForm_vtbl) == 0x20, "TESAIForm vtable");

struct TESAIForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAIForm();                        // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401de800
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401de820
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401de830

    // flat union member was: const TESAIForm_vtbl* vtbl;                   // classhdr: vtable access

    clib::AIDATA_GAME aiData;                 // 08  AIDATA_GAME
    unsigned char _pad_14[0x4];
    clib::PackageList aiPackages;             // 18  PackageList

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1401de750
    SKD_METHOD void** Destruct();                       // sub_1401de7b0
    SKD_METHOD TESAIForm* CopyComponent_1401de830(BaseFormComponent* rhs); // sub_1401de830
    SKD_METHOD void SetAIData(unsigned char* pAIData /* name src: FO4_PDB */);  // sub_1401dec00
    SKD_METHOD __int64 SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1401def00
    SKD_METHOD void LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */);             // sub_1401defb0
    SKD_METHOD TESAIForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401df010
    SKD_METHOD void CopyAIData(char* src /* src: GUESS (medium) */);   // sub_1401de8f0
    static SKD_METHOD float GetConfidenceLevel(float a); // sub_1401dea40
    SKD_METHOD unsigned int SetAggression(char* b, char* c); // sub_1401de970
    SKD_METHOD unsigned char GetConfidence();           // sub_1401dead0
};

static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm layout");
static_assert(offsetof(TESAIForm, aiData) == 0x08, "TESAIForm layout");
static_assert(offsetof(TESAIForm, aiPackages) == 0x18, "TESAIForm layout");
