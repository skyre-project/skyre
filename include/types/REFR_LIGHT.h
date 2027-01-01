// REFR_LIGHT -- REFR_LIGHT: the light of a reference, kept in its ExtraLight.
// src: FO4_PDB (confidence: high) (ExtraLight holds a REFR_LIGHT*; LE map: REFR_LIGHT * ExtraDataList::GetLight)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct REFR_LIGHT {
    void* light;                              // 00  // src: FO4_PDB (confidence: high) REFR_LIGHT::spLight
};

static_assert(sizeof(REFR_LIGHT) == 0x8, "REFR_LIGHT layout");
static_assert(offsetof(REFR_LIGHT, light) == 0x00, "REFR_LIGHT layout");
