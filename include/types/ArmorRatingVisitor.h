// ArmorRatingVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/ArmorRatingVisitor.cpp;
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
struct ArmorRatingVisitor;

struct ArmorRatingVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ArmorRatingVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(ArmorRatingVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
    /* 004 */ bool (*HaveNotVisitedArmor)(ArmorRatingVisitor* self, TESObjectARMO* armor);
    /* 005 */ void (*VisitArmor)(ArmorRatingVisitor* self, TESObjectARMO* armor);
};
static_assert(sizeof(ArmorRatingVisitor_vtbl) == 0x30, "ArmorRatingVisitor vtable");

struct ArmorRatingVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArmorRatingVisitor();               // slot 000
    virtual void Visit();                               // slot 001  signature unknown
    virtual bool ShouldVisit(InventoryEntryData* entryData, TESBoundObject* object); // slot 002
    virtual void VisitImpl();                           // slot 003  signature unknown
    virtual SKD_METHOD unsigned int HaveNotVisitedArmor(TESObjectARMO* needle /* src: GUESS (medium) */); // slot 004  sub_14073ad90
    virtual SKD_METHOD unsigned long long VisitArmor(TESObjectARMO* item /* src: GUESS (high) */); // slot 005  sub_14073ad00

    // flat union member was: const ArmorRatingVisitor_vtbl* vtbl;          // classhdr: vtable access

    Actor* actor;                             // 08
    float armorSum;                           // 10
    float armorPerks;                         // 14
    float lightArmorRating;                   // 18
    float heavyArmorRating;                   // 1C
    clib::BV_ArmorRatingVisitor_armors armors; // 20  BSScrapArray<TESObjectARMO*> (view: our accesses)
    uint32_t armorCount;                      // 38  std::uint32_t  // src: GUESS (confidence: high) (size of the armors array, loop bound in HaveNotVisitedArmor)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(ArmorRatingVisitor) == 0x40, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, actor) == 0x08, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, armorSum) == 0x10, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, armorPerks) == 0x14, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, lightArmorRating) == 0x18, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, heavyArmorRating) == 0x1C, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, armors) == 0x20, "ArmorRatingVisitor layout");
static_assert(offsetof(ArmorRatingVisitor, armorCount) == 0x38, "ArmorRatingVisitor layout");
