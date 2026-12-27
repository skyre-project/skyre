// Projectile::LaunchData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Projectile/Projectile__LaunchData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct AlchemyItem;
struct BGSProjectile;
struct CombatController;
struct EnchantmentItem;
struct MagicItem;
struct TESAmmo;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESObjectWEAP;
struct Projectile__LaunchData;

struct Projectile__LaunchData_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(Projectile__LaunchData_vtbl) == 0x8, "Projectile__LaunchData vtable");

struct Projectile__LaunchData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Projectile__LaunchData();           // slot 000

    // flat union member was: const Projectile__LaunchData_vtbl* vtbl;      // classhdr: vtable access

    clib::NiPoint3 origin;                    // 08  NiPoint3
    clib::NiPoint3 contactNormal;             // 14  NiPoint3
    BGSProjectile* projectileBase;            // 20
    TESObjectREFR* shooter;                   // 28
    CombatController* combatController;       // 30
    TESObjectWEAP* weaponSource;              // 38
    TESAmmo* ammoSource;                      // 40
    float angleZ;                             // 48
    float angleX;                             // 4C
    void* unk50;                              // 50
    TESObjectREFR* desiredTarget;             // 58
    float spreadAngles;                       // 60  // src: GUESS (confidence: high) (two floats copied whole into the projectile spreadAngles)
    float unk64;                              // 64
    TESObjectCELL* parentCell;                // 68
    MagicItem* spell;                         // 70
    uint32_t castingSource;                   // 78  MagicSystem::CastingSource
    uint32_t pad7C;                           // 7C  std::uint32_t
    EnchantmentItem* enchantItem;             // 80
    AlchemyItem* poison;                      // 88
    int32_t area;                             // 90  std::int32_t
    float power;                              // 94
    float scale;                              // 98
    bool alwaysHit;                           // 9C
    bool noDamageOutsideCombat;               // 9D
    bool autoAim;                             // 9E
    bool chainShatter;                        // 9F
    bool useOrigin;                           // A0
    bool deferInitialization;                 // A1
    bool forceConeOfFire;                     // A2
    unsigned char _pad_A3[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_1401c7300(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1401c7300
    SKD_METHOD Projectile__LaunchData* LaunchData();    // sub_1405d0030
};

static_assert(sizeof(Projectile__LaunchData) == 0xA8, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, origin) == 0x08, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, contactNormal) == 0x14, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, projectileBase) == 0x20, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, shooter) == 0x28, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, combatController) == 0x30, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, weaponSource) == 0x38, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, ammoSource) == 0x40, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, angleZ) == 0x48, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, angleX) == 0x4C, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, unk50) == 0x50, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, desiredTarget) == 0x58, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, spreadAngles) == 0x60, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, unk64) == 0x64, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, parentCell) == 0x68, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, spell) == 0x70, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, castingSource) == 0x78, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, pad7C) == 0x7C, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, enchantItem) == 0x80, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, poison) == 0x88, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, area) == 0x90, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, power) == 0x94, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, scale) == 0x98, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, alwaysHit) == 0x9C, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, noDamageOutsideCombat) == 0x9D, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, autoAim) == 0x9E, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, chainShatter) == 0x9F, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, useOrigin) == 0xA0, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, deferInitialization) == 0xA1, "Projectile__LaunchData layout");
static_assert(offsetof(Projectile__LaunchData, forceConeOfFire) == 0xA2, "Projectile__LaunchData layout");
