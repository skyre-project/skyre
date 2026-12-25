// hkxVertexDescription -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272d90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkxVertexDescription__ElementDecl;

struct hkxVertexDescription {
    clib::hkArrayOf<hkxVertexDescription__ElementDecl> decls; // 00
};

static_assert(sizeof(hkxVertexDescription) == 0x10, "hkxVertexDescription layout");
static_assert(offsetof(hkxVertexDescription, decls) == 0x00, "hkxVertexDescription layout");
