// ExtraGuardedRefData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraGuardedRefData.cpp, src/shared/tesforms/ExtraGuardedRefData_p2.cpp;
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
struct ExtraGuardedRefData;

struct Actor;  // classhdr: method type
struct ExtraGuardedRefData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraGuardedRefData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraGuardedRefData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraGuardedRefData_vtbl) == 0x18, "ExtraGuardedRefData vtable");

struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ExtraGuardedRefData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraGuardedRefData();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186b70
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* a2__p) override; // slot 002  sub_140186aa0

    // flat union member was: const ExtraGuardedRefData_vtbl* vtbl;         // classhdr: vtable access

    clib::BSTArray<void> guards;              // 10  BSTArray<GuardInfo>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b320
    SKD_METHOD ExtraGuardedRefData* Destruct_14017cbc0(char freeFlags /* src: GUESS (medium) */); // sub_14017cbc0
    SKD_METHOD void AddGuard(Actor* ref /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */);      // sub_1401866b0
    SKD_METHOD void RemoveGuard(const TESForm* form);   // sub_1401867e0
    SKD_METHOD void NotifyGuardsAboutActivation(TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */); // sub_1401868f0
};

static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData layout");
static_assert(offsetof(ExtraGuardedRefData, next) == 0x08, "ExtraGuardedRefData layout");
static_assert(offsetof(ExtraGuardedRefData, guards) == 0x10, "ExtraGuardedRefData layout");
