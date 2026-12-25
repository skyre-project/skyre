// GASIntervalTimer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 3 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GFxCharacterHandle;

struct GASIntervalTimer {
    int64_t Function_Function;                // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t Function_LocalFrame;              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint8_t Function_Flags;                   // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    GASObject* Object;                        // 18  // src: SCALEFORM_SDK (type)
    int64_t Character;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int64_t MethodName;                       // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int64_t Params;                           // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int64_t unk38;                            // 38
    int64_t unk40;                            // 40
    uint32_t Interval;                        // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    uint64_t InvokeTime;                      // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    int32_t Id;                               // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    GFxCharacterHandle* LevelHandle;          // 60  // src: SCALEFORM_SDK (type)
    uint16_t Active;                          // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(GASIntervalTimer) == 0x70, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Function_Function) == 0x00, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Function_LocalFrame) == 0x08, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Function_Flags) == 0x10, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Object) == 0x18, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Character) == 0x20, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, MethodName) == 0x28, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Params) == 0x30, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, unk38) == 0x38, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, unk40) == 0x40, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Interval) == 0x48, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, InvokeTime) == 0x50, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Id) == 0x58, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, LevelHandle) == 0x60, "GASIntervalTimer layout");
static_assert(offsetof(GASIntervalTimer, Active) == 0x68, "GASIntervalTimer layout");
