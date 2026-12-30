// Struct_140342990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140341fd0;

struct Struct_140342990 {
    void* variable;                           // 00  // src: GUESS (confidence: medium) (content of the script variable list head)
    Struct_140341fd0* next;                   // 08  // src: GUESS (confidence: medium) (next node of the variable list)
};

static_assert(sizeof(Struct_140342990) == 0x10, "Struct_140342990 layout");
static_assert(offsetof(Struct_140342990, variable) == 0x00, "Struct_140342990 layout");
static_assert(offsetof(Struct_140342990, next) == 0x08, "Struct_140342990 layout");
