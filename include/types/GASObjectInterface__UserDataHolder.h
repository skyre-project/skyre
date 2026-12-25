// GASObjectInterface__UserDataHolder -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASUserData;
struct GFxMovieView;

struct GASObjectInterface__UserDataHolder {
    GFxMovieView* pMovieView;                 // 00
    GFxASUserData* pUserData;                 // 08
};

static_assert(sizeof(GASObjectInterface__UserDataHolder) == 0x10, "GASObjectInterface__UserDataHolder layout");
static_assert(offsetof(GASObjectInterface__UserDataHolder, pMovieView) == 0x00, "GASObjectInterface__UserDataHolder layout");
static_assert(offsetof(GASObjectInterface__UserDataHolder, pUserData) == 0x08, "GASObjectInterface__UserDataHolder layout");
