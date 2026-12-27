// BGSAIWorldLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAIWorldLocation.cpp;
// keep it in step with the class file.
// REAL BASES: IAIWorldLocation at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAIWorldLocation=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAIWorldLocation.h"

struct BGSAIWorldLocation;

struct BGSAIWorldLocation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Clone;  // src: LE_MAP
    /* 002 */ void* RecycleChildren;  // src: LE_MAP
    /* 003 */ void* IsInSameSpaceAs;  // src: LE_MAP
    /* 004 */ void* GetRefDistanceSqFrom;  // src: LE_MAP
    /* 005 */ void* IsRefAt;  // src: LE_MAP
    /* 006 */ void* GetOrientation;  // src: LE_MAP
    /* 007 */ void* GetLocationCoord;  // src: LE_MAP
    /* 008 */ void* GetParentCell;  // src: LE_MAP
    /* 009 */ void* GetWorldSpace;  // src: LE_MAP
    /* 00A */ void* GetRadius;  // src: LE_MAP
    /* 00B */ void* IsMobile;  // src: LE_MAP
    /* 00C */ void* GetPathingShouldOrientAtEnd;  // src: LE_MAP
    /* 00D */ void* GetPreferSoftPathing;  // src: LE_MAP
    /* 00E */ void* GetPathingOrientAtEndTolerance;  // src: LE_MAP
    /* 00F */ void* GetWorldLocation;  // src: LE_MAP
    /* 010 */ void* IsSpherical;  // src: LE_MAP
    /* 011 */ void* GetAsRef;  // src: LE_MAP
    /* 012 */ void* IsValid;  // src: LE_MAP
    /* 013 */ void* QType;  // src: LE_MAP
    /* 014 */ void* SaveGame;  // src: LE_MAP
    /* 015 */ void* LoadGame;  // src: LE_MAP
    /* 016 */ void* InitLoadGame;  // src: LE_MAP
};
static_assert(sizeof(BGSAIWorldLocation_vtbl) == 0xB8, "BGSAIWorldLocation vtable");

struct BGSAIWorldLocation : public IAIWorldLocation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAIWorldLocation();               // slot 000
    virtual void RecycleChildren() override;            // slot 002  retail: sub_140447a30
    virtual uint8_t IsInSameSpaceAs(void* a2) override; // slot 003  retail: sub_140447a40
    virtual bool IsSpherical() override;                // slot 010  retail: sub_140447ac0
    virtual void GetAsRef() override;                   // slot 011  retail: sub_140447ad0
    virtual bool IsValid() override;                    // slot 012  retail: sub_140447af0

    // flat union member was: const BGSAIWorldLocation_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsInSameSpaceAs(void** apThatRef /* name src: FO4_PDB */); // sub_140447a40
    SKD_METHOD char HasAnyLocationData();               // sub_140447af0
    SKD_METHOD BGSAIWorldLocation* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404496c0
};

static_assert(sizeof(BGSAIWorldLocation) == 0x8, "BGSAIWorldLocation layout");
