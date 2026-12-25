// GFxAmpCurrentState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 72 accesses of the 4 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxAmpCurrentState/GFxAmpCurrentState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxAmpCurrentState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxAmpCurrentState();               // slot 000 (no vtable struct)

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t StateFlags;                      // 10
    unsigned char _pad_14[0x4];
    unsigned char ConnectedApp[0x8];                  // 18
    unsigned char ConnectedFile[0x8];                 // 20
    unsigned char AaMode[0x8];                        // 28
    unsigned char StrokeType[0x8];                    // 30
    unsigned char CurrentLocale[0x8];                 // 38
    unsigned char Locales[0x18];                       // 40
    float CurveTolerance;                     // 58
    float CurveToleranceMin;                  // 5C
    float CurveToleranceMax;                  // 60
    float CurveToleranceStep;                 // 64
    uint64_t CurrentFileId;                   // 68
    uint32_t CurrentLineNumber;               // 70
    int32_t ProfileLevel;                     // 74

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_140e581c0(void* src__p);       // sub_140e581c0
};

static_assert(sizeof(GFxAmpCurrentState) == 0x78, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, RefCount) == 0x08, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, StateFlags) == 0x10, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, ConnectedApp) == 0x18, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, ConnectedFile) == 0x20, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, AaMode) == 0x28, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, StrokeType) == 0x30, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurrentLocale) == 0x38, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, Locales) == 0x40, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurveTolerance) == 0x58, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurveToleranceMin) == 0x5C, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurveToleranceMax) == 0x60, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurveToleranceStep) == 0x64, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurrentFileId) == 0x68, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, CurrentLineNumber) == 0x70, "GFxAmpCurrentState layout");
static_assert(offsetof(GFxAmpCurrentState, ProfileLevel) == 0x74, "GFxAmpCurrentState layout");
