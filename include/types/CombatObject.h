// CombatObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatObject.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatObject;

struct CombatObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatObject* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatObject* self);
    /* 003 */ void (*SaveGame)(CombatObject* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatObject* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatObject_vtbl) == 0x28, "CombatObject vtable");

struct CombatObject : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatObject();                     // slot 000
    virtual uint32_t GetObjectType();                   // slot 002
    virtual void SaveGame(BGSSaveGameBuffer* buf);      // slot 003
    virtual void LoadGame(BGSLoadGameBuffer* buf);      // slot 004

    // flat union member was: const CombatObject_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14080d9c0
    static SKD_METHOD void Save(BGSSaveGameBuffer* self /* src: GUESS (medium) */, void* obj__p); // sub_140854fa0
};

static_assert(sizeof(CombatObject) == 0x10, "CombatObject layout");
static_assert(offsetof(CombatObject, _refCount) == 0x08, "CombatObject layout");
static_assert(offsetof(CombatObject, unk0C) == 0x0C, "CombatObject layout");
