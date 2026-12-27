// BGSOpenCloseForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSOpenCloseForm.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectREFR;
struct BGSOpenCloseForm;

struct BGSOpenCloseForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSOpenCloseForm* self, unsigned int flags);
    /* 001 */ void (*HandleOpen)(BGSOpenCloseForm* self, TESObjectREFR* target, TESObjectREFR* activator);
    /* 002 */ void (*HandleClose)(BGSOpenCloseForm* self, TESObjectREFR* target, TESObjectREFR* activator);
    /* 003 */ void* GetBlockActivatesWhileOpening;  // src: LE_MAP
};
static_assert(sizeof(BGSOpenCloseForm_vtbl) == 0x20, "BGSOpenCloseForm vtable");

struct NiControllerSequence;  // classhdr: method type
struct BGSOpenCloseForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSOpenCloseForm();                 // slot 000
    virtual void HandleOpen(TESObjectREFR* target, TESObjectREFR* activator); // slot 001
    virtual void HandleClose(TESObjectREFR* target, TESObjectREFR* activator); // slot 002
    virtual void GetBlockActivatesWhileOpening();       // slot 003  signature unknown

    // flat union member was: const BGSOpenCloseForm_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool SetOpenState(char openFlag /* src: GUESS (medium) */, char notifyFlag /* src: GUESS (low) */); // sub_1401d9eb0
    SKD_METHOD unsigned int GetOpenState();             // sub_1401da110
    SKD_METHOD BGSOpenCloseForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14027acd0
    static SKD_METHOD void HandleActivate(TESObjectREFR* self, TESObjectREFR* activator /* src: GUESS (high) */); // sub_1401d9590
    static SKD_METHOD void HandleAnimEnd(TESObjectREFR* self, NiControllerSequence* evt); // sub_1401d99b0
    static SKD_METHOD void SnapHavokTo3D(TESObjectREFR* self); // sub_1401da270
};

static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm layout");
