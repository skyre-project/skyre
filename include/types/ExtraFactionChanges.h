// ExtraFactionChanges -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFactionChanges.cpp, src/game/actors/ExtraFactionChanges.cpp;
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
struct TESFaction;
struct ExtraFactionChanges;

struct ExtraFactionChanges_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFactionChanges* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFactionChanges* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFactionChanges_vtbl) == 0x18, "ExtraFactionChanges vtable");

struct TESNPC;  // classhdr: method type
struct ExtraFactionChanges : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFactionChanges();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185fc0

    // flat union member was: const ExtraFactionChanges_vtbl* vtbl;         // classhdr: vtable access

    clib::BSTArray<clib::FACTION_RANK> factionChanges; // 10  BSTArray<FACTION_RANK>
    TESFaction* crimeFaction;                 // 28
    bool removeCrimeFaction;                  // 30
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraFactionChanges* Construct_14017b1f0(); // sub_14017b1f0
    SKD_METHOD void* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14017c8c0
    SKD_METHOD void* Construct_1401856a0(const char* src /* src: GUESS (medium) */); // sub_1401856a0
    SKD_METHOD unsigned IsMemberActive(TESFaction* key /* src: GUESS (medium) faction used as the map key */); // sub_140185a80
    SKD_METHOD bool HasFactionRankNone(TESFaction* key /* src: GUESS (high) */); // sub_140185b20
    SKD_METHOD void sub_1401857d0(long long entryPtr /* src: GUESS (medium) */); // sub_1401857d0
    __declspec(noinline) void ExpelFromAllFactions(TESNPC* src /* src: GUESS (medium) */); // sub_140185ce0
    SKD_METHOD void AddFactionChanges(void* src__p);    // sub_140185eb0
    SKD_METHOD bool SetEntryFlagByKey(TESFaction* faction, bool isFlagged /* src: GUESS (low) */); // sub_140185a00
    SKD_METHOD bool FindRank(TESFaction* key, int32_t* out); // sub_140185c50
};

static_assert(sizeof(ExtraFactionChanges) == 0x38, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, next) == 0x08, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, crimeFaction) == 0x28, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, removeCrimeFaction) == 0x30, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, pad31) == 0x31, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, pad32) == 0x32, "ExtraFactionChanges layout");
static_assert(offsetof(ExtraFactionChanges, pad34) == 0x34, "ExtraFactionChanges layout");
