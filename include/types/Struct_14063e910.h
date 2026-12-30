// Struct_14063e910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063e910 {
    unsigned char _pad_0[0x8];
    void* weaponEnchantments;                 // 08  // src: GUESS (confidence: medium) (array the weapon enchantment function searches and adds to)
    unsigned char _pad_10[0x8];
    uint32_t weaponEnchantmentCount;          // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of weapon entries saved and loaded)
    unsigned char _pad_1C[0x4];
    void* armorEnchantments;                  // 20  // src: GUESS (confidence: medium) (array the armour enchantment function searches and adds to)
    unsigned char _pad_28[0x8];
    uint32_t armorEnchantmentCount;           // 30  std::uint32_t  // src: GUESS (confidence: medium) (number of armour entries saved and loaded)
    unsigned char _pad_34[0x10];
    uint32_t potionCapacity;                  // 44  std::uint32_t  // src: GUESS (confidence: medium) (slot count of the table before the poisons table)
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    void* potionEntries;                      // 60  // src: GUESS (confidence: medium) (slots of the table before the poisons table)
    uint8_t poisons[12];                      // 68  std::uint8_t [0xC]  // src: FO4_PDB (confidence: medium) BGSCreatedObjectManager::Poisons (old: unk68)
    uint32_t poisonCapacity;                  // 74  std::uint32_t  // src: GUESS (confidence: medium) (slot count inside the poisons table)
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    void* poisonEntries;                      // 90  // src: GUESS (confidence: medium) (slots inside the poisons table)
    uint8_t queuedDeletes[12];                // 98  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (set of created forms waiting to be deleted)
    uint32_t queuedDeleteCapacity;            // A4  std::uint32_t  // src: GUESS (confidence: medium) (slot count when the queued deletes are walked)
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    void* queuedDeleteEntries;                // C0  // src: GUESS (confidence: medium) (slots walked and freed when queued deletes are performed)
    uint64_t lock;                            // C8  std::uint64_t  // src: GUESS (confidence: medium) (spin lock taken before adding created items)
};

static_assert(sizeof(Struct_14063e910) == 0xD0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, weaponEnchantments) == 0x08, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, weaponEnchantmentCount) == 0x18, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, armorEnchantments) == 0x20, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, armorEnchantmentCount) == 0x30, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, potionCapacity) == 0x44, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk48) == 0x48, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk4C) == 0x4C, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk50) == 0x50, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, potionEntries) == 0x60, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, poisons) == 0x68, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, poisonCapacity) == 0x74, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk78) == 0x78, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk7C) == 0x7C, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk80) == 0x80, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, poisonEntries) == 0x90, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, queuedDeletes) == 0x98, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, queuedDeleteCapacity) == 0xA4, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkAC) == 0xAC, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkB0) == 0xB0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, queuedDeleteEntries) == 0xC0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, lock) == 0xC8, "Struct_14063e910 layout");
