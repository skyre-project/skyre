// Scaleform__Render__Text__ParagraphFormatter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__ParagraphFormatter.h
#include "types/Scaleform__Render__Text__ParagraphFormatter.h"
#include "types/GMemoryHeap.h"
#include "placeholder_slots.h"
#include <stdlib.h>
#include <string.h>
#include "types/GFxTextFormatRecord.h"
#include "types/Struct_140cfea00.h"
#include "types/Struct_140e50360.h"
#include "types/Struct_140e49d30.h"
#include "types/StyledTextContextRecord.h"
#include "types/ScaleformFontRecord.h"
#include "types/ScaleformTextLayoutContext.h"
#include "types/Struct_140e4a3c0.h"
#include "types/Struct_140d4fb80.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "gfx_text.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e4a3c0_unk30_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4a3c0_unk30_b {
    unsigned char _pad_0[0x18];
    void* fontFace;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140e49670_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e49670_unk00 {
    unsigned char _pad_0[0x1C4];
    unsigned char viewFlags;  // 1C4  src: GUESS (low)
    unsigned char _pad_1C5[0x1];
    unsigned char textFlags;  // 1C6  src: GUESS (low)
};
}

namespace {
// Struct_140e49670_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_a0 {
    unsigned char _pad_0[0x8];
    int lineCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e49670_unk70: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_unk70 {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    short unk44;                        // 44
};
}

namespace {
// Struct_140e49670_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_unk10 {
    unsigned char _pad_0[0x1A];
    unsigned short formatFlags;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_140e4a3c0_unk100_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140e4a3c0_unk100_el {
    int* formatData;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e4a3c0_140e4a3c0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e4a3c0_140e4a3c0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140e49670_curLine: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_curLine {
    unsigned char _pad_0[0x2];
    short advance;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_curLine) == 0x8, "Struct_140e49670_curLine layout");
}
namespace {
// Struct_140e49670_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v10 {
    unsigned char _pad_0[0x14];
    short leading;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x4];
    short formatFlags;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v10) == 0x1C, "Struct_140e49670_v10 layout");
}
namespace {
// Struct_140e49670_allocRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_allocRec {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x10];
    short unk18;  // 18
    unsigned char _pad_1A[0x2];
    int unk1C;  // 1C
    unsigned char _pad_20[0x4];
    short unk24;  // 24
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140e49670_allocRec) == 0x28, "Struct_140e49670_allocRec layout");
}
namespace {
// Struct_140e49670_newLine: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_newLine {
    unsigned char _pad_0[0x8];
    unsigned char textPos[0x3];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk0B;                         // 0B
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
    short width;                        // 14  src: GUESS (medium)
    short compactHeight;                        // 16  src: GUESS (medium)
    unsigned char height[0x2];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short compactBaseline;                        // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x1];
    char compactLeading;  // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    int unk20;  // 20
    unsigned char _pad_24[0x2];
    short baseline;                        // 26  src: GUESS (medium)
    short leading;                        // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x2];
};
static_assert(sizeof(Struct_140e49670_newLine) == 0x2C, "Struct_140e49670_newLine layout");
}
namespace {
// Struct_140e49670_v47: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v47 {
    unsigned char _pad_0[0x1A];
    unsigned char formatFlags;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v47) == 0x1B, "Struct_140e49670_v47 layout");
}
namespace {
// Struct_140e49670_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_cur {
    unsigned char _pad_0[0x2];
    unsigned short advance;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_cur) == 0x8, "Struct_140e49670_cur layout");
}
namespace {
// Struct_140e49670_v50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v50 {
    unsigned char _pad_0[0x6];
    short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v50) == 0x8, "Struct_140e49670_v50 layout");
}
// Opaque_140e49670_v37: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e49670_v37;
namespace {
// Struct_140e49670_layout: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e49670_layout {
    unsigned long long docView;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long paraStyle;           // 10  src: GUESS (low)
    void* tempLine;                        // 18  src: GUESS (medium)
    unsigned long long lastGlyph;           // 20  src: GUESS (medium)
    unsigned long long fontHandle;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    float lastAdvance;                        // 38  src: GUESS (medium)
    int lastGlyphWidth;                          // 3C  src: GUESS (low)
    int unk40;                          // 40
    unsigned char _pad_44[0x2C];
    unsigned long long unk70;           // 70
    int runningHeight;                          // 78  src: GUESS (low)
    int indentOffset;                          // 7C  src: GUESS (low)
    unsigned int unk80;                 // 80
    float ascent;                        // 84  src: GUESS (medium)
    float descent;                        // 88  src: GUESS (medium)
    float lineHeight;                        // 8C  src: GUESS (low)
    unsigned char _pad_90[0x58];
    int indent;                          // E8  src: GUESS (medium)
    int leftMargin;                          // EC  src: GUESS (medium)
    int rightMargin;                          // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x14];
    unsigned int glyphCount;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
    unsigned int styleCount;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
    unsigned int spaceCount;                // 118  src: GUESS (medium)
    unsigned int trailingSpaceCount;                // 11C  src: GUESS (medium)
    unsigned char _pad_120[0x5];
    char isParagraphEnd;  // 125  src: GUESS (low)
    unsigned char _pad_126[0x36A];
    float viewWidth;  // 490  src: GUESS (medium)
    unsigned char _pad_494[0x264];
    void* lineCursor;  // 6F8  src: GUESS (medium)
    unsigned char _pad_700[0x408];
    int offsetY;                         // B08  src: GUESS (medium)
    unsigned int unkB0C;                // B0C
    unsigned char _pad_B10[0x8];
    int blockBottom;                         // B18  src: GUESS (medium)
    int unkB1C;                         // B1C
    unsigned char _pad_B20[0x4];
    char unkB24;  // B24
    unsigned char _pad_B25[0x3];
};
static_assert(sizeof(Struct_140e49670_layout) == 0xB28, "Struct_140e49670_layout layout");
}
typedef long long i64;
extern "C" i64 Scaleform_Render_Text_LineBuffer_InsertNewLine(void* arr, int idx, i64 a, i64 b, int flag);  // 140e33360
extern "C" void* GFxTextLineBuffer_Line_GetFormatData(i64 line);  // 140e331c0
extern "C" void GFxTextLineBuffer_Line_Begin(i64 line, void* it);  // 140e087c0
extern "C" void sub_140e48220(void* it);
namespace {
struct LineIter {
    i64 cur;
    i64 end;
    i64 rest[14];
    i64 v80;
    i64 v81;
    i64 v90;  // +0x90: sub_140e087c0 / sub_140e48220 use it (retail object 0x98, room 0xd8)
};
static_assert(sizeof(LineIter) == 0x98, "retail size");

inline int rnd(float f) {
    double d = f;
    return f <= 0.0 ? d - 0.5 : d + 0.5;
}
}
namespace {
// Struct_140e4a3c0_unkF8_el: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140e4a3c0_unkF8_el {
    unsigned char unk00[0x6];           // 00
    unsigned short glyphFlags;               // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_unkF8_el) == 0x8, "Struct_140e4a3c0_unkF8_el layout");
}
namespace {
// Struct_140e4a3c0_v92_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_v92_3 {
    unsigned char _pad_0[0x18];
    unsigned long long url;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v92_3) == 0x20, "Struct_140e4a3c0_v92_3 layout");
}
namespace {
// Struct_140e4a3c0_v131: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v131 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v131) == 0x30, "Struct_140e4a3c0_v131 layout");
}
namespace {
// Struct_140e4a3c0_v88: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v88 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v88) == 0x30, "Struct_140e4a3c0_v88 layout");
}
namespace {
// Struct_140e4a3c0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_unk30 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e4a3c0_unk30) == 0x20, "Struct_140e4a3c0_unk30 layout");
}
namespace {
// Struct_140e4a3c0_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_v4_2 {
    unsigned char _pad_0[0x6];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v4_2) == 0x8, "Struct_140e4a3c0_v4_2 layout");
}
namespace {
// Struct_140e4a3c0_unkB10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_unkB10 {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_unkB10) == 0x20, "Struct_140e4a3c0_unkB10 layout");
}
namespace {
// Struct_140e4a3c0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_unk28 {
    unsigned char _pad_0[0x30];
    char* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_unk28) == 0x38, "Struct_140e4a3c0_unk28 layout");
}
namespace {
// Struct_140e4a3c0_v87: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_v87 {
    unsigned char _pad_0[0x4];
    unsigned int sizeAndFlags;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v87) == 0x8, "Struct_140e4a3c0_v87 layout");
}
namespace {
// Struct_140e4a3c0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_unk70 {
    unsigned char _pad_0[0x38];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_unk70) == 0x40, "Struct_140e4a3c0_unk70 layout");
}
namespace {
// Struct_140e4a3c0_v92_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_v92_2 {
    unsigned char _pad_0[0x42];
    unsigned short presentMask;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v92_2) == 0x44, "Struct_140e4a3c0_v92_2 layout");
}
namespace {
// Struct_140e4a3c0_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4a3c0_unk48 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_unk48) == 0x30, "Struct_140e4a3c0_unk48 layout");
}
namespace {
// Struct_140e4a3c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_result {
    unsigned char _pad_0[0x8];
    Struct_140e4a3c0_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_result) == 0x10, "Struct_140e4a3c0_result layout");
}
namespace {
// Struct_140e4a3c0_v133: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v133 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long cursorPos;           // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v133) == 0x68, "Struct_140e4a3c0_v133 layout");
}
namespace {
// Struct_140e4a3c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v4 {
    unsigned short glyphIndex;               // 00  src: GUESS (medium)
    unsigned short advance;               // 02  src: GUESS (medium)
    unsigned int sizeAndFlags;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v4) == 0x8, "Struct_140e4a3c0_v4 layout");
}
namespace {
// Struct_140e4a3c0_v90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v90 {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long cursorPos;           // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_v90) == 0x68, "Struct_140e4a3c0_v90 layout");
}
namespace {
// Struct_140e4a3c0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v36 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    char* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v36) == 0x38, "Struct_140e4a3c0_v36 layout");
}
namespace {
// Struct_140e4a3c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v8 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    Struct_140e4a3c0_unk30* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v8) == 0x38, "Struct_140e4a3c0_v8 layout");
}
namespace {
// Struct_140e4a3c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v5 {
    void* format;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v5) == 0x8, "Struct_140e4a3c0_v5 layout");
}
namespace {
struct Struct_140e4a3c0_v92;
}
// Opaque_140e4a3c0_sharedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e4a3c0_sharedRef;
// Opaque_140e4a3c0_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e4a3c0_v6;
namespace {
// Struct_140e4a3c0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v18 {
    Struct_140e4a3c0_v92* imageSlot;        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned short charCode;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e4a3c0_v18) == 0x18, "Struct_140e4a3c0_v18 layout");
}
namespace {
// Struct_140e4a3c0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v24 {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140e4a3c0_v24) == 0x38, "Struct_140e4a3c0_v24 layout");
}
namespace {
// Struct_140e4a3c0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v44 {
    unsigned char _pad_0[0x40];
    unsigned char viewFlags;  // 40  src: GUESS (low)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140e4a3c0_v44) == 0x48, "Struct_140e4a3c0_v44 layout");
}
namespace {
// Struct_140e4a3c0_v89: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4a3c0_v89 {
    unsigned char _pad_0[0x8];
    unsigned long long charIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v89) == 0x10, "Struct_140e4a3c0_v89 layout");
}
namespace {
// Struct_140e4a3c0_v128: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4a3c0_v128 {
    unsigned char _pad_0[0x3C];
    unsigned short letterSpacing;  // 3C  src: GUESS (medium)
    unsigned char _pad_3E[0x4];
    unsigned char presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_140e4a3c0_v128) == 0x48, "Struct_140e4a3c0_v128 layout");
}
namespace {
// Struct_140e4a3c0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4a3c0_v3 {
    unsigned char _pad_0[0x12];
    unsigned short indent;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x6];
    unsigned short formatFlags;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e4a3c0_v3) == 0x20, "Struct_140e4a3c0_v3 layout");
}
namespace {
// Struct_140e4a3c0_v81: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4a3c0_v81 {
    unsigned char _pad_0[0x2];
    unsigned short advance;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4a3c0_v81) == 0x8, "Struct_140e4a3c0_v81 layout");
}
namespace {
struct Block {
    char data[0x110];
};
}
typedef int64_t i64;
typedef uint64_t u64;
extern "C" char DAT_141b58020[];
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" unsigned long long* GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GMatrix2D_Transform(void* self, void* outRect, void* in);  // 140d03e90
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" ScaleformFontRecord* GFxFontManager_CreateFontHandle(void* a1, const char* s, unsigned a3, char split, void* a5);  // 140dfb120
extern "C" char* GFxTextFormat_GetFontList(GFxTextFormatRecord* self);  // 140dfebb0
extern "C" int* GFxTextParagraphFormat_GetTabStops(void* self, void* outValue);  // 140dff010
extern "C" unsigned long long* GFxTextParagraph_CharactersIterator_times(unsigned long long* it);  // 140e3b880
extern "C" void sub_140e3bc70(char* self, long long n);
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(char* self);  // 140e3e8f0
extern "C" unsigned long long GetWideStringLength_40870(void* p);  // 140e40870
extern "C" long long GParagraph_CharactersIterator_GetRemainingTextPtr(void* self, void* outRemaining);  // 140e41390
extern "C" Block* ScaleformTextBlock_assign(Block* self, const Block* o);  // 140e47e10
extern "C" char* GFxLineCursor_times(char* self);  // 140e48020
extern "C" bool GFxParagraphFormatter_CheckWordWrap(char* self);  // 140e488e0
extern "C" i64 Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(char* self);  // 140e49670
extern "C" unsigned long long Scaleform_Render_Text_DocView_FindFont(Struct_140e49d30* self, long long* p2, char p3);
extern "C" long long Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(long long* arr, long long str, long long len, unsigned long long* out);  // 140e4a220
extern "C" float Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(ScaleformTextLayoutContext* self);  // 140e4c750
extern "C" u64 Scaleform_Render_Text_ParagraphFormatter_InitParagraph(u64* formatter, u64* paragraph);  // 140e4ea40
extern "C" bool Scaleform_Render_Text_WordWrapHelper_IsAsianChar(unsigned a1, unsigned short a2);  // 140e4f000
extern "C" void Scaleform_Render_Text_LineBuffer_GlyphEntry_SetFontSize(void* self, float val);  // 140e4fd20
extern "C" void Scaleform_Render_Text_GFxLineCursor_TrackFontParams(void* self, Struct_140e50360* owner, float scale);
extern "C" bool GFxWWHelper_CheckCharProperty(unsigned fl, unsigned short key, unsigned char mask);  // 140e6ce60
namespace {
// Struct_140e4c750_obj158: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4c750_obj158 {
    unsigned char _pad_0[0x20];
    float multiplier;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e4c750_obj158) == 0x28, "Struct_140e4c750_obj158 layout");
}
using GlyphEntry = GFxTextLineBuffer__GlyphEntry;
namespace {

constexpr int kHyphen = '-';
constexpr wchar_t kNoBreakSpace = 0xA0;

// GlyphEntry::LenAndFontSize and Flags
constexpr unsigned kLengthShift = 12;
constexpr uint16_t kFontSizeMask = 0xFFF;
constexpr uint16_t kFractionalSize = 0x10;
constexpr uint16_t kNegativeAdvance = 0x40;

struct GlyphInserter {
    GlyphEntry* glyphs;  // 00
    void* unk8;
    unsigned index;                     // 10
    unsigned numGlyphs;                 // 14
    void* unk18;
};

// How far the formatter is in the text, and all that it needs to go on from there.
struct State {
    GlyphEntry* lastGlyph;              // 000
    gfx::FontHandle* font;              // 008
    int unk10;
    unsigned lastGlyphIndex;            // 014
    float lastAdvance;                  // 018
    int lastAdvanceInt;                 // 01C
    int unk20;
    gfx::ImageDesc* image;  // 028
    long long unk30;
    void* unk38[4];
    int lineWidth;                      // 058
    int newLineWidth;                   // 05C
    void* unk60[2];
    gfx::TextFormat* format;  // 070
    void* unk78;
    uint16_t unk80;
    void* unk88[2];
    long long unk98;
    gfx::FormatRangeArray* formats;     // 0A0
    size_t formatIndex;                 // 0A8
    gfx::TextFormat* format2;           // 0B0
    void* unkB8;
    uint16_t unkC0;
    void* unkC8[2];
    GlyphInserter inserter;  // 0D8
    int unkF8;
    int unkFC;
    float unk100;
    uint16_t unk104;
    size_t numCharsInLine;  // 108

