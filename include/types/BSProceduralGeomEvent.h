// BSProceduralGeomEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSGeometry;

struct BSProceduralGeomEvent {
    BSGeometry* changedGeom;                  // 00
};

static_assert(sizeof(BSProceduralGeomEvent) == 0x8, "BSProceduralGeomEvent layout");
static_assert(offsetof(BSProceduralGeomEvent, changedGeom) == 0x00, "BSProceduralGeomEvent layout");
