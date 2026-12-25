// Struct_1403cdf70 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403cdf70; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403cdf70 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x12];
    uint8_t formType;                         // 1A  std::uint8_t  // src: COMMONLIB +0x1A (old: unk1A)
    unsigned char _pad_1B[0x5];
    int32_t lastVisitorID;                    // 20  std::int32_t  // src: COMMONLIB +0x20 (old: unk20)
    unsigned char _pad_24[0x2C];
    int32_t currentInstanceID;                // 50  std::int32_t  // src: COMMONLIB +0x50 (old: unk50)
    unsigned char _pad_54[0x28];
    int32_t unk7C;                            // 7C  std::int32_t
    unsigned char _pad_80[0x4];
    int32_t unk84;                            // 84  std::int32_t
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    int64_t unk98;                            // 98  std::int64_t
    unsigned char _pad_A0[0xC];
    int32_t unkAC;                            // AC  std::int32_t
    unsigned char _pad_B0[0x4];
    int32_t unkB4;                            // B4  std::int32_t
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    int64_t unkC8;                            // C8  std::int64_t
    unsigned char _pad_D0[0x8];
    int64_t data;                             // D8  std::int64_t  // src: COMMONLIB +0xD8 (old: unkD8)
    int32_t eventID;                          // E0  std::int32_t  // src: COMMONLIB +0xE0 (old: unkE0)
    unsigned char _pad_E4[0x4];
    int64_t executedStages;                   // E8  std::int64_t  // src: COMMONLIB +0xE8 (old: unkE8)
    int64_t waitingStages;                    // F0  std::int64_t  // src: COMMONLIB +0xF0 (old: unkF0)
    int64_t unkF8;                            // F8  std::int64_t
    int64_t unk100;                           // 100  std::int64_t
    unsigned char _pad_108[0x118];
    int64_t textGlobals;                      // 220  std::int64_t  // src: COMMONLIB +0x220 (old: unk220)
    uint16_t currentStage;                    // 228  std::uint16_t  // src: COMMONLIB +0x228 (old: unk228)
    uint8_t alreadyRun;                       // 22A  std::uint8_t  // src: COMMONLIB +0x22A (old: unk22A)
    unsigned char _pad_22B[0x5];
    int64_t unk230;                           // 230  std::int64_t
    int32_t unk238;                           // 238  std::int32_t
    unsigned char _pad_23C[0x4];
    int64_t startEventData;                   // 240  std::int64_t  // src: COMMONLIB +0x240 (old: unk240)
    int64_t promoteTask;                      // 248  std::int64_t  // src: COMMONLIB +0x248 (old: unk248)
    unsigned char _pad_250[0x18];
};

static_assert(sizeof(Struct_1403cdf70) == 0x268, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk00) == 0x00, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, formType) == 0x1A, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, lastVisitorID) == 0x20, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, currentInstanceID) == 0x50, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk7C) == 0x7C, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk84) == 0x84, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk88) == 0x88, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk98) == 0x98, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unkAC) == 0xAC, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unkB4) == 0xB4, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unkB8) == 0xB8, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unkC8) == 0xC8, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, data) == 0xD8, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, eventID) == 0xE0, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, executedStages) == 0xE8, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, waitingStages) == 0xF0, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unkF8) == 0xF8, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk100) == 0x100, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, textGlobals) == 0x220, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, currentStage) == 0x228, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, alreadyRun) == 0x22A, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk230) == 0x230, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, unk238) == 0x238, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, startEventData) == 0x240, "Struct_1403cdf70 layout");
static_assert(offsetof(Struct_1403cdf70, promoteTask) == 0x248, "Struct_1403cdf70 layout");
