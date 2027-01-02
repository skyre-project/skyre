// Scaleform__Render__Text__ParagraphFormatter -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__ParagraphFormatter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Scaleform__Render__Text__DocView;
struct Scaleform__Render__Text__ParagraphFormatter {
    SKD_METHOD long long FinalizeLine();                // sub_140e49670
    SKD_METHOD uint64_t Format(unsigned long long* paragraph /* src: GUESS (medium) */);                // sub_140e4a3c0
    SKD_METHOD float GetActualFontSize();               // sub_140e4c750
    SKD_METHOD bool HandleCustomWordWrap();             // sub_140e4df70

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    Scaleform__Render__Text__DocView* docView;  // 00  src: GUESS (low)  // type src: FO4_PDB
    unsigned char _pad_8[0x8];
    unsigned long long paraStyle;             // 10  src: GUESS (low)
    void* tempLine;                           // 18  src: GUESS (medium)
    unsigned long long lastGlyph;             // 20  src: GUESS (medium)
    unsigned long long fontHandle;            // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    float lastAdvance;                        // 38  src: GUESS (medium)
    int lastGlyphWidth;                       // 3C  src: GUESS (low)
    int unk40;                                // 40
    unsigned char _pad_44[0x2C];
    unsigned long long unk70;                 // 70
    int runningHeight;                        // 78  src: GUESS (low)
    int indentOffset;                         // 7C  src: GUESS (low)
    unsigned int unk80;                       // 80
    float ascent;                             // 84  src: GUESS (medium)
    float descent;                            // 88  src: GUESS (medium)
    float lineHeight;                         // 8C  src: GUESS (low)
    unsigned char _pad_90[0x58];
    int indent;                               // E8  src: GUESS (medium)
    int leftMargin;                           // EC  src: GUESS (medium)
    int rightMargin;                          // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x14];
    unsigned int glyphCount;                  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
    unsigned int styleCount;                  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
    unsigned int spaceCount;                  // 118  src: GUESS (medium)
    unsigned int trailingSpaceCount;          // 11C  src: GUESS (medium)
    unsigned char _pad_120[0x5];
    char isParagraphEnd;                      // 125  src: GUESS (low)
    unsigned char _pad_126[0x36A];
    float viewWidth;                          // 490  src: GUESS (medium)
    unsigned char _pad_494[0x264];
    void* lineCursor;                         // 6F8  src: GUESS (medium)
    unsigned char _pad_700[0x408];
    int offsetY;                              // B08  src: GUESS (medium)
    unsigned int unkB0C;                      // B0C
    unsigned char _pad_B10[0x8];
    int blockBottom;                          // B18  src: GUESS (medium)
    int unkB1C;                               // B1C
    unsigned char _pad_B20[0x4];
    char unkB24;                              // B24
};
static_assert(offsetof(Scaleform__Render__Text__ParagraphFormatter, unkB24) == 0xB24, "Scaleform__Render__Text__ParagraphFormatter layout");
