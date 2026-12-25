// ArmorRatingVisitorBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/ArmorRatingVisitorBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct InventoryEntryData;
struct TESBoundObject;
struct TESObjectARMO;
struct ArmorRatingVisitorBase;

struct ArmorRatingVisitorBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ArmorRatingVisitorBase* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(ArmorRatingVisitorBase* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
    /* 004 */ bool (*HaveNotVisitedArmor)(ArmorRatingVisitorBase* self, TESObjectARMO* armor);
    /* 005 */ void (*VisitArmor)(ArmorRatingVisitorBase* self, TESObjectARMO* armor);
};
static_assert(sizeof(ArmorRatingVisitorBase_vtbl) == 0x30, "ArmorRatingVisitorBase vtable");

struct ArmorRatingVisitorBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArmorRatingVisitorBase();           // slot 000
    virtual SKD_METHOD long long Visit(InventoryEntryData* objPtr /* src: GUESS (medium) */); // slot 001  sub_14073ae00
    virtual bool ShouldVisit(InventoryEntryData* entryData, TESBoundObject* object); // slot 002
    virtual void VisitImpl();                           // slot 003  signature unknown
    virtual bool HaveNotVisitedArmor(TESObjectARMO* armor); // slot 004
    virtual void VisitArmor(TESObjectARMO* armor);      // slot 005

    // flat union member was: const ArmorRatingVisitorBase_vtbl* vtbl;      // classhdr: vtable access

    Actor* actor;                             // 08
    float armorSum;                           // 10
    float armorPerks;                         // 14
    float lightArmorRating;                   // 18
    float heavyArmorRating;                   // 1C
};

static_assert(sizeof(ArmorRatingVisitorBase) == 0x20, "ArmorRatingVisitorBase layout");
static_assert(offsetof(ArmorRatingVisitorBase, actor) == 0x08, "ArmorRatingVisitorBase layout");
static_assert(offsetof(ArmorRatingVisitorBase, armorSum) == 0x10, "ArmorRatingVisitorBase layout");
static_assert(offsetof(ArmorRatingVisitorBase, armorPerks) == 0x14, "ArmorRatingVisitorBase layout");
static_assert(offsetof(ArmorRatingVisitorBase, lightArmorRating) == 0x18, "ArmorRatingVisitorBase layout");
static_assert(offsetof(ArmorRatingVisitorBase, heavyArmorRating) == 0x1C, "ArmorRatingVisitorBase layout");
