// CombatCoverLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatCoverLocation.cpp;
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
struct CombatCoverLocation;

struct CombatCoverLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatCoverLocation* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatCoverLocation* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatCoverLocation* self);
    /* 003 */ void (*SaveGame)(CombatCoverLocation* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatCoverLocation* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatCoverLocation_vtbl) == 0x28, "CombatCoverLocation vtable");

struct Struct_140814900;  // classhdr: method type
struct CombatCoverLocation : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverLocation();              // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140814fb0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140814b50
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140814d90

    // flat union member was: const CombatCoverLocation_vtbl* vtbl;         // classhdr: vtable access

    uint8_t unk10[1];                         // 10  std::uint8_t [0x1]
    uint8_t unk11[1];                         // 11  std::uint8_t [0x1]
    uint8_t unk12[1];                         // 12  std::uint8_t [0x1]
    uint8_t unk13[5];                         // 13  std::uint8_t [0x5]
    void* unk18;                              // 18
    uint16_t unk20;                           // 20  std::uint16_t
    unsigned char _pad_22[0x6];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint8_t unk30[4];                         // 30  std::uint8_t [0x4]
    uint8_t unk34[24];                        // 34  std::uint8_t [0x18]
    uint8_t unk4C[12];                        // 4C  std::uint8_t [0xC]
    uint8_t unk58[12];                        // 58  std::uint8_t [0xC]
    uint8_t unk64[4];                         // 64  std::uint8_t [0x4]
    int32_t unk68;                            // 68  std::int32_t
    uint8_t unk6C[12];                        // 6C  std::uint8_t [0xC]
    uint8_t unk78[12];                        // 78  std::uint8_t [0xC]
    uint8_t unk84[12];                        // 84  std::uint8_t [0xC]
    uint8_t unk90[4];                         // 90  std::uint8_t [0x4]
    uint8_t unk94[4];                         // 94  std::uint8_t [0x4]
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140814a90
    SKD_METHOD void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140814b50
    SKD_METHOD CombatCoverLocation* DeletingDtor(unsigned int flags);       // sub_140816230
    SKD_METHOD unsigned int LoadGame_140814d90(BGSLoadGameBuffer* buf); // sub_140814d90
    SKD_METHOD unsigned GetObjectType_140816c80();      // sub_140816c80
    SKD_METHOD CombatCoverLocation* Construct_140814900(void* a2__p, const Struct_140814900* a3, float a4); // sub_140814900
};

static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, _refCount) == 0x08, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk0C) == 0x0C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk10) == 0x10, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk11) == 0x11, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk12) == 0x12, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk13) == 0x13, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk18) == 0x18, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk20) == 0x20, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk28) == 0x28, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk30) == 0x30, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk34) == 0x34, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk4C) == 0x4C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk58) == 0x58, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk64) == 0x64, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk68) == 0x68, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk6C) == 0x6C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk78) == 0x78, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk84) == 0x84, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk90) == 0x90, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk94) == 0x94, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk98) == 0x98, "CombatCoverLocation layout");
