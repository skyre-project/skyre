// GFxMovieRoot__ActionEntry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASActionBuffer;
struct GFxASCharacter;

struct GFxMovieRoot__ActionEntry {
    GFxMovieRoot__ActionEntry* pNextEntry;    // 00
    uint32_t Type;                            // 08
    unsigned char _pad_C[0x4];
    GFxASCharacter* pCharacter;               // 10
    GASActionBuffer* pActionBuffer;           // 18
    unsigned char EventId[0x10];                       // 20
    unsigned char Function[0x18];                      // 30
    unsigned char CFunction[0x8];                     // 48
    unsigned char FunctionParams[0x18];                // 50
    uint32_t SessionId;                       // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(GFxMovieRoot__ActionEntry) == 0x70, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, pNextEntry) == 0x00, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, Type) == 0x08, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, pCharacter) == 0x10, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, pActionBuffer) == 0x18, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, EventId) == 0x20, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, Function) == 0x30, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, CFunction) == 0x48, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, FunctionParams) == 0x50, "GFxMovieRoot__ActionEntry layout");
static_assert(offsetof(GFxMovieRoot__ActionEntry, SessionId) == 0x68, "GFxMovieRoot__ActionEntry layout");
