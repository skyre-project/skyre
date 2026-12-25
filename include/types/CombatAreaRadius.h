// CombatAreaRadius -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAreaRadius.cpp;
// keep it in step with the class file.
// REAL BASES: CombatArea at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatArea=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatArea.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatAreaRadius;

struct Struct_14080ea70;  // classhdr: method type
struct CombatAreaRadius_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAreaRadius* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAreaRadius* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAreaRadius* self);
    /* 003 */ void (*SaveGame)(CombatAreaRadius* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAreaRadius* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckLocation;  // src: LE_MAP
    /* 006 */ void* CheckLocation_6;  // src: LE_MAP
    /* 007 */ void* CheckStraightLine;  // src: LE_MAP
    /* 008 */ void* GetCenter;  // src: LE_MAP
    /* 009 */ void* GetRadius;  // src: LE_MAP
    /* 00A */ void* SetupPathingRequest;  // src: LE_MAP
    /* 00B */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatAreaRadius_vtbl) == 0x60, "CombatAreaRadius vtable");

struct CombatAreaRadius : public CombatArea {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAreaRadius();                 // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080ed00
    virtual void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  retail: sub_14080eb80
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14080ec40
    virtual void CheckLocation() override;              // slot 005  retail: sub_14080e8e0
    virtual void CheckLocation_6() override;            // slot 006  retail: sub_14080e890
    virtual void CheckStraightLine() override;          // slot 007  retail: sub_14080e900
    virtual void GetCenter() override;                  // slot 008  retail: sub_14080ea50
    virtual void GetRadius() override;                  // slot 009  retail: sub_14080ea60
    virtual void SetupPathingRequest() override;        // slot 00A  retail: sub_14080ea70

    // flat union member was: const CombatAreaRadius_vtbl* vtbl;            // classhdr: vtable access

    uint64_t updateTimer;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (AI timer saved with the area and reset to now in Update)
    uint32_t priority;                        // 28  std::uint32_t  // src: GUESS (confidence: medium) (1 by default, 3 for hold position and reference; saved by CombatArea as priority)
    int8_t isEnabled;                         // 2C  std::int8_t  // src: GUESS (confidence: medium) (starts at 1, cleared when the reference is lost or the combatant flees)
    uint8_t isActive;                         // 2D  std::uint8_t  // src: GUESS (confidence: medium) (set from being at high process and not fleeing; saved as the active byte)
    unsigned char _pad_2E[0x2];
    float locationX;                          // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    float locationY;                          // 34  // src: GUESS (confidence: medium) +0x34 (old: unk34)
    float locationZ;                          // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    uint64_t locationSpace;                   // 40  std::uint64_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    float combatAreaStandardRadius;           // 48  // src: EXE +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStraightLine(const float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */);    // sub_14080e900
    SKD_METHOD long long SetupPathingRequest(Struct_14080ea70* a2); // sub_14080ea70
    SKD_METHOD void Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14080eb80
    SKD_METHOD void Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14080ec40
    SKD_METHOD CombatAreaRadius* DeletingDtor(char flags /* src: GUESS (low) */);       // sub_14080f8b0
    SKD_METHOD bool CheckLocation_14080e8e0(void* a2__p); // sub_14080e8e0
    SKD_METHOD float GetRadius_14080ea60();             // sub_14080ea60
    SKD_METHOD unsigned GetObjectType_1408100b0();      // sub_1408100b0
};

static_assert(sizeof(CombatAreaRadius) == 0x50, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, _refCount) == 0x08, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, unk0C) == 0x0C, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, combatController) == 0x10, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, owner) == 0x18, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, updateTimer) == 0x20, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, priority) == 0x28, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, isEnabled) == 0x2C, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, isActive) == 0x2D, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, locationX) == 0x30, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, locationY) == 0x34, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, locationZ) == 0x38, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, locationSpace) == 0x40, "CombatAreaRadius layout");
static_assert(offsetof(CombatAreaRadius, combatAreaStandardRadius) == 0x48, "CombatAreaRadius layout");
