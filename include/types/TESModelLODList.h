// TESModelLODList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelLODList.cpp, src/shared/tesforms/TESModelLODList_p2.cpp;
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
struct TESModelLODList;

struct TESModelLODList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelLODList* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModelLODList* self);
    /* 002 */ void (*ClearDataComponent)(TESModelLODList* self);
    /* 003 */ void (*CopyComponent)(TESModelLODList* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESModelLODList_vtbl) == 0x20, "TESModelLODList vtable");

struct TESModelLODList : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelLODList();                  // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401ec610
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401ec620
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401ec8e0

    // flat union member was: const TESModelLODList_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<void> lodModels;           // 08  BSTArray<void>  // src: GUESS (confidence: medium) (array of new model texture swap objects, copied one by one from the source)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESModelLODList* Construct();            // sub_1401ec530
    __declspec(noinline) void** Destruct();                       // sub_1401ec590
    SKD_METHOD long long CopyFrom(void* input /* src: GUESS (low) */); // sub_1401ec8e0
    SKD_METHOD TESModelLODList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401ecb00
    SKD_METHOD long long Clear();                       // sub_1401eca50
};

static_assert(sizeof(TESModelLODList) == 0x20, "TESModelLODList layout");
static_assert(offsetof(TESModelLODList, lodModels) == 0x08, "TESModelLODList layout");
