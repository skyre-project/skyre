// ExtraFollower -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFollower.cpp;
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
struct ExtraFollower;

struct ExtraFollower_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFollower* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFollower* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFollower_vtbl) == 0x18, "ExtraFollower vtable");

struct Actor;  // classhdr: method type
struct ExtraFollower : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFollower();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180c00

    // flat union member was: const ExtraFollower_vtbl* vtbl;               // classhdr: vtable access

    clib::BSTArray<void> actorFollowers;      // 10  BSTArray<FollowerInfo>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b260
    SKD_METHOD ExtraFollower* Destruct_14017c9a0(char flags /* src: GUESS (medium) */); // sub_14017c9a0
    SKD_METHOD void RemoveNonFollowers(Actor* predicateArg /* src: GUESS (medium) */); // sub_140180a90
};

static_assert(sizeof(ExtraFollower) == 0x28, "ExtraFollower layout");
static_assert(offsetof(ExtraFollower, next) == 0x08, "ExtraFollower layout");
static_assert(offsetof(ExtraFollower, actorFollowers) == 0x10, "ExtraFollower layout");
