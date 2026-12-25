// GFxSprite__ActiveSounds -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GSoundChannel;

struct GFxSprite__ActiveSounds {
    int32_t Volume;                           // 00
    int32_t SubVolume;                        // 04
    int32_t Pan;                              // 08
    unsigned char _pad_C[0x4];
    unsigned char Sounds[0x18];                        // 10
    unsigned char ASSounds[0x18];                      // 28
    GSoundChannel* pStreamSound;              // 40
};

static_assert(sizeof(GFxSprite__ActiveSounds) == 0x48, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, Volume) == 0x00, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, SubVolume) == 0x04, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, Pan) == 0x08, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, Sounds) == 0x10, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, ASSounds) == 0x28, "GFxSprite__ActiveSounds layout");
static_assert(offsetof(GFxSprite__ActiveSounds, pStreamSound) == 0x40, "GFxSprite__ActiveSounds layout");
