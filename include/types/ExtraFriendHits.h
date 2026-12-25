// ExtraFriendHits -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFriendHits.cpp;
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
struct ExtraFriendHits;

struct ExtraFriendHits_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFriendHits* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFriendHits* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFriendHits_vtbl) == 0x18, "ExtraFriendHits vtable");

struct ExtraFriendHits : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFriendHits();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401853b0

    // flat union member was: const ExtraFriendHits_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<clib::AITimeStamp> hits;   // 10  BSTArray<AITimeStamp>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b2c0
    SKD_METHOD ExtraFriendHits* Destruct_14017ca80(char freeMemory /* src: GUESS (medium) */); // sub_14017ca80
    SKD_METHOD void AddHit();                           // sub_140185180
    SKD_METHOD unsigned GetHitCount();                  // sub_140185260
    SKD_METHOD void RemoveOldHits();                    // sub_1401852d0
};

static_assert(sizeof(ExtraFriendHits) == 0x28, "ExtraFriendHits layout");
static_assert(offsetof(ExtraFriendHits, next) == 0x08, "ExtraFriendHits layout");
static_assert(offsetof(ExtraFriendHits, hits) == 0x10, "ExtraFriendHits layout");