    __forceinline void Clear() {
        memset(this, 0, sizeof(*this));
        unk30 = -1;
        unk98 = -1;
        unk100 = 1.0f;
    }
    __forceinline void Release() {
        gfx::Release(format2);
        gfx::Release(format);
        if (image)
            GRefCountNTSImpl_Release(image);
        if (font)
            GFxFontHandle_Release(font);
    }
    __forceinline bool IsAtEnd() const { return !formats || formatIndex >= (size_t)formats->count; }
};
static_assert(sizeof(State) == 0x110, "formatter state layout");
static_assert(offsetof(State, lineWidth) == 0x58, "formatter state layout");
static_assert(offsetof(State, formats) == 0xA0, "formatter state layout");
static_assert(offsetof(State, inserter) == 0xD8, "formatter state layout");

// GFxTextDocView::DocumentListener::LineFormatDesc
struct LineFormatDesc {
    enum Alignment : uint8_t { kLeft = 0,
                               kRight = 1,
                               kCenter = 2,
                               kJustify = 3 };

    wchar_t* paragraphText;             // 00
    size_t paragraphTextLength;         // 08
    float* widths;                      // 10  the width of the line before each character
    size_t lineStart;                   // 18
    size_t numCharsInLine;              // 20
    float visibleWidth;                 // 28
    float lineWidth;                    // 2C
    float lineWidthBeforeWordWrap;      // 30
    float dashWidth;                    // 34
    uint8_t alignment;                  // 38
    size_t wordWrapPoint;               // 40  in and out
    bool usesHyphenation;               // 48  out
};

struct DocView;

struct DocumentListener {
    virtual void Destroy(int flags);
    virtual bool OnLineFormat(DocView* view, LineFormatDesc* desc);
};

struct DocView {
    char unk0[0x10];
    void* document;  // 10
    void* unk18;
    DocumentListener* listener;  // 20
};

// GFxTextLineBuffer::Line. Short lines have a smaller header.
struct Line {
    static constexpr unsigned kIsShort = 0x80000000;
    static constexpr unsigned kNoPosition = 0xFFFFFF;
    unsigned sizeAndFlags;  // 00
    unsigned unk4;
    unsigned textPosition;  // 08

