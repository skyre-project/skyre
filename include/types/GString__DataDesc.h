// GString__DataDesc -- Scaleform class (src: SCALEFORM_SDK): the block a GString points to once the two lowest bits of the pointer
// (the kind of heap) are taken off. Names and layout from the GFx's headers; the exe counts references at 8 and reads the text at C.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GString__DataDesc {
    uint64_t Size;                            // 00
    volatile long RefCount;                   // 08
    char Data[1];                             // 0C  the text, zero-terminated
};

static_assert(sizeof(GString__DataDesc) == 0x10, "GString__DataDesc layout");
static_assert(offsetof(GString__DataDesc, RefCount) == 0x08, "GString__DataDesc layout");
static_assert(offsetof(GString__DataDesc, Data) == 0x0C, "GString__DataDesc layout");
