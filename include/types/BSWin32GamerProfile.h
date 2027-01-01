// BSWin32GamerProfile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32GamerProfile.cpp;
// keep it in step with the class file.
// REAL BASES: BSGamerProfile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGamerProfile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGamerProfile.h"

struct BSWin32GamerProfile;

struct BSWin32GamerProfile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32GamerProfile* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
    /* 002 */ void* SaveControls;  // src: FO4_PDB
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
};
static_assert(sizeof(BSWin32GamerProfile_vtbl) == 0x40, "BSWin32GamerProfile vtable");

struct BSWin32GamerProfile : public BSGamerProfile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32GamerProfile();              // slot 000
    virtual void SaveControls(uint8_t* a2, uint32_t a3) override; // slot 002  retail: sub_140cfadc0

    // flat union member was: const BSWin32GamerProfile_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32GamerProfile* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cfad30
    static __declspec(noinline) long long* GetSingleton();        // sub_140cfac80
};

static_assert(sizeof(BSWin32GamerProfile) == 0xC0, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, profileEventSource) == 0x08, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk20) == 0x20, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk30) == 0x30, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk38) == 0x38, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk48) == 0x48, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk50) == 0x50, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk58) == 0x58, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk60) == 0x60, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk68) == 0x68, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk70) == 0x70, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk78) == 0x78, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk80) == 0x80, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk88) == 0x88, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk90) == 0x90, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unk98) == 0x98, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unkA0) == 0xA0, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unkA8) == 0xA8, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unkB0) == 0xB0, "BSWin32GamerProfile layout");
static_assert(offsetof(BSWin32GamerProfile, unkB8) == 0xB8, "BSWin32GamerProfile layout");
