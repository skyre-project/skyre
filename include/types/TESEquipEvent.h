// TESEquipEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESEquipEvent {
    TESObjectREFR* actor;                     // 00  NiPointer<TESObjectREFR>
    uint32_t baseObject;                      // 08  FormID
    uint32_t originalRefr;                    // 0C  FormID
    uint16_t uniqueID;                        // 10  std::uint16_t
    bool equipped;                            // 12
    uint8_t pad13;                            // 13  std::uint8_t
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(TESEquipEvent) == 0x18, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, actor) == 0x00, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, baseObject) == 0x08, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, originalRefr) == 0x0C, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, uniqueID) == 0x10, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, equipped) == 0x12, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, pad13) == 0x13, "TESEquipEvent layout");
static_assert(offsetof(TESEquipEvent, pad14) == 0x14, "TESEquipEvent layout");
