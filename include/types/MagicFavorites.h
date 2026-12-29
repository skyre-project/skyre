// MagicFavorites -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicFavorites.cpp, src/shared/tesforms/MagicFavorites.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<MagicFavorites,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct TESForm;
struct MagicFavorites;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct MagicFavorites_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicFavorites* self, unsigned int flags);
};
static_assert(sizeof(MagicFavorites_vtbl) == 0x8, "MagicFavorites vtable");

struct SpellItem;  // classhdr: method type
struct MagicFavorites : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicFavorites();                   // slot 000

    // flat union member was: const MagicFavorites_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_8[0x1];
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSTArray<TESForm*> spells;          // 10  BSTArray<TESForm*>
    clib::BSTArray<TESForm*> hotkeys;         // 28  BSTArray<TESForm*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicFavorites* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140661d60
    SKD_METHOD void SortedFormSet_AddSpellOrScroll(char* form /* src: GUESS (medium) */); // sub_140951050
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140951590
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */); // sub_140951650
    SKD_METHOD void ValidateFavorites();                // sub_1409513d0
    static SKD_METHOD void ValidateFavoriteEntry();     // sub_1408b5770
    SKD_METHOD void RemoveFavorite(uint64_t val);       // sub_140951150
    SKD_METHOD bool IsFavorite_51230(SpellItem* value /* src: GUESS (low) */); // sub_140951230
};

static_assert(sizeof(MagicFavorites) == 0x40, "MagicFavorites layout");
// inherit.py: __vftable_BSTSingletonSDM_ at 0x08 was padding inside a base
static_assert(offsetof(MagicFavorites, pad09) == 0x09, "MagicFavorites layout");
static_assert(offsetof(MagicFavorites, pad0A) == 0x0A, "MagicFavorites layout");
static_assert(offsetof(MagicFavorites, pad0C) == 0x0C, "MagicFavorites layout");
static_assert(offsetof(MagicFavorites, spells) == 0x10, "MagicFavorites layout");
static_assert(offsetof(MagicFavorites, hotkeys) == 0x28, "MagicFavorites layout");