    __forceinline size_t TextPosition() const {
        if (!(sizeAndFlags & kIsShort))
            return textPosition;
        unsigned position = textPosition & kNoPosition;
        return position == kNoPosition ? 0xFFFFFFFF : position;
    }
};

enum WordWrapMode : int { kAsksListener = 1,
                          kGoesBack = 2 };

// GFxParagraphFormatter
struct Formatter {
    DocView* view;                       // 000
    gfx::Paragraph* paragraph;           // 008
    const gfx::ParagraphFormat* format;  // 010
    Line* line;                          // 018
    State current;                       // 020
    char unk130[0x30];
    State atWordWrap;                   // 160  saved states
    State atWordWrap2;                  // 270
    State atHyphenation;                // 380
    float visibleWidth;                 // 490
    char unk494[8];
    int unk49C;
    int mode;                           // 4A0  WordWrapMode
    bool needsHyphen;                   // 4A4
    unsigned requestedWordWrap;         // 4A8
    bool asksListener;                  // 4AC
    char unk4AD[0x203];
    wchar_t* text;                      // 6B0
    size_t textLength;                  // 6B8
    gfx::FontResource* font;            // 6C0
    void* unk6C8;
    float scale;  // 6D0
    char unk6D4[0x14];
    int lineWidthWithoutHyphen;         // 6E8
    float fontSize;                     // 6EC
};
static_assert(offsetof(Formatter, atWordWrap) == 0x160, "GFxParagraphFormatter layout");
static_assert(offsetof(Formatter, visibleWidth) == 0x490, "GFxParagraphFormatter layout");
static_assert(offsetof(Formatter, text) == 0x6B0, "GFxParagraphFormatter layout");
static_assert(offsetof(Formatter, fontSize) == 0x6EC, "GFxParagraphFormatter layout");

struct TemporaryMemory {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void* Allocate(size_t size, const void* info);  // 50
};

struct TextContext {
    char unk0[0x30];
    TemporaryMemory* memory;  // 30
};

}
extern "C" void GFxTextLineBuffer_GlyphInserter_ResetTo(GlyphInserter* self, const GlyphInserter* source);  // 140e33a70
extern "C" State* Scaleform_Render_Text_GFxLineCursor_ctor(State* self);  // 140e472c0
extern "C" const State* GFxTextFormattingState_assign(State* self, const State* source);  // 140e47c00
// 140e47e10: the same
static __forceinline gfx::Font* FontOf(const State& state) { return state.font->resource->font; }
static __forceinline int Round(float value) { return value > 0.0f ? value + 0.5 : value - 0.5; }
static __forceinline float AdvanceOf(const GlyphEntry& glyph) {
    return (glyph.Flags & kNegativeAdvance) ? -(int)glyph.Advance : (int)glyph.Advance;
}
static __forceinline unsigned LengthOf(const GlyphEntry& glyph) { return glyph.LenAndFontSize >> kLengthShift; }
static __forceinline uint8_t AlignmentOf(const gfx::ParagraphFormat* format) {
    switch (format->Alignment()) {
    case 1:
        return LineFormatDesc::kRight;
    case 2:
        return LineFormatDesc::kJustify;
    case 3:
        return LineFormatDesc::kCenter;
    default:
        return LineFormatDesc::kLeft;
    }
}
// Fills in the width of the line before each of its characters. Glyphs at the start that stand for no character, such as the mark of
// a list, belong to the margin.
static __forceinline void MeasureCharacters(const Formatter* self, LineFormatDesc* desc) {
    const GlyphEntry* glyphs = self->current.inserter.glyphs;
    const unsigned numGlyphs = self->current.inserter.index;
    float margin = 0.0f;
    unsigned first = 0;
    for (; first < numGlyphs && LengthOf(glyphs[first]) == 0; ++first)
        margin += AdvanceOf(glyphs[first]);
    desc->visibleWidth -= margin;
    desc->lineWidth -= margin;
    desc->lineWidthBeforeWordWrap -= margin;

    float width = 0.0f;
    size_t character = 0;
    for (unsigned i = first; i < numGlyphs; ++i) {
        desc->widths[character] = width;
        width += AdvanceOf(glyphs[i]);
        const unsigned length = LengthOf(glyphs[i]);
        if (length > 1) {  // a glyph for several characters
            for (unsigned j = 0; j < length; ++j) {
                self->text[character + j] = kNoBreakSpace;
                desc->widths[character + j] = 0.0f;
            }
        }
        character += length;
    }
    desc->widths[character] = width;
}
// Goes back to the last state that was saved before the place that the listener has chosen.
static __forceinline void GoBack(Formatter* self, size_t wordWrapPoint) {
    const State* state = &self->atWordWrap;
    if (!self->atHyphenation.IsAtEnd() && wordWrapPoint > self->atHyphenation.numCharsInLine)
        state = &self->atHyphenation;
    else if (!self->atWordWrap2.IsAtEnd() && wordWrapPoint > self->atWordWrap2.numCharsInLine)
        state = &self->atWordWrap2;
    GFxTextLineBuffer_GlyphInserter_ResetTo(&self->current.inserter, &state->inserter);
    ((void (*)(State* self, const State* source))ScaleformTextBlock_assign)(&self->current, state);
    self->unk49C = 0;
    self->mode = kGoesBack;
    self->requestedWordWrap = wordWrapPoint;
}
// True if the listener has chosen another place than the one proposed.
static __forceinline bool AskListener(Formatter* self) {
    constexpr size_t kNumWidthsOnStack = 256;
    float widthsOnStack[kNumWidthsOnStack];
    const State& current = self->current;
    const State& wrapped = self->atHyphenation.IsAtEnd() ? current : self->atHyphenation;

    LineFormatDesc desc;
    desc.paragraphText = self->text;
    desc.paragraphTextLength = self->textLength;
    desc.lineStart = self->line->TextPosition() - self->paragraph->start;
    desc.numCharsInLine = current.numCharsInLine;
    desc.visibleWidth = self->visibleWidth;
    desc.lineWidth = current.lineWidth;
    desc.lineWidthBeforeWordWrap = wrapped.lineWidth;
    desc.alignment = AlignmentOf(self->format);
    const gfx::FontResource* resource = wrapped.font->resource;
    const int hyphen = resource->font->GetGlyphIndex(kHyphen);
    if (hyphen > 0)
        desc.dashWidth = resource->font->GetGlyphWidth(hyphen);
    const size_t proposed = wrapped.numCharsInLine;
    desc.wordWrapPoint = proposed;
    float* widths = widthsOnStack;
    if (desc.numCharsInLine + 1 > kNumWidthsOnStack) {
        TemporaryMemory* memory = ((TextContext * (*)(void* document)) GFxStyledText_GetAllocator)(self->view->document)->memory;
        widths = (float*)memory->Allocate((desc.numCharsInLine + 1) * sizeof(float), nullptr);
    }
    desc.widths = widths;
    MeasureCharacters(self, &desc);
    desc.usesHyphenation = false;

    const bool isHandled = self->view->listener->OnLineFormat(self->view, &desc);
    if (isHandled) {
        self->needsHyphen = desc.usesHyphenation;
        if (!desc.wordWrapPoint)
            desc.wordWrapPoint = 1;
        if (desc.wordWrapPoint != proposed)
            GoBack(self, desc.wordWrapPoint);
    }
    if (widths != widthsOnStack) {
        ((TextContext * (*)(void* document)) GFxStyledText_GetAllocator)(self->view->document);  // retail does nothing with it
        gfx::Free(widths);
    }
    State empty;
    empty.Clear();
    ((void (*)(State* self, const State* source))ScaleformTextBlock_assign)(&self->atWordWrap, GFxTextFormattingState_assign(&self->atWordWrap2, &empty));
    empty.Release();
    return isHandled && self->mode == kGoesBack;
}
static __forceinline void StopGoingBack(Formatter* self) {
    State empty;
    GFxTextFormattingState_assign(&self->atHyphenation, Scaleform_Render_Text_GFxLineCursor_ctor(&empty));
    empty.Release();
    self->mode = kAsksListener;
}
static __forceinline void SetAdvance(GlyphEntry* glyph, int advance) {
    if (advance < 0) {
        glyph->Advance = -advance;
        glyph->Flags |= kNegativeAdvance;
    } else {
        glyph->Advance = advance;
        glyph->Flags &= ~kNegativeAdvance;
    }
}
// Small sizes are kept in sixteenths if they are not whole numbers.
static __forceinline void SetFontSize(GlyphEntry* glyph, float size) {
    constexpr float kMaxFractionalSize = 256.0f;
    constexpr int kFractions = 16;
    const long long inFractions = (long long)(size * (float)kFractions);
    if (size < kMaxFractionalSize && (inFractions & (kFractions - 1)) != 0) {
        glyph->Flags |= kFractionalSize;
        glyph->LenAndFontSize = (uint16_t)inFractions & kFontSizeMask;
    } else {
        glyph->Flags &= ~kFractionalSize;
        glyph->LenAndFontSize = (uint16_t)(long long)size & kFontSizeMask;
    }
}
static __forceinline void AddHyphen(Formatter* self) {
    constexpr float kMargin = 20.0f;  // a pixel
    State& current = self->current;
    GlyphEntry* glyph = &current.inserter.glyphs[current.inserter.index];
    glyph->LenAndFontSize = 0;
    glyph->Flags = 0;
    const int lastAdvance = Round(current.lastAdvance);
    if (current.lastGlyph)
        SetAdvance(current.lastGlyph, lastAdvance);

    const unsigned hyphen = FontOf(current)->GetGlyphIndex(kHyphen);
    glyph->Index = hyphen;
    SetFontSize(glyph, self->fontSize);

    current.lineWidth = self->lineWidthWithoutHyphen;
    const float advance = FontOf(current)->GetAdvance(hyphen) * self->scale;
    gfx::Rect bounds = {};
    const float right = self->font->font->GetGlyphBounds(hyphen, &bounds)->right * self->scale + kMargin;
    const int width = Round(right > advance ? right : advance);
    FontOf(current)->GetGlyphWidth(hyphen);  // retail does nothing with it
    current.unkFC = 0;
    current.lastAdvanceInt = width;
    current.lastGlyphIndex = hyphen;
    current.newLineWidth = width + self->lineWidthWithoutHyphen;
    self->needsHyphen = false;
    current.lastGlyph = glyph;
    current.lastAdvance = width;
    if (current.inserter.glyphs && current.inserter.index < current.inserter.numGlyphs)
        ++current.inserter.index;
}

