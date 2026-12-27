// ExtraCollisionData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCollisionData.cpp;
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
struct CollisionData;
struct ExtraCollisionData;

struct ExtraCollisionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCollisionData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCollisionData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCollisionData_vtbl) == 0x18, "ExtraCollisionData vtable");

struct ExtraCollisionData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCollisionData();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401866a0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186670

    // flat union member was: const ExtraCollisionData_vtbl* vtbl;          // classhdr: vtable access

    CollisionData* collisionData;             // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14017c610
    SKD_METHOD void** Destruct();                       // sub_140186630
    SKD_METHOD unsigned int IsNotEqual_140186670(BSExtraData* rhs); // sub_140186670
};

static_assert(sizeof(ExtraCollisionData) == 0x18, "ExtraCollisionData layout");
static_assert(offsetof(ExtraCollisionData, next) == 0x08, "ExtraCollisionData layout");
static_assert(offsetof(ExtraCollisionData, collisionData) == 0x10, "ExtraCollisionData layout");
