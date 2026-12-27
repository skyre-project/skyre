// HUDData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct TESQuest;
struct TESWordOfPower;
struct HUDData;

struct HUDData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDData* self, unsigned int flags);
};
static_assert(sizeof(HUDData_vtbl) == 0x8, "HUDData vtable");

struct IUIMessageData;  // classhdr: method type
struct HUDData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDData();                          // slot 000

    // flat union member was: const HUDData_vtbl* vtbl;                     // classhdr: vtable access

    uint32_t type;                            // 10  REX::TEnumSet<HUD_MESSAGE_TYPE, std::uint32_t>
    uint32_t pad14;                           // 14  std::uint32_t
    clib::BSString text;                      // 18  BSString
    uint32_t crosshairRef;                    // 28  ObjectRefHandle
    uint32_t pad2C;                           // 2C  std::uint32_t
    TESQuest* quest;                          // 30
    TESWordOfPower* wordOfPower;              // 38
    bool show;                                // 40
    uint8_t pad41;                            // 41  std::uint8_t
    uint16_t pad42;                           // 42  std::uint16_t
    uint32_t typeData;                        // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 GenerateHUDMessage(char showFlag /* src: GUESS (medium) */); // sub_140936340
    SKD_METHOD HUDData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14098d420
    static SKD_METHOD IUIMessageData* CreateHUDData(int msgType /* src: GUESS (low) */, char flags /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, int param /* src: GUESS (low) */); // sub_14098da10
    static SKD_METHOD HUDData* CreateHUDData_14098dab0(unsigned id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_14098dab0
    static __declspec(noinline) void SetHUDPickRef(unsigned int* crosshairHandle /* src: GUESS (medium) */); // sub_14098db30
};

static_assert(sizeof(HUDData) == 0x48, "HUDData layout");
static_assert(offsetof(HUDData, unk08) == 0x08, "HUDData layout");
static_assert(offsetof(HUDData, pad0A) == 0x0A, "HUDData layout");
static_assert(offsetof(HUDData, pad0C) == 0x0C, "HUDData layout");
static_assert(offsetof(HUDData, type) == 0x10, "HUDData layout");
static_assert(offsetof(HUDData, pad14) == 0x14, "HUDData layout");
static_assert(offsetof(HUDData, text) == 0x18, "HUDData layout");
static_assert(offsetof(HUDData, crosshairRef) == 0x28, "HUDData layout");
static_assert(offsetof(HUDData, pad2C) == 0x2C, "HUDData layout");
static_assert(offsetof(HUDData, quest) == 0x30, "HUDData layout");
static_assert(offsetof(HUDData, wordOfPower) == 0x38, "HUDData layout");
static_assert(offsetof(HUDData, show) == 0x40, "HUDData layout");
static_assert(offsetof(HUDData, pad41) == 0x41, "HUDData layout");
static_assert(offsetof(HUDData, pad42) == 0x42, "HUDData layout");
static_assert(offsetof(HUDData, typeData) == 0x44, "HUDData layout");
