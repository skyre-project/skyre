// ExtraInteraction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraInteraction.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct RefrInteraction;
struct ExtraInteraction;

struct ExtraInteraction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraInteraction* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraInteraction* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraInteraction_vtbl) == 0x18, "ExtraInteraction vtable");

struct TESObjectREFR;  // classhdr: method type
struct ExtraInteraction : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraInteraction();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c390
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018c370

    // flat union member was: const ExtraInteraction_vtbl* vtbl;            // classhdr: vtable access

    RefrInteraction* interaction;             // 10  BSTSmartPointer<RefrInteraction>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraInteraction* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_14018f3e0
    SKD_METHOD bool ShouldSave(TESObjectREFR* other /* src: GUESS (low) */); // sub_14018c2b0
    SKD_METHOD void FinishLoadGame(TESObjectREFR* target /* src: GUESS (low) */); // sub_14018c320
    SKD_METHOD ExtraInteraction* Construct_14018c280(void* ref__p); // sub_14018c280
    SKD_METHOD long long CallInteraction(void* b);      // sub_14018c300
};

static_assert(sizeof(ExtraInteraction) == 0x18, "ExtraInteraction layout");
static_assert(offsetof(ExtraInteraction, next) == 0x08, "ExtraInteraction layout");
static_assert(offsetof(ExtraInteraction, interaction) == 0x10, "ExtraInteraction layout");
