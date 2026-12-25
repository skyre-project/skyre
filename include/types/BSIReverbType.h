// BSIReverbType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSIReverbType;

struct BSIReverbType_vtbl {
    /* 000 */ int32_t (*DoGetRoomLevel)(BSIReverbType* self);
    /* 001 */ int32_t (*DoGetRoomHFLevel)(BSIReverbType* self);
    /* 002 */ float (*DoGetDecayTime)(BSIReverbType* self);
    /* 003 */ float (*DoGetDecayHFRatio)(BSIReverbType* self);
    /* 004 */ int32_t (*DoGetReflectionLevel)(BSIReverbType* self);
    /* 005 */ float (*DoGetReflectionDelay)(BSIReverbType* self);
    /* 006 */ int32_t (*DoGetReverbLevel)(BSIReverbType* self);
    /* 007 */ float (*DoGetReverbDelay)(BSIReverbType* self);
    /* 008 */ float (*DoGetDiffusion)(BSIReverbType* self);
    /* 009 */ float (*DoGetDensity)(BSIReverbType* self);
    /* 00A */ float (*DoGetHFReference)(BSIReverbType* self);
};
static_assert(sizeof(BSIReverbType_vtbl) == 0x58, "BSIReverbType vtable");

struct BSIReverbType {
    union {
    void* __vftable;                          // 00
    const BSIReverbType_vtbl* vtbl;
    };
};

static_assert(sizeof(BSIReverbType) == 0x8, "BSIReverbType layout");
static_assert(offsetof(BSIReverbType, __vftable) == 0x00, "BSIReverbType layout");
