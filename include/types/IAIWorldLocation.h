// IAIWorldLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAIWorldLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAIWorldLocation;

struct NiPoint3;  // classhdr: method type
struct IAIWorldLocation_vtbl {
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
static_assert(sizeof(IAIWorldLocation_vtbl) == 0xB8, "IAIWorldLocation vtable");

struct IAIWorldLocation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAIWorldLocation();                 // slot 000
    virtual IAIWorldLocation* Clone();                  // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void RecycleChildren();                     // slot 002  signature unknown
    virtual uint8_t IsInSameSpaceAs(void* a2);          // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void GetRefDistanceSqFrom();                // slot 004  signature unknown
    virtual bool IsRefAt(void* a2);                     // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void GetOrientation();                      // slot 006  signature unknown
    virtual NiPoint3* GetLocationCoord();               // slot 007  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void* GetParentCell();                      // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void GetWorldSpace();                       // slot 009  signature unknown
    virtual void GetRadius();                           // slot 00A  signature unknown
    virtual void IsMobile();                            // slot 00B  signature unknown
    virtual void GetPathingShouldOrientAtEnd();         // slot 00C  signature unknown
    virtual void GetPreferSoftPathing();                // slot 00D  signature unknown
    virtual void GetPathingOrientAtEndTolerance();      // slot 00E  signature unknown
    virtual void GetWorldLocation();                    // slot 00F  signature unknown
    virtual bool IsSpherical();                         // slot 010  signature: slot_sigs.csv (LE_MAP: BGSAIWorldLocation::IsSpherical)
    virtual void GetAsRef();                            // slot 011  signature unknown
    virtual bool IsValid();                             // slot 012  signature: slot_sigs.csv (LE_MAP: BGSAIWorldLocation::IsValid)
    virtual void QType();                               // slot 013  signature unknown
    virtual void SaveGame(void* a2);                    // slot 014  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void LoadGame();                            // slot 015  signature unknown
    virtual void InitLoadGame();                        // slot 016  signature unknown

    // flat union member was: const IAIWorldLocation_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAIWorldLocation* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140449780
    SKD_METHOD void DispatchKeyedHandler();             // sub_140450980
};

static_assert(sizeof(IAIWorldLocation) == 0x8, "IAIWorldLocation layout");