// sub_140e49670  name: Scaleform::Render::Text::ParagraphFormatter::FinalizeLine  // src: FO4_PDB (?FinalizeLine@ParagraphFormatter@Text@Render@Scaleform@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 8.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx text layout: finalizes the current text line (rounds pen/ascent/descent metrics), allocates a new line record in the line buffer, copies glyph/style data, optionally distributes extra vertical space across lines, and resets the layout cursor state.
long long Scaleform__Render__Text__ParagraphFormatter::FinalizeLine() {
    SKD_FN(140e49670);
    Struct_140e49670_layout* layout /* src: GUESS (low) */ = (Struct_140e49670_layout*)this;
    float unk38 = layout->lastAdvance;
    i64 curLine = layout->lastGlyph;  // src: GUESS (medium)
    int unk3C = rnd(unk38);
    if (curLine) {
        short unk06 = ((Struct_140e49670_curLine*)curLine)->glyphFlags;
        short lineFlags;
        if (unk3C < 0) {
            ((Struct_140e49670_curLine*)curLine)->advance = abs(unk3C);
            lineFlags = unk06 | 0x40;
        } else {
            ((Struct_140e49670_curLine*)curLine)->advance = unk3C;
            lineFlags = unk06 & 0xFFBF;
        }
        ((Struct_140e49670_curLine*)curLine)->glyphFlags = lineFlags;
    }
    int unk78 = layout->runningHeight;
    if (layout->fontHandle)
        unk3C = layout->lastGlyphWidth;
    i64 unk10 = layout->paraStyle;
    int sum = unk78 + unk3C;
    layout->runningHeight = sum;
    short unk1A = ((Struct_140e49670_v10*)unk10)->formatFlags;
    char isJustified = *(char*)&((Struct_140e49670_v10*)unk10)->formatFlags & 1;
    if ((isJustified && (unk1A & 0x600) == 0x200) || (isJustified && (unk1A & 0x600) == 0x600)) {
        int unkF0 = layout->rightMargin;
        sum += unkF0;
        layout->indentOffset += unkF0;
        layout->runningHeight = sum;
        unk1A = ((Struct_140e49670_v10*)unk10)->formatFlags;
    }
    float lineHeight;
    if (unk1A & 8)
        lineHeight = 0x14 * ((Struct_140e49670_v10*)unk10)->leading;
    else
        lineHeight = layout->lineHeight;
    float lineWidth = layout->descent + layout->ascent;
    unsigned unk16 = rnd(lineWidth);
    int unk7C = layout->indentOffset;
    i64 glyphCount = layout->glyphCount;  // src: GUESS (low)
    i64 styleCount = layout->styleCount;  // src: GUESS (low)
    if (sum < 0)
        sum = 0;
    layout->runningHeight = sum;
    int unk1D = rnd(lineHeight);
    if (unk7C < 0)
        unk7C = 0;
    layout->indentOffset = unk7C;
    int* unk6F8;
    i64 allocRec;  // src: GUESS (medium)
    if ((((Struct_140e49670_unk00*)layout->docView)->viewFlags & 0x30) != 0 || layout->unk80 > 0xFFu || (unsigned)glyphCount > 0xFFu || (unsigned)(unk1D + 0x80) > 0xFFu || unk16 > 0xFFFFu || (unsigned)sum > 0xFFFFu) {
        unk6F8 = (int*)layout->lineCursor;
        int innerIndex = unk6F8[4];
        if (innerIndex < 0)
            innerIndex = ((Struct_140e49670_a0*)(*(i64*)unk6F8))->lineCount;
        allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, innerIndex, glyphCount, styleCount, 1);
    } else {
        unk6F8 = (int*)layout->lineCursor;
        int innerIndex = unk6F8[4];
        if (innerIndex < 0)
            allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, ((Struct_140e49670_a0*)(*(i64*)unk6F8))->lineCount, glyphCount, styleCount, 0);
        else
            allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, innerIndex, glyphCount, styleCount, 0);
    }
    ++unk6F8[4];
    i64 newLine = allocRec;  // src: GUESS (medium)
    int lineIndent = ((Struct_140e49670_unk70*)layout->unk70)->unk40;
    int isLongLine = *(int*)allocRec >> 0x1F;
    if (*(int*)allocRec >= 0)
        ((Struct_140e49670_allocRec*)allocRec)->unk1C = lineIndent;
    else
        ((Struct_140e49670_allocRec*)allocRec)->unk04 = lineIndent;
    short rightIndent = ((Struct_140e49670_unk70*)layout->unk70)->unk44;
    if ((char)isLongLine)
        ((Struct_140e49670_allocRec*)allocRec)->unk18 = rightIndent;
    else
        ((Struct_140e49670_allocRec*)allocRec)->unk24 = rightIndent;
    int* unk18 = (int*)layout->tempLine;
    i64 dstOffset = 0x1E;
    i64 srcOffset = 0x1E;
    if (*unk18 >= 0)
        srcOffset = 0x2A;
    Opaque_140e49670_v37* source = (Opaque_140e49670_v37*)((char*)unk18 + srcOffset);
    if (!(char)isLongLine)
        dstOffset = 0x2A;
    memcpy((void*)(allocRec + dstOffset), source, 8 * glyphCount);
    const void* alignedEnd = GFxTextLineBuffer_Line_GetFormatData((i64)layout->tempLine);
    void* destination = GFxTextLineBuffer_Line_GetFormatData(newLine);
    memcpy(destination, alignedEnd, 8 * styleCount);
    int* sourceLine = (int*)layout->tempLine;
    unsigned baseOffset = sourceLine[2];
    if (*sourceLine < 0) {
        baseOffset &= 0xFFFFFFu;
        if (baseOffset == 0xFFFFFFu)
            baseOffset = 0xFFFFFFFFu;
    }
    int newBase;
    if (*(int*)newLine >= 0)
        newBase = baseOffset;
    else
        newBase = *(int*)((Struct_140e49670_newLine*)newLine)->textPos ^ (baseOffset ^ *(int*)((Struct_140e49670_newLine*)newLine)->textPos) & 0xFFFFFF;
    *(int*)((Struct_140e49670_newLine*)newLine)->textPos = newBase;
    int newLineFlags = *(int*)newLine;
    int unk80 = layout->unk80;
    if (*(int*)newLine >= 0)
        ((Struct_140e49670_newLine*)newLine)->unk20 = unk80;
    else
        ((Struct_140e49670_newLine*)newLine)->unk0B = unk80;
    int unk84 = layout->ascent;
    if (newLineFlags >= 0)
        ((Struct_140e49670_newLine*)newLine)->baseline = unk84;
    else
        ((Struct_140e49670_newLine*)newLine)->compactBaseline = unk84;
    if (!layout->isParagraphEnd && (((Struct_140e49670_unk00*)layout->docView)->textFlags & 8) != 0) {
        unsigned gapCount = layout->spaceCount - layout->trailingSpaceCount;
        if (gapCount) {
            i64 paraStyle = layout->paraStyle;
            if ((((Struct_140e49670_v47*)paraStyle)->formatFlags & 1) != 0 && (*(unsigned short*)&((Struct_140e49670_v47*)paraStyle)->formatFlags & 0x600) == 0x400) {
                int extraSpace = (int)(layout->viewWidth - 30.0f) - layout->rightMargin - layout->leftMargin - layout->indent - layout->indentOffset;
                if (extraSpace > 0) {
                    int gapShare = extraSpace / (int)gapCount;
                    LineIter it;
                    GFxTextLineBuffer_Line_Begin(newLine, &it);
                    for (;;) {
                        i64 current = it.cur;
                        if (!it.cur || it.cur >= it.end) {
                            layout->runningHeight += extraSpace;
                            if (it.v81)
                                ((void (*)(i64 p))GRefCountNTSImpl_Release)(it.v81);
                            if (it.v80)
                                ((i64(*)(i64 p))GFxFontHandle_Release)(it.v80);
                            break;
                        }
                        unsigned short unk06 = ((Struct_140e49670_cur*)it.cur)->glyphFlags;
                        if ((unk06 & 2) != 0) {
                            int unk02 = ((Struct_140e49670_cur*)it.cur)->advance;
                            if ((unk06 & 0x40) != 0)
                                unk02 = -((Struct_140e49670_cur*)it.cur)->advance;
                            int adjustedDelta = gapShare + unk02;
                            if (adjustedDelta < 0) {
                                ((Struct_140e49670_cur*)it.cur)->advance = (short)abs(adjustedDelta);
                                ((Struct_140e49670_v50*)current)->glyphFlags = unk06 | 0x40;
                            } else {
                                ((Struct_140e49670_cur*)it.cur)->advance = (short)adjustedDelta;
                                ((Struct_140e49670_v50*)current)->glyphFlags = unk06 & 0xFFBF;
                            }
                        }
                        sub_140e48220(&it);
                    }
                }
            }
        }
    }
    int lineAscent = layout->indent + layout->leftMargin;
    int unkB08 = layout->offsetY;
    ((Struct_140e49670_newLine*)newLine)->offsetX = lineAscent;
    ((Struct_140e49670_newLine*)newLine)->offsetY = unkB08;
    int newLineBits = *(int*)newLine;
    if (*(int*)newLine >= 0)
        ((Struct_140e49670_newLine*)newLine)->leading = unk1D;
    else
        ((Struct_140e49670_newLine*)newLine)->compactLeading = unk1D;
    int verticalOffset;
    bool isClamped;
    if (((((Struct_140e49670_unk10*)layout->paraStyle)->formatFlags >> 9) & 3) == 1) {
        int modeFlags = newLineBits & 0xCFFFFFFF | 0x10000000;
        *(int*)newLine = modeFlags;
        int totalExtra = layout->indentOffset;
        if (modeFlags >= 0) {
            *(int*)&((Struct_140e49670_newLine*)newLine)->width = totalExtra;
            *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
        } else {
            ((Struct_140e49670_newLine*)newLine)->width = totalExtra;
            ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
        }
        float unk490 = layout->viewWidth;
        int availableWidth = rnd(unk490);
        isClamped = availableWidth - layout->indentOffset < 0;
        verticalOffset = availableWidth - layout->indentOffset;
    } else {
        if (((((Struct_140e49670_unk10*)layout->paraStyle)->formatFlags >> 9) & 3) != 3) {
            int plainFlags = newLineBits & 0xCFFFFFFF;
            *(int*)newLine = plainFlags;
            int runningHeight = layout->runningHeight;
            if (plainFlags >= 0) {
                *(int*)&((Struct_140e49670_newLine*)newLine)->width = runningHeight;
                *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
            } else {
                ((Struct_140e49670_newLine*)newLine)->width = runningHeight;
                ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
            }
            goto LABEL_110;
        }
        int centerFlags = newLineBits & 0xCFFFFFFF | 0x20000000;
        *(int*)newLine = centerFlags;
        int remainingExtra = layout->indentOffset;
        if (centerFlags >= 0) {
            *(int*)&((Struct_140e49670_newLine*)newLine)->width = remainingExtra;
            *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
        } else {
            ((Struct_140e49670_newLine*)newLine)->width = remainingExtra;
            ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
        }
        int unkEC = layout->leftMargin;
        float centeredOffset = (float)((float)(layout->viewWidth - (float)unkEC) * 0.5f) - (float)(layout->indentOffset / 2);
        int roundedOffset = rnd(centeredOffset);
        isClamped = unkEC + roundedOffset < 0;
        verticalOffset = unkEC + roundedOffset;
    }
    if (isClamped)
        verticalOffset = 0;
    ((Struct_140e49670_newLine*)newLine)->offsetX = verticalOffset;
    if ((((Struct_140e49670_unk00*)layout->docView)->textFlags & 1) != 0 || (((Struct_140e49670_unk00*)layout->docView)->viewFlags & 0x30) != 0)
        layout->unkB24 = 1;
LABEL_110:
    int blockBottom = lineAscent + layout->runningHeight;
    if (blockBottom < layout->blockBottom)
        blockBottom = layout->blockBottom;
    unsigned baselineShift = unk16 - layout->unkB0C;
    layout->blockBottom = blockBottom;
    int previousBottom = layout->offsetY;
    layout->unkB1C = previousBottom + baselineShift;
    double roundedSum = (double)(int)(unk16 + unk1D);
    double roundedTotal = roundedSum <= 0.0 ? roundedSum - 0.5 : roundedSum + 0.5;
    layout->indent = 0;
    i64 result = (unsigned)(previousBottom + (int)roundedTotal);
    layout->offsetY = result;
    layout->styleCount = 0;
    layout->glyphCount = 0;
    layout->unk40 = 0;
    i64 unk28 = layout->fontHandle;
    if (unk28)
        result = ((i64(*)(i64 p))GFxFontHandle_Release)(unk28);
    layout->fontHandle = 0;
    return result;
}

namespace {
// Struct_140e4a3c0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4a3c0_unk10 {
    unsigned char _pad_0[0x40];
    unsigned char viewFlags;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4a3c0_unk10) == 0x41, "Struct_140e4a3c0_unk10 layout");
}

