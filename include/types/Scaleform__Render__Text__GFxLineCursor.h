// Scaleform__Render__Text__GFxLineCursor -- the class owns functions of the original (names from its link map / debug information); its members are gfx::FormattingState
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__GFxLineCursor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_paragraph_formatter.h"
#include "skd.h"

struct Struct_140e50360;  // classhdr: method type
struct Scaleform__Render__Text__GFxLineCursor : gfx::FormattingState {
    SKD_METHOD void* GFxLineCursor_140e472c0();         // sub_140e472c0
    SKD_METHOD float* TrackFontParams(Struct_140e50360* owner /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_140e50360
};
static_assert(sizeof(Scaleform__Render__Text__GFxLineCursor) == 0x110, "Scaleform__Render__Text__GFxLineCursor layout");
