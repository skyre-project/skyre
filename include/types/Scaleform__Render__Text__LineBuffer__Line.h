// Scaleform__Render__Text__LineBuffer__Line -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__LineBuffer__Line.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__Render__Text__LineBuffer__Line {
    SKD_METHOD unsigned int Release();                  // sub_140e33640

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t memSize;                        // 00  // src: FO4_PDB (confidence: high) Line::MemSize (flag bits tested in Release in both games)
    uint32_t textPosition;                   // 04  // src: GUESS (confidence: low) (start field of the long line form, zeroed on release)
    unsigned char _pad_8[0x14];
    uint8_t data8GlyphsCount;                // 1C  // src: FO4_PDB (confidence: high) Line::Data8.GlyphsCount (glyph count of the short form, chosen when the top bit is set)
};
static_assert(offsetof(Scaleform__Render__Text__LineBuffer__Line, data8GlyphsCount) == 0x1C, "Scaleform__Render__Text__LineBuffer__Line layout");
