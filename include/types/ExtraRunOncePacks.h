// ExtraRunOncePacks -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRunOncePacks.cpp, src/shared/tesforms/ExtraRunOncePacks_p2.cpp, src/shared/tesforms/ExtraRunOncePacks_p3.cpp;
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
struct RunOncePackage;
struct ExtraRunOncePacks;

struct Opaque_14018f910_unused3;  // classhdr: method type
struct Opaque_14018f910_context;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct ExtraRunOncePacks_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRunOncePacks* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRunOncePacks* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRunOncePacks_vtbl) == 0x18, "ExtraRunOncePacks vtable");

struct ExtraRunOncePacks : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRunOncePacks();                // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182910

    // flat union member was: const ExtraRunOncePacks_vtbl* vtbl;           // classhdr: vtable access

    clib::BSSimpleList<RunOncePackage*>* packages; // 10  BSSimpleList<RunOncePackage*>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_1401826a0();             // sub_1401826a0
    SKD_METHOD BSExtraData* Destruct_14018f910(unsigned long long deleteFlags /* src: GUESS (high) */, Opaque_14018f910_unused3* unused3 /* src: GUESS (low) */, Opaque_14018f910_context* context /* src: GUESS (medium) */); // sub_14018f910
    SKD_METHOD void* Construct();                       // sub_140182610
    SKD_METHOD void AddRunOncePack(TESPackage* key /* src: GUESS (medium) */, unsigned long long byte_val /* src: GUESS (medium) */); // sub_1401827d0
};

static_assert(sizeof(ExtraRunOncePacks) == 0x18, "ExtraRunOncePacks layout");
static_assert(offsetof(ExtraRunOncePacks, next) == 0x08, "ExtraRunOncePacks layout");
static_assert(offsetof(ExtraRunOncePacks, packages) == 0x10, "ExtraRunOncePacks layout");