// sub_140e4a3c0  name: Scaleform::Render::Text::ParagraphFormatter::Format  // src: FO4_PDB (?Format@ParagraphFormatter@Text@Render@Scaleform@@QEAAXAEBVParagraph@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e4a3c0: Scaleform text glyph layout and line-buffer builder
uint64_t Scaleform__Render__Text__ParagraphFormatter::Format(u64* paragraph /* src: GUESS (medium) */) {
    SKD_FN(140e4a3c0);
    unsigned int layoutFlags = 0;
    Scaleform_Render_Text_ParagraphFormatter_InitParagraph((u64*)((ScaleformTextLayoutContext*)this), paragraph);

    Struct_140e4a3c0_v3* paragraphFormat = (Struct_140e4a3c0_v3*)((ScaleformTextLayoutContext*)this)->unk10;
    ((ScaleformTextLayoutContext*)this)->leftMargin = 0;

    if ((paragraphFormat->formatFlags & 0x8080) == 0x8080) {
        Struct_140e4a3c0_v4* bulletGlyph = &((Struct_140e4a3c0_v4*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount];
        bulletGlyph->sizeAndFlags = 0;
        Struct_140e4a3c0_v5* firstRun = (Struct_140e4a3c0_v5*)GFxLineCursor_times((char*)&((ScaleformTextLayoutContext*)this)->lastGlyph);
        Opaque_140e4a3c0_v6* unk00 = (Opaque_140e4a3c0_v6*)firstRun->format;
        *(void**)&((ScaleformTextLayoutContext*)this)->textFormat = unk00;
        if (unk00) {
            Struct_140e4a3c0_v8* font = (Struct_140e4a3c0_v8*)Scaleform_Render_Text_DocView_FindFont(((ScaleformTextLayoutContext*)this)->docView, (long long*)&((ScaleformTextLayoutContext*)this)->unk140, 0);
            if (font)
                ++font->refCount;
            void* font18 = font->font->unk18;
            bulletGlyph->glyphIndex = ((uint16_t(__fastcall*)(void*, uint32_t))(*(const FontFace_vtbl**)font18)->GetGlyphIndex)(font18, 0x2022);  // class: GUESS (confidence: low) (placeholder: class not known)
            ((Struct_140e4a3c0_v4_2*)bulletGlyph)->glyphFlags &= ~0x40u;
            bulletGlyph->advance = 0x12C;
            float f = Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(((ScaleformTextLayoutContext*)this));
            Scaleform_Render_Text_LineBuffer_GlyphEntry_SetFontSize(bulletGlyph, (f + f) / 3.0f);
            *(uint16_t*)&bulletGlyph->sizeAndFlags &= 0xFFFu;
            int fontIndex = ((ScaleformTextLayoutContext*)this)->textFormat->unk38;
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x4000u;
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x2000u;
            ((Struct_140e4a3c0_unk100_el*)(((ScaleformTextLayoutContext*)this)->formatEntries))[(((ScaleformTextLayoutContext*)this)->formatEntryCount)++].formatData = &font->refCount;
            ++font->refCount;
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x4000u;
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x1000u;
            *(int*)&((Struct_140e4a3c0_unk100_el*)(((ScaleformTextLayoutContext*)this)->formatEntries))[(((ScaleformTextLayoutContext*)this)->formatEntryCount)++].formatData = fontIndex;
            if (((ScaleformTextLayoutContext*)this)->glyphEntries) {
                uint32_t unk108 = ((ScaleformTextLayoutContext*)this)->glyphCount;
                if (unk108 < ((ScaleformTextLayoutContext*)this)->unk10C)
                    ((ScaleformTextLayoutContext*)this)->glyphCount = unk108 + 1;
            }
            ++font->refCount;
            int* unk28 = (int*)((ScaleformTextLayoutContext*)this)->lastFontHandle;
            if (unk28)
                ((void (*)(int* self))GFxFontHandle_Release)(unk28);
            ((ScaleformTextLayoutContext*)this)->lastFontHandle = font;
            ((ScaleformTextLayoutContext*)this)->lastColor = fontIndex;
            ((void (*)(int* self))GFxFontHandle_Release)(&font->refCount);
        }
        ((ScaleformTextLayoutContext*)this)->leftMargin = 0x2BC;
        ((ScaleformTextLayoutContext*)this)->unkE8 = -300;
        ((ScaleformTextLayoutContext*)this)->lastGlyphX = 0x2BC;
    } else {
        ((ScaleformTextLayoutContext*)this)->unkE8 = 20 * (int16_t)paragraphFormat->indent;
    }

    uint16_t* unk10 = (uint16_t*)((ScaleformTextLayoutContext*)this)->unk10;
    ((ScaleformTextLayoutContext*)this)->leftMargin += 20 * (unk10[8] + unk10[11]);
    ((ScaleformTextLayoutContext*)this)->unkF0 = 20 * unk10[12];

    int* imageDesc = nullptr;
    int* widthTable = GFxTextParagraphFormat_GetTabStops(unk10, &((ScaleformTextLayoutContext*)this)->unk494);  // src: GUESS (low)

    Struct_140e4a3c0_result* result = 0;
    while (1) {
        result = (Struct_140e4a3c0_result*)((ScaleformTextLayoutContext*)this)->unkC0;
        if (!result)
            break;
        result = result->next;
        if (((ScaleformTextLayoutContext*)this)->unkC8 >= (uint64_t)result)
            break;

        Struct_140e4a3c0_v18* textRun = (Struct_140e4a3c0_v18*)GFxLineCursor_times((char*)&((ScaleformTextLayoutContext*)this)->lastGlyph);
        if (((ScaleformTextLayoutContext*)this)->unk4A0 == 1) {
            if (((uint8_t)((ScaleformTextLayoutContext*)this)->docView->unk1C6 & 8) != 0 && !imageDesc) {
                uint16_t prevChar = *(uint16_t*)&((ScaleformTextLayoutContext*)this)->lastChar;
                uint16_t curChar = textRun->charCode;
                if (prevChar) {
                    int64_t mask = 0x100002200LL;
                    if ((prevChar <= 0x20u && _bittest64(&mask, prevChar)) || prevChar == 0x3000 || Scaleform_Render_Text_WordWrapHelper_IsAsianChar(7, curChar) || Scaleform_Render_Text_WordWrapHelper_IsAsianChar(7, prevChar) || prevChar == 0x2D) {
                        if (!GFxWWHelper_CheckCharProperty(7, curChar, 1) && !GFxWWHelper_CheckCharProperty(7, prevChar, 2))
                            ScaleformTextBlock_assign((Block*)&((ScaleformTextLayoutContext*)this)->unk380, (const Block*)&((ScaleformTextLayoutContext*)this)->lastGlyph);
                    }
                }
            }
            if (((ScaleformTextLayoutContext*)this)->unk4A0 == 1 && ((ScaleformTextLayoutContext*)this)->unk4AC) {
                int unk78 = ((ScaleformTextLayoutContext*)this)->lastGlyphX;
                float unk490 = ((ScaleformTextLayoutContext*)this)->unk490;
                if (!unk78 && !((ScaleformTextLayoutContext*)this)->unk1A8) {
                    ScaleformTextBlock_assign((Block*)&((ScaleformTextLayoutContext*)this)->unk160, (const Block*)&((ScaleformTextLayoutContext*)this)->lastGlyph);
                    unk78 = ((ScaleformTextLayoutContext*)this)->lastGlyphX;
                }
                if ((float)unk78 > (unk490 * 0.5f) && !((ScaleformTextLayoutContext*)this)->unk2B8)
                    ScaleformTextBlock_assign((Block*)&((ScaleformTextLayoutContext*)this)->unk270, (const Block*)&((ScaleformTextLayoutContext*)this)->lastGlyph);
            }
        }

        ((ScaleformTextLayoutContext*)this)->consumedChars = 1;
        if (imageDesc)
            ((void (*)(void* p))GRefCountNTSImpl_Release)(imageDesc);
        imageDesc = nullptr;

        long long remainingLen = 0;
        unsigned long long runLength = 0;
        if (((ScaleformTextLayoutContext*)this)->docView->unk30) {
            Struct_140e4a3c0_v24* remainingData = (Struct_140e4a3c0_v24*)GParagraph_CharactersIterator_GetRemainingTextPtr(&((ScaleformTextLayoutContext*)this)->charIterator, &remainingLen);
            imageDesc = (int*)Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(*(long long**)&((Struct_140e49d30*)(((ScaleformTextLayoutContext*)this)->docView))->unk30, (long long)remainingData, remainingLen, &runLength);
            if (imageDesc) {
                ++imageDesc[2];
                ((ScaleformTextLayoutContext*)this)->consumedChars = runLength;
            }
        }
        if (!imageDesc) {
            Struct_140e4a3c0* unk00 = (Struct_140e4a3c0*)textRun->imageSlot;
            if (unk00 && (unk00->unk42 & 0x200) != 0 && textRun->charCode) {
                int* unk28 = (int*)unk00->unk28;
                unsigned int newFlags = layoutFlags | 4;
                if (unk28) {
                    ++unk28[2];
                    unk28 = (int*)unk00->unk28;
                }
                Opaque_140e4a3c0_sharedRef* sharedRef = nullptr;  // src: GUESS (low)
                if ((newFlags & 8) != 0) {
                    newFlags &= ~8u;
                    if (sharedRef)
                        ((void (*)(void* p))GRefCountNTSImpl_Release)(sharedRef);
                }
                layoutFlags = newFlags & ~4u;
                if (unk28) {
                    ((void (*)(void* p))GRefCountNTSImpl_Release)(unk28);
                    ++unk28[2];
                }
                imageDesc = unk28;
            }
        }

        ((ScaleformTextLayoutContext*)this)->currentFont = 0;
        *(uint32_t*)&((ScaleformTextLayoutContext*)this)->fontScale = 0x3F800000;
        *(uint32_t*)&((ScaleformTextLayoutContext*)this)->fontSize = 0xBF800000;

        void** imageSlot = (void**)&((ScaleformTextLayoutContext*)this)->textFormat;
        void** unk20 = &((ScaleformTextLayoutContext*)this)->lastGlyph;
        int unk6E0 = 0;

        if (imageDesc) {
            *imageSlot = textRun->imageSlot;
            float imageHeight = (float)(unsigned int)imageDesc[10];
            double roundedHeight = (imageHeight <= 0.0f) ? ((double)imageHeight - 0.5) : ((double)imageHeight + 0.5);
            unk6E0 = roundedHeight;
            float scaleFactor = ((ScaleformTextLayoutContext*)this)->scaleFactor;
            ((ScaleformTextLayoutContext*)this)->glyphWidth = unk6E0;
            ((ScaleformTextLayoutContext*)this)->glyphAdvance = (float)unk6E0 + 40.0f;
            double unk6DC = (scaleFactor <= 0.0f) ? ((double)scaleFactor - 0.5) : ((double)scaleFactor + 0.5);
            ((ScaleformTextLayoutContext*)this)->glyphIndex = 0xFFFFFFFF;
            *(uint16_t*)&((ScaleformTextLayoutContext*)this)->isSpace = 0;
            ((ScaleformTextLayoutContext*)this)->lastAdvance = unk6DC;
        } else {
            uint16_t charCode = textRun->charCode;
            ((ScaleformTextLayoutContext*)this)->unk6F1 = (charCode == 0xA0);
            uint16_t breakChar = textRun->charCode;
            bool unk6F0 = true;
            if (breakChar) {
                int64_t mask = 0x100002200LL;
                if (charCode == 0xA0 || ((breakChar > 0x20u || !_bittest64(&mask, breakChar)) && breakChar != 0x3000))
                    unk6F0 = false;
            }
            int* unk158 = (int*)((ScaleformTextLayoutContext*)this)->cachedFontHandle;
            ((ScaleformTextLayoutContext*)this)->isSpace = unk6F0;
            Struct_140e4a3c0_v36* font = nullptr;
            if (unk158 && (char*)*imageSlot == (char*)textRun->imageSlot) {
                ++*unk158;
                int* unk6C8 = (int*)((ScaleformTextLayoutContext*)this)->currentFontHandle;
                if (unk6C8)
                    ((void (*)(int* self))GFxFontHandle_Release)(unk6C8);
                font = (Struct_140e4a3c0_v36*)((ScaleformTextLayoutContext*)this)->cachedFontHandle;
                ((ScaleformTextLayoutContext*)this)->currentFontHandle = font;
            } else {
                *imageSlot = textRun->imageSlot;
                font = (Struct_140e4a3c0_v36*)Scaleform_Render_Text_DocView_FindFont(((ScaleformTextLayoutContext*)this)->docView, (long long*)&((ScaleformTextLayoutContext*)this)->unk140, textRun->charCode == 0);
                if (font)
                    ++font->refCount;
                int* unk6C8 = (int*)((ScaleformTextLayoutContext*)this)->currentFontHandle;
                if (unk6C8)
                    ((void (*)(int* self))GFxFontHandle_Release)(unk6C8);
                ((ScaleformTextLayoutContext*)this)->currentFontHandle = font;
                if (!font)
                    goto LABEL_192;
            }

            Struct_140e50360* unk30 = (Struct_140e50360*)font->font;
            ((ScaleformTextLayoutContext*)this)->currentFont = unk30;
            float scaleFactor = Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(((ScaleformTextLayoutContext*)this));
            ((ScaleformTextLayoutContext*)this)->fontSize = scaleFactor;
            float unk6D0 = (scaleFactor * 20.0f) * 0.0009765625f;
            ((ScaleformTextLayoutContext*)this)->fontScale = unk6D0;
            Struct_140e4a3c0_v44* docInfo = (Struct_140e4a3c0_v44*)((ScaleformTextLayoutContext*)this)->docView->unk10;
            uint16_t newlineChar = (docInfo->viewFlags & 2) ? 0xD : 0xA;
            uint16_t runChar = textRun->charCode;
            float advanceWidth = 0.0f;

            if (runChar == newlineChar || !runChar) {
                void* fontFace = unk30->font;
                uint32_t unk6D4 = ((uint32_t(__fastcall*)(void*, uint32_t))(*(const FontFace_vtbl**)fontFace)->GetGlyphIndex)(fontFace, 0x20);  // class: GUESS (confidence: low) (placeholder: class not known)
                ((ScaleformTextLayoutContext*)this)->glyphIndex = unk6D4;
                void* f18_2 = ((ScaleformTextLayoutContext*)this)->currentFont->font;
                float adv = ((float(__fastcall*)(void*, uint32_t))(*(const FontFace_vtbl**)f18_2)->GetAdvance)(f18_2, unk6D4) * 0.5f;  // class: GUESS (confidence: low) (placeholder: class not known)
                advanceWidth = adv * ((ScaleformTextLayoutContext*)this)->fontScale;
            } else if (runChar == 9) {
                ((ScaleformTextLayoutContext*)this)->glyphIndex = 0xFFFFFFFF;
                advanceWidth = 0.0f;
            } else {
                void* fontFace = unk30->font;
                uint32_t unk6D4 = ((uint32_t(__fastcall*)(void*, uint16_t))(*(const FontFace_vtbl**)fontFace)->GetGlyphIndex)(fontFace, runChar);  // class: GUESS (confidence: low) (placeholder: class not known)
                ((ScaleformTextLayoutContext*)this)->glyphIndex = unk6D4;
                if (unk6D4 == 0xFFFFFFFF && ((ScaleformTextLayoutContext*)this)->unkB10 && ((uint8_t)((ScaleformTextLayoutContext*)this)->docView->viewFlags & 0x10) == 0) {
                    struct {
                        int v156;
                        int pad;
                        char* v157[6];  // sub_140cfcaa0 initialises 0x30 bytes from here
                    } logObj;
                    logObj.v156 = 1;
                    GStringBuffer_ctor_fcaa0((char*)logObj.v157, (char*)(*(void**)&GMemory_pGlobalHeap));
                    GFxTextFormatRecord* textFormatRecord = (GFxTextFormatRecord*)*imageSlot;
                    uint16_t unk42 = textFormatRecord->presentMask;
                    uint8_t unk1C6 = ((ScaleformTextLayoutContext*)this)->docView->unk1C6;
                    uint8_t unk40 = textFormatRecord->formatFlags;
                    Struct_140cfea00* loadParams = (Struct_140cfea00*)GFxTextFormat_GetFontList(textFormatRecord);
                    ScaleformFontRecord* fontHandle = GFxFontManager_CreateFontHandle(
                        ((ScaleformTextLayoutContext*)this)->docView->unk18,
                        (const char*)((loadParams->taggedText & ~3ULL) + 0xC),
                        (2u * (unk40 & 1u)) | (((unk40 & 2u) | (unk1C6 & 0x20u)) >> 1),
                        (unk42 & 0x1000) == 0,
                        &logObj.v156);
                    void* kerningSource = ((ScaleformTextLayoutContext*)this)->docView->unk20;
                    u64 stringStorage = 0;
                    unsigned long long kerningStorage = 0;
                    unsigned long long* string = nullptr;
                    unsigned int pendingFlags = layoutFlags;
                    if (kerningSource) {
                        pendingFlags |= 1;
                        string = ((unsigned long long*(__fastcall*)(void*, unsigned long long*))(*(const FontFace_vtbl**)kerningSource)->GetKerning)(kerningSource, &kerningStorage);  // class: GUESS (confidence: low) (placeholder: class not known)
                    } else {
                        pendingFlags |= 2;
                        string = GString_ctor_fc9d0(&stringStorage);
                    }
                    u64 fontNameCopy = 0;
                    GString_ctor_fc640(&fontNameCopy, string);
                    if (pendingFlags & 2) {
                        pendingFlags &= ~2u;
                        uint64_t p = stringStorage & ~3ULL;
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e4a3c0_140e4a3c0*)p)->refCount[0], -1) == 1)
                            ((void(__fastcall*)(void*, uint64_t))(*(const GMemoryHeap_vtbl**)(*(void**)&GMemory_pGlobalHeap))->Free)((*(void**)&GMemory_pGlobalHeap), p);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    if (pendingFlags & 1) {
                        pendingFlags &= ~1u;
                        uint64_t p = kerningStorage & ~3ULL;
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e4a3c0_140e4a3c0*)p)->refCount[0], -1) == 1)
                            ((void(__fastcall*)(void*, uint64_t))(*(const GMemoryHeap_vtbl**)(*(void**)&GMemory_pGlobalHeap))->Free)((*(void**)&GMemory_pGlobalHeap), p);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    layoutFlags = pendingFlags;
                    uint64_t fontInfoStr = 0;
                    void* f18_3 = ((ScaleformTextLayoutContext*)this)->currentFont->font;
                    ((void(__fastcall*)(void*, uint64_t*))(*(const FontFace_vtbl**)f18_3)->Slot_11)(f18_3, &fontInfoStr);  // class: GUESS (confidence: low) (placeholder: class not known)
                    void* f18_4 = ((ScaleformTextLayoutContext*)this)->currentFont->font;
                    int glyphTotal = ((int(__fastcall*)(void*))(*(const FontFace_vtbl**)f18_4)->Slot_0E)(f18_4);  // class: GUESS (confidence: low) (placeholder: class not known)
                    const char* searchLog = logObj.v157[0] ? logObj.v157[0] : str_Empty_19;
                    uint64_t rangesText = fontInfoStr & ~3ULL;
                    uint64_t fontNameText = fontNameCopy & ~3ULL;
                    Struct_140cfea00* fontList = (Struct_140cfea00*)GFxTextFormat_GetFontList((GFxTextFormatRecord*)(*imageSlot));
                    uint16_t ch = textRun->charCode;
                    GFxLogBase_LogError_FromSubobject(
                        (char*)((Struct_140e4a3c0_unkB10*)((ScaleformTextLayoutContext*)this)->unkB10)->log,
                        "Missing \"%s\" glyph '%c' (0x%x) in \"%s\".\nFont has %u glyphs, ranges %s.\nSearch log: \n%s",
                        (const char*)((fontList->taggedText & ~3ULL) + 0xC),
                        (int)(int8_t)ch,
                        (unsigned int)ch,
                        (const char*)(fontNameText + 0xC),
                        glyphTotal,
                        (const char*)(rangesText + 0xC),
                        searchLog);
                    *(uint8_t*)&((ScaleformTextLayoutContext*)this)->docView->viewFlags |= 0x10u;
                    {
                        uint64_t p = fontInfoStr & ~3ULL;
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e4a3c0_140e4a3c0*)p)->refCount[0], -1) == 1)
                            ((void(__fastcall*)(void*, uint64_t))(*(const GMemoryHeap_vtbl**)(*(void**)&GMemory_pGlobalHeap))->Free)((*(void**)&GMemory_pGlobalHeap), p);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    {
                        uint64_t p = fontNameCopy & ~3ULL;
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e4a3c0_140e4a3c0*)p)->refCount[0], -1) == 1)
                            ((void(__fastcall*)(void*, uint64_t))(*(const GMemoryHeap_vtbl**)(*(void**)&GMemory_pGlobalHeap))->Free)((*(void**)&GMemory_pGlobalHeap), p);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    if (fontHandle)
                        ((void (*)(int* self))GFxFontHandle_Release)((int*)fontHandle);
                    sub_140cfd1d0((char*)logObj.v157);
                    unk6D4 = ((ScaleformTextLayoutContext*)this)->glyphIndex;
                }
                void* f18_5 = ((ScaleformTextLayoutContext*)this)->currentFont->font;
                // (fix 2026-10-27: no "* 0.5f" here. Retail halves only the newline/end-of-text advance (half a
                // space, the branch above); a normal glyph's advance goes straight to the font scale at +0x6d0
                // (asm 0x140e4ad53 -> JMP 0x140e4ad97). The extra 0.5 halved every advance: squashed menu text.)
                float adv = ((float(__fastcall*)(void*, uint32_t))(*(const FontFace_vtbl**)f18_5)->GetAdvance)(f18_5, unk6D4);  // class: GUESS (confidence: low) (placeholder: class not known)
                advanceWidth = adv * ((ScaleformTextLayoutContext*)this)->fontScale;
            }

            ((ScaleformTextLayoutContext*)this)->glyphAdvance = advanceWidth;
            float reloadedScaleFactor = 0.0f;
            if (((ScaleformTextLayoutContext*)this)->lastGlyph) {
                float kerningAdvance = 0.0f;
                if (((ScaleformTextLayoutContext*)this)->usesKerning) {
                    void* f18_k = ((Struct_140e4a3c0_unk30_b*)(((Struct_140e4a3c0_unk28*)((ScaleformTextLayoutContext*)this)->lastFontHandle)->font))->fontFace;
                    kerningAdvance = ((float(__fastcall*)(void*, uint32_t, uint16_t))(*(const FontFace_vtbl**)f18_k)->GetKerning)(  // class: GUESS (confidence: low) (placeholder: class not known)
                              f18_k, ((ScaleformTextLayoutContext*)this)->lastChar, textRun->charCode) *
                          ((ScaleformTextLayoutContext*)this)->fontScale;
                }
                reloadedScaleFactor = kerningAdvance + ((ScaleformTextLayoutContext*)this)->scaleFactor;
            } else {
                reloadedScaleFactor = ((ScaleformTextLayoutContext*)this)->scaleFactor;
            }
            double unk6DC = (reloadedScaleFactor <= 0.0f) ? ((double)reloadedScaleFactor - 0.5) : ((double)reloadedScaleFactor + 0.5);
            ((ScaleformTextLayoutContext*)this)->lastAdvance = unk6DC;
            float slotWidth = ((ScaleformTextLayoutContext*)this)->glyphAdvance;
            double roundedWidth = (slotWidth <= 0.0f) ? ((double)slotWidth - 0.5) : ((double)slotWidth + 0.5);
            int intWidth = roundedWidth;
            ((ScaleformTextLayoutContext*)this)->glyphWidth = intWidth;
            unk6E0 = (((ScaleformTextLayoutContext*)this)->isSpace == 0) ? intWidth : 0;
        }

        ((ScaleformTextLayoutContext*)this)->visibleWidth = unk6E0;
        ((ScaleformTextLayoutContext*)this)->glyphX = ((ScaleformTextLayoutContext*)this)->lastGlyphX + ((ScaleformTextLayoutContext*)this)->lastAdvance;
        if (GFxParagraphFormatter_CheckWordWrap((char*)((ScaleformTextLayoutContext*)this)))
            goto LABEL_192;

        if ((*unk20)) {
            Struct_140e4a3c0_v81* glyphEntry = (Struct_140e4a3c0_v81*)(*unk20);
            int unk6DC = ((ScaleformTextLayoutContext*)this)->lastAdvance;
            uint16_t unk06 = glyphEntry->glyphFlags;
            if (unk6DC < 0) {
                glyphEntry->advance = -unk6DC;
                glyphEntry->glyphFlags = unk06 | 0x40u;
            } else {
                glyphEntry->advance = unk6DC;
                glyphEntry->glyphFlags = unk06 & 0xFFBFu;
            }
        }

        uint16_t* glyphSlot = (uint16_t*)&((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount];
        ((Struct_140e4a3c0_v87*)glyphSlot)->sizeAndFlags = 0;
        glyphSlot[0] = *(uint16_t*)&((ScaleformTextLayoutContext*)this)->glyphIndex;

        Struct_140e4a3c0_v88* unk48 = (Struct_140e4a3c0_v88*)((ScaleformTextLayoutContext*)this)->compositionString;
        if (unk48 && GetWideStringLength_40870(&unk48->compositionText)) {
            Struct_140e4a3c0_v89* charIter = (Struct_140e4a3c0_v89*)GFxTextParagraph_CharactersIterator_times((unsigned long long*)&((ScaleformTextLayoutContext*)this)->charIterator);
            Struct_140e4a3c0_v90* paragraphRef = (Struct_140e4a3c0_v90*)((ScaleformTextLayoutContext*)this)->compositionString;
            if (charIter->charIndex + ((Struct_140e4a3c0_unk70*)((ScaleformTextLayoutContext*)this)->unk70)->startIndex >= paragraphRef->cursorPos && ((ScaleformTextLayoutContext*)this)->compositionPos < GetWideStringLength_40870(&paragraphRef->compositionText)) {
                glyphSlot[3] |= 4u;
            }
        }

        if (imageDesc) {
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x4000u;
            ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x800u;
            ((Struct_140e4a3c0_unk100_el*)(((ScaleformTextLayoutContext*)this)->formatEntries))[(((ScaleformTextLayoutContext*)this)->formatEntryCount)++].formatData = imageDesc;
            u64 zeroOffset = 0;
            ++imageDesc[2];
            glyphSlot[2] = (glyphSlot[2] & 0xFFFu) | (*(uint16_t*)&((ScaleformTextLayoutContext*)this)->consumedChars << 12);
            ((ScaleformTextLayoutContext*)this)->usesKerning = 0;
            float imagePoint[4] = {0};
            GMatrix2D_Transform(imageDesc + 12, imagePoint, &zeroOffset);
            Struct_140e4a3c0_v92_2* formatRecord = (Struct_140e4a3c0_v92_2*)*imageSlot;
            float imageAscent = -imagePoint[1];
            float cur84 = ((ScaleformTextLayoutContext*)this)->unk84;
            ((ScaleformTextLayoutContext*)this)->unk84 = (cur84 > imageAscent) ? cur84 : imageAscent;
            int imageDescent = imageDesc[11];
            float cur88 = ((ScaleformTextLayoutContext*)this)->unk88;
            ((ScaleformTextLayoutContext*)this)->trailingSpaceCount = 0;
            ((ScaleformTextLayoutContext*)this)->trimmedLineWidth = ((ScaleformTextLayoutContext*)this)->glyphX + ((ScaleformTextLayoutContext*)this)->visibleWidth;
            float diff = (float)(unsigned int)imageDescent - imageAscent;
            ((ScaleformTextLayoutContext*)this)->unk88 = (cur88 > diff) ? cur88 : diff;
            bool hasUnderline = (formatRecord->presentMask & 0x100) != 0 && GString_GetLength(&((Struct_140e4a3c0_v92_3*)formatRecord)->url);
            glyphSlot[3] = hasUnderline ? (glyphSlot[3] | 0x80u) : (glyphSlot[3] & 0xFF7Fu);
        } else {
            float unk6EC = ((ScaleformTextLayoutContext*)this)->fontSize;
            int unk40 = *(int*)&((GFxTextFormatRecord*)(*imageSlot))->color;
            int snapWidth = 0;
            if (unk6EC < 256.0f && ((snapWidth = unk6EC * 16.0f), (snapWidth & 0xF) != 0)) {
                glyphSlot[3] |= 0x10u;
            } else {
                glyphSlot[3] &= ~0x10u;
                snapWidth = unk6EC;
            }
            glyphSlot[2] ^= (glyphSlot[2] ^ (uint16_t)snapWidth) & 0xFFFu;
            int* unk6C8 = (int*)((ScaleformTextLayoutContext*)this)->currentFontHandle;
            if (unk6C8 != (int*)((ScaleformTextLayoutContext*)this)->lastFontHandle) {
                ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x4000u;
                ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x2000u;
                ((Struct_140e4a3c0_unk100_el*)(((ScaleformTextLayoutContext*)this)->formatEntries))[(((ScaleformTextLayoutContext*)this)->formatEntryCount)++].formatData = unk6C8;
                ++*unk6C8;
            }
            if (unk40 != ((ScaleformTextLayoutContext*)this)->lastColor) {
                ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x4000u;
                ((Struct_140e4a3c0_unkF8_el*)((ScaleformTextLayoutContext*)this)->glyphEntries)[((ScaleformTextLayoutContext*)this)->glyphCount].glyphFlags |= 0x1000u;
                *(int*)&((Struct_140e4a3c0_unk100_el*)(((ScaleformTextLayoutContext*)this)->formatEntries))[(((ScaleformTextLayoutContext*)this)->formatEntryCount)++].formatData = unk40;
            }
            uint16_t lineChar = textRun->charCode;
            uint16_t newlineCode = (((Struct_140e4a3c0_unk10*)((ScaleformTextLayoutContext*)this)->docView->unk10)->viewFlags & 2) ? 0xD : 0xA;
            if (lineChar != newlineCode && lineChar) {
                if (((ScaleformTextLayoutContext*)this)->isSpace || ((ScaleformTextLayoutContext*)this)->unk6F1) {
                    glyphSlot[3] |= 2u;
                    int unk6D4 = ((ScaleformTextLayoutContext*)this)->glyphIndex;
                    if (unk6D4 >= 0) {
                        float glyphRect[4] = {0, 0, 0, 0};
                        void* f18_b = ((ScaleformTextLayoutContext*)this)->currentFont->font;
                        ((void(__fastcall*)(void*, int, float*))(*(const FontFace_vtbl**)f18_b)->GetGlyphBounds)(f18_b, unk6D4, glyphRect);  // class: GUESS (confidence: low) (placeholder: class not known)
                        if (glyphRect[0] >= glyphRect[2] || glyphRect[1] >= glyphRect[3])
                            glyphSlot[3] |= 0x200u;
                    } else {
                        glyphSlot[3] |= 0x200u;
                    }
                    ++((ScaleformTextLayoutContext*)this)->unk118;
                    if (((ScaleformTextLayoutContext*)this)->isSpace) {
                        ++((ScaleformTextLayoutContext*)this)->trailingSpaceCount;
                    } else {
                        ((ScaleformTextLayoutContext*)this)->trailingSpaceCount = 0;
                        ((ScaleformTextLayoutContext*)this)->trimmedLineWidth = ((ScaleformTextLayoutContext*)this)->glyphX + ((ScaleformTextLayoutContext*)this)->visibleWidth;
                    }
                } else {
                    ((ScaleformTextLayoutContext*)this)->trailingSpaceCount = 0;
                    ((ScaleformTextLayoutContext*)this)->trimmedLineWidth = ((ScaleformTextLayoutContext*)this)->glyphX + ((ScaleformTextLayoutContext*)this)->visibleWidth;
                }
                glyphSlot[2] = (glyphSlot[2] & 0xFFFu) | 0x1000u;
                Scaleform_Render_Text_GFxLineCursor_TrackFontParams(unk20, ((ScaleformTextLayoutContext*)this)->currentFont, ((ScaleformTextLayoutContext*)this)->fontScale);
            } else {
                uint16_t packedBits = glyphSlot[2] & 0xFFFu;
                if (lineChar)
                    packedBits |= 0x1000u;
                glyphSlot[3] |= 0x300u;
                glyphSlot[2] = packedBits;
                ((ScaleformTextLayoutContext*)this)->glyphWidth = 0;
                ((ScaleformTextLayoutContext*)this)->unk125 = 1;
                if (!textRun->unk08)
                    Scaleform_Render_Text_GFxLineCursor_TrackFontParams(unk20, ((ScaleformTextLayoutContext*)this)->currentFont, ((ScaleformTextLayoutContext*)this)->fontScale);
            }
            glyphSlot[3] = (((GFxTextFormatRecord*)(*imageSlot))->formatFlags & 4) ? (glyphSlot[3] | 0x400u) : (glyphSlot[3] & 0xFBFFu);
            bool hasStyleFlag = (((GFxTextFormatRecord*)(*imageSlot))->presentMask & 0x100) != 0 && GString_GetLength((unsigned long long*)&((GFxTextFormatRecord*)(*imageSlot))->url);
            glyphSlot[3] = hasStyleFlag ? (glyphSlot[3] | 0x80u) : (glyphSlot[3] & 0xFF7Fu);
            int* prevFormat = (int*)((ScaleformTextLayoutContext*)this)->currentFontHandle;
            if (prevFormat)
                ++*prevFormat;
            int* unk28 = (int*)((ScaleformTextLayoutContext*)this)->lastFontHandle;
            if (unk28)
                ((void (*)(int* self))GFxFontHandle_Release)(unk28);
            ((ScaleformTextLayoutContext*)this)->lastFontHandle = ((ScaleformTextLayoutContext*)this)->currentFontHandle;
            ((ScaleformTextLayoutContext*)this)->lastColor = unk40;
            ((ScaleformTextLayoutContext*)this)->usesKerning = (((GFxTextFormatRecord*)(*imageSlot))->formatFlags & 8) != 0;
        }

        if (textRun->charCode == 9) {
            uint32_t unk498 = ((ScaleformTextLayoutContext*)this)->unk498;
            if (unk498 >= ((ScaleformTextLayoutContext*)this)->unk494) {
                double tabUnits = floor(((((ScaleformTextLayoutContext*)this)->fontSize + ((ScaleformTextLayoutContext*)this)->fontSize) + 8.0f) * 0.125f);
                float unk6E8 = ((ScaleformTextLayoutContext*)this)->glyphX;
                float tabStep = tabUnits * 8.0 * 20.0;
                float nextTab = floor((unk6E8 + tabStep) / tabStep) * (double)tabStep;
                ((ScaleformTextLayoutContext*)this)->glyphAdvance = nextTab - unk6E8;
            } else {
                int tabWidth = widthTable[unk498];
                ((ScaleformTextLayoutContext*)this)->unk498 = unk498 + 1;
                int unk6E8 = ((ScaleformTextLayoutContext*)this)->glyphX;
                if (20 * tabWidth > unk6E8)
                    ((ScaleformTextLayoutContext*)this)->glyphAdvance = 20 * tabWidth - unk6E8;
            }
        }

        Struct_140e4a3c0_v128* styleRecord = (Struct_140e4a3c0_v128*)(*imageSlot);
        float unk6D8 = ((ScaleformTextLayoutContext*)this)->glyphAdvance;
        ((ScaleformTextLayoutContext*)this)->unk80 += glyphSlot[2] >> 12;
        *unk20 = glyphSlot;
        ((ScaleformTextLayoutContext*)this)->lastChar = textRun->charCode;
        ((ScaleformTextLayoutContext*)this)->lastGlyphX = ((ScaleformTextLayoutContext*)this)->glyphX;
        ((ScaleformTextLayoutContext*)this)->unk34 = ((ScaleformTextLayoutContext*)this)->glyphIndex;
        ((ScaleformTextLayoutContext*)this)->scaleFactor = unk6D8;
        if ((styleRecord->presentMask & 2) != 0)
            ((ScaleformTextLayoutContext*)this)->scaleFactor = (((float)(int16_t)styleRecord->letterSpacing / 20.0f) * 20.0f) + unk6D8;
        ((ScaleformTextLayoutContext*)this)->unk3C = ((ScaleformTextLayoutContext*)this)->glyphWidth;
        if (((ScaleformTextLayoutContext*)this)->glyphEntries) {
            uint32_t unk108 = ((ScaleformTextLayoutContext*)this)->glyphCount;
            if (unk108 < ((ScaleformTextLayoutContext*)this)->unk10C)
                ((ScaleformTextLayoutContext*)this)->glyphCount = unk108 + 1;
        }

    LABEL_192:
        Struct_140e4a3c0_v131* contentRef = (Struct_140e4a3c0_v131*)((ScaleformTextLayoutContext*)this)->compositionString;
        uint64_t unk49C = ((ScaleformTextLayoutContext*)this)->consumedChars;
        if (contentRef && GetWideStringLength_40870(&contentRef->compositionText)) {
            Struct_140e4a3c0_v133* contentPtr = (Struct_140e4a3c0_v133*)((ScaleformTextLayoutContext*)this)->compositionString;
            uint64_t contentStart = ((ScaleformTextLayoutContext*)this)->unkC8 + ((Struct_140e4a3c0_unk70*)((ScaleformTextLayoutContext*)this)->unk70)->startIndex;
            uint64_t unk60 = contentPtr->cursorPos;
            if (contentStart <= unk60) {
                u64 runCopy = unk49C;
                if (contentStart + unk49C >= unk60) {
                    u64 overshoot = unk60 - contentStart;
                    if (overshoot < unk49C)
                        unk49C = overshoot;
                    uint64_t wideStringLength = GetWideStringLength_40870(&contentPtr->compositionText);
                    uint64_t endPos = runCopy + ((ScaleformTextLayoutContext*)this)->compositionPos - unk49C;
                    if (endPos <= wideStringLength) {
                        ((ScaleformTextLayoutContext*)this)->formatRunPos += runCopy - unk49C;
                    } else {
                        unk49C = runCopy + ((ScaleformTextLayoutContext*)this)->compositionPos - GetWideStringLength_40870(((Struct_140e4a3c0_unk48*)((ScaleformTextLayoutContext*)this)->compositionString)->compositionText);
                        uint64_t totalLength = GetWideStringLength_40870(((Struct_140e4a3c0_unk48*)((ScaleformTextLayoutContext*)this)->compositionString)->compositionText);
                        ((ScaleformTextLayoutContext*)this)->formatRunPos += totalLength;
                        endPos = totalLength;
                    }
                    ((ScaleformTextLayoutContext*)this)->compositionPos = endPos;
                }
            }
        }
        if ((uint32_t)unk49C) {
            sub_140e3bc70((char*)&((ScaleformTextLayoutContext*)this)->charIterator, (uint32_t)unk49C);
            ((ScaleformTextLayoutContext*)this)->formatRunPos += (uint32_t)unk49C;
        }
    }

    if (((ScaleformTextLayoutContext*)this)->unk18)
        result = (Struct_140e4a3c0_result*)Scaleform_Render_Text_ParagraphFormatter_FinalizeLine((char*)((ScaleformTextLayoutContext*)this));
    char* pendingBuf = (char*)((ScaleformTextLayoutContext*)this)->unk6B0;  // src: GUESS (low)
    if (pendingBuf) {
        result = (Struct_140e4a3c0_result*)&((ScaleformTextLayoutContext*)this)->unk4AE;
        if (pendingBuf != (char*)&((ScaleformTextLayoutContext*)this)->unk4AE) {
            GFxStyledText_GetAllocator((char*)((ScaleformTextLayoutContext*)this)->docView->unk10);
            ((void(__fastcall*)(void*, char*))(*(const GMemoryHeap_vtbl**)(*(void**)&GMemory_pGlobalHeap))->Free)((*(void**)&GMemory_pGlobalHeap), (char*)((ScaleformTextLayoutContext*)this)->unk6B0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    if (imageDesc)
        ((void (*)(void* p))GRefCountNTSImpl_Release)(imageDesc);
    return (uint64_t)result;
}

// sub_140e4c750  name: Scaleform::Render::Text::ParagraphFormatter::GetActualFontSize  // src: FO4_PDB (?GetActualFontSize@ParagraphFormatter@Text@Render@Scaleform@@QEAAMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 6.4 above the next one)
// sub_140e4c750: compute scaled float from sub-objects at +0x148, +0x158, and +0x0
float Scaleform__Render__Text__ParagraphFormatter::GetActualFontSize() {
    SKD_FN(140e4c750);
    ScaleformTextLayoutContext* self /* src: GUESS (medium) */ = (ScaleformTextLayoutContext*)this;
    // +0x148/+0x158 are not in the header layout, so they stay as raw byte offsets
    Struct_140e4a3c0* obj148 = self->textFormat;  // src: GUESS (low)
    Struct_140e4c750_obj158* obj158 = (Struct_140e4c750_obj158*)self->cachedFontHandle;  // src: GUESS (low)

    float scale = (float)(obj148->unk3E) / 20.0f;  // src: GUESS (medium)
    float multiplier = obj158->multiplier;  // src: GUESS (medium)
    if (multiplier != 1.0f) {
        scale *= multiplier;
    }

    Struct_140e49d30* head = self->docView;  // src: GUESS (low)
    if (((uint8_t)head->viewFlags & 4) != 0) {
        scale *= (float)(head->unk1C2) / 20.0f;
    }

    return scale;  // src: GUESS (low)
}

// sub_140e4df70  name: Scaleform::Render::Text::ParagraphFormatter::HandleCustomWordWrap  // src: FO4_PDB (?HandleCustomWordWrap@ParagraphFormatter@Text@Render@Scaleform@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.8)
// The part of the paragraph formatter that has to do with breaking a line. Asks the document's listener where to break the line, if
// it wants to say so; when the listener has chosen another place, the formatter goes back to a state saved before that place, and
// the result is true. Then adds a hyphen to the line if one is needed.
bool Scaleform__Render__Text__ParagraphFormatter::HandleCustomWordWrap() {
    SKD_FN(140e4df70);
    if (!((Formatter*)this)->current.font)
        return false;
    if (((Formatter*)this)->mode == kAsksListener) {
        if (((Formatter*)this)->asksListener && AskListener(((Formatter*)this)))
            return true;
    } else if (((Formatter*)this)->mode == kGoesBack) {
        StopGoingBack(((Formatter*)this));
    }
    if (((Formatter*)this)->needsHyphen)
        AddHyphen(((Formatter*)this));
    return false;
}
