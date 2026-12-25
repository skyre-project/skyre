// CombatCoverSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatCoverSearch/CombatCoverSearch.cpp, src/game/ai/combat/CombatCoverSearch/CombatCoverSearch_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatCoverSearch;

struct CombatCoverSearch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatCoverSearch* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatCoverSearch* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatCoverSearch* self);
    /* 003 */ void (*SaveGame)(CombatCoverSearch* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatCoverSearch* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatCoverSearch_vtbl) == 0x28, "CombatCoverSearch vtable");

struct CombatCoverSearch : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverSearch();                // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408145e0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140814330
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140814520

    // flat union member was: const CombatCoverSearch_vtbl* vtbl;           // classhdr: vtable access

    uint32_t unk10;                           // 10  std::uint32_t
    uint8_t unk14[4];                         // 14  std::uint8_t [0x4]
    uint8_t agentRadius[4];                   // 18  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (radius given to the path checks; navmesh edges under twice this are refused)
    uint8_t unk1C[4];                         // 1C  std::uint8_t [0x4]
    uint8_t unk20[1];                         // 20  std::uint8_t [0x1]
    uint8_t unk21[3];                         // 21  std::uint8_t [0x3]
    uint8_t minDistance[4];                   // 24  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (cover points closer than this to the point at 38 are rejected)
    uint8_t maxDistance[4];                   // 28  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (cover points farther than this from the point at 38 are rejected)
    uint8_t unk2C[12];                        // 2C  std::uint8_t [0xC]
    uint8_t unk38[16];                        // 38  std::uint8_t [0x10]
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x8];
    uint32_t secondaryThreatCount;            // 58  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over positions that cover must keep a minimum threat distance from)
    unsigned char _pad_5C[0x4];
    void* coverValidator;                     // 60  // src: GUESS (confidence: medium) (optional object whose virtual call may refuse the found cover point)
    void* coverSearchResult;                  // 68  // src: FO4_PDB (confidence: high) CombatCoverSearch::pCoverSearchResult (old: combatProjectileAimController)
    uint8_t checkStatus[4];                   // 70  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (result code of the cover check, 16 means success; saved and loaded)
    uint8_t unk74[20];                        // 74  std::uint8_t [0x14]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Destruct();                    // sub_140814180
    SKD_METHOD void Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140814330
    SKD_METHOD __int64 LoadFromBuffer(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140814520
    SKD_METHOD CombatCoverSearch* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_140816100
    SKD_METHOD bool AllPointsClear(const float* point /* src: GUESS (medium) */, float minDist /* src: GUESS (medium) */); // sub_140813c70
    SKD_METHOD CombatCoverSearch* Construct(char* initData /* src: GUESS (low) */);           // sub_140814110
    SKD_METHOD int SetCoverLocation(long long* srcRef /* src: GUESS (medium) */); // sub_1408141f0
    SKD_METHOD unsigned long ReleaseSearchLock();       // sub_1408142c0
    SKD_METHOD void Destruct_140813af0();               // sub_140813af0
    SKD_METHOD void StartedSearch();                    // sub_1408141b0
    SKD_METHOD unsigned GetObjectType_140816d00();      // sub_140816d00
};

static_assert(sizeof(CombatCoverSearch) == 0x88, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, _refCount) == 0x08, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk0C) == 0x0C, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk10) == 0x10, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk14) == 0x14, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, agentRadius) == 0x18, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk1C) == 0x1C, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk20) == 0x20, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk21) == 0x21, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, minDistance) == 0x24, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, maxDistance) == 0x28, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk2C) == 0x2C, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk38) == 0x38, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk48) == 0x48, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, secondaryThreatCount) == 0x58, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, coverValidator) == 0x60, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, coverSearchResult) == 0x68, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, checkStatus) == 0x70, "CombatCoverSearch layout");
static_assert(offsetof(CombatCoverSearch, unk74) == 0x74, "CombatCoverSearch layout");
