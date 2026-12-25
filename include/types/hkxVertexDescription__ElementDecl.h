// hkxVertexDescription::ElementDecl -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272d40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxVertexDescription__ElementDecl {
    uint32_t byteOffset;                      // 00
    uint16_t type;                            // 04
    uint16_t usage;                           // 06
    uint32_t byteStride;                      // 08
    uint8_t numElements;                      // 0C
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(hkxVertexDescription__ElementDecl) == 0x10, "hkxVertexDescription__ElementDecl layout");
static_assert(offsetof(hkxVertexDescription__ElementDecl, byteOffset) == 0x00, "hkxVertexDescription__ElementDecl layout");
static_assert(offsetof(hkxVertexDescription__ElementDecl, type) == 0x04, "hkxVertexDescription__ElementDecl layout");
static_assert(offsetof(hkxVertexDescription__ElementDecl, usage) == 0x06, "hkxVertexDescription__ElementDecl layout");
static_assert(offsetof(hkxVertexDescription__ElementDecl, byteStride) == 0x08, "hkxVertexDescription__ElementDecl layout");
static_assert(offsetof(hkxVertexDescription__ElementDecl, numElements) == 0x0C, "hkxVertexDescription__ElementDecl layout");
