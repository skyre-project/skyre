// TESWindListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWindListener.cpp;
// keep it in step with the class file.
// REAL BASES: bhkWindListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkWindListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkWindListener.h"

struct hkpEntity;
struct TESWindListener;

struct TESWindListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWindListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(TESWindListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(TESWindListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(TESWindListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(TESWindListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(TESWindListener* self, hkpEntity* entity);
    /* 006 */ void (*Update)(TESWindListener* self, float delta);
    /* 007 */ bool (*ContactPointAddedCallback)(TESWindListener* self, void* point);
    /* 008 */ bool (*ContactPointRemovedCallback)(TESWindListener* self, void* point);
    /* 009 */ void* Unk;
    /* 00A */ void* GetRandom;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(TESWindListener_vtbl) == 0x58, "TESWindListener vtable");

struct TESWindListener : public bhkWindListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWindListener();                  // slot 000
    virtual void GetRandom() override;                  // slot 00A  retail: sub_140409b80

    // flat union member was: const TESWindListener_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESWindListener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402d3a00
    __declspec(noinline) float GetRandom(float halfRange /* src: GUESS (medium) */);               // sub_140409b80
};

static_assert(sizeof(TESWindListener) == 0x18, "TESWindListener layout");
static_assert(offsetof(TESWindListener, unk08) == 0x08, "TESWindListener layout");
static_assert(offsetof(TESWindListener, isEnabled) == 0x0C, "TESWindListener layout");
static_assert(offsetof(TESWindListener, trackedObjects) == 0x10, "TESWindListener layout");
