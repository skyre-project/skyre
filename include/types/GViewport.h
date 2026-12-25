// GViewport -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 7 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GViewport {
    int32_t BufferWidth;                      // 00
    int32_t BufferHeight;                     // 04
    int32_t Left;                             // 08
    int32_t Top;                              // 0C
    int32_t Width;                            // 10
    int32_t Height;                           // 14
    int32_t ScissorLeft;                      // 18
    int32_t ScissorTop;                       // 1C
    int32_t ScissorWidth;                     // 20
    int32_t ScissorHeight;                    // 24
    float Scale;                              // 28
    float AspectRatio;                        // 2C
    uint32_t Flags;                           // 30
};

static_assert(sizeof(GViewport) == 0x34, "GViewport layout");
static_assert(offsetof(GViewport, BufferWidth) == 0x00, "GViewport layout");
static_assert(offsetof(GViewport, BufferHeight) == 0x04, "GViewport layout");
static_assert(offsetof(GViewport, Left) == 0x08, "GViewport layout");
static_assert(offsetof(GViewport, Top) == 0x0C, "GViewport layout");
static_assert(offsetof(GViewport, Width) == 0x10, "GViewport layout");
static_assert(offsetof(GViewport, Height) == 0x14, "GViewport layout");
static_assert(offsetof(GViewport, ScissorLeft) == 0x18, "GViewport layout");
static_assert(offsetof(GViewport, ScissorTop) == 0x1C, "GViewport layout");
static_assert(offsetof(GViewport, ScissorWidth) == 0x20, "GViewport layout");
static_assert(offsetof(GViewport, ScissorHeight) == 0x24, "GViewport layout");
static_assert(offsetof(GViewport, Scale) == 0x28, "GViewport layout");
static_assert(offsetof(GViewport, AspectRatio) == 0x2C, "GViewport layout");
static_assert(offsetof(GViewport, Flags) == 0x30, "GViewport layout");
