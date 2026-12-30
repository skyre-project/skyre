// GFxParagraphFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxParagraphFormatter {
    void* documentView;                       // 00  // src: GUESS (confidence: low) (owner with editor state, styled text and line allocator)
    void* paragraph;                          // 08  // src: GUESS (confidence: medium) (text with start index and length being formatted)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* lineCursor;                         // 20  // src: GUESS (confidence: medium) (start of the embedded line cursor that is stepped and destroyed)
    unsigned char _pad_28[0x8];
    int32_t unk30;                            // 30
    unsigned char _pad_34[0x4];
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xC];
    void* unk48;                              // 48
    uint64_t compositionPosition;             // 50  // src: GUESS (confidence: medium) (where in the text the composition string is spliced in)
    uint64_t compositionLength;               // 58  // src: GUESS (confidence: medium) (number of characters copied from the composition string)
    unsigned char _pad_60[0x18];
    int32_t unk78;                            // 78
    int32_t unk7C;                            // 7C
    int64_t unk80;                            // 80
    int64_t unk88;                            // 88
    unsigned char _pad_90[0x58];
    int32_t unkE8;                            // E8
    int32_t unkEC;                            // EC
    int32_t unkF0;                            // F0
    unsigned char _pad_F4[0x24];
    int64_t unk118;                           // 118
    unsigned char _pad_120[0x4];
    int16_t unk124;                           // 124
    unsigned char _pad_126[0x2];
    uint64_t unk128;                          // 128
    unsigned char _pad_130[0x28];
    void* unk158;                             // 158
    unsigned char _pad_160[0x220];
    void* savedCursor;                        // 380  // src: GUESS (confidence: medium) (line cursor copy, assigned back to go back in the line)
    unsigned char _pad_388[0x98];
    void* unk420;                             // 420
    uint64_t unk428;                          // 428
    unsigned char _pad_430[0x28];
    uint64_t unk458;                          // 458
    int64_t unk460;                           // 460
    uint32_t unk468;                          // 468
    uint32_t unk46C;                          // 46C
    uint32_t unk470;                          // 470
    unsigned char _pad_474[0x1C];
    float unk490;                             // 490
    unsigned char _pad_494[0x4];
    int32_t unk498;                           // 498
    int32_t unk49C;                           // 49C
    int32_t unk4A0;                           // 4A0
    unsigned char _pad_4A4[0x4];
    uint32_t unk4A8;                          // 4A8
    char unk4AC;                              // 4AC
    unsigned char _pad_4AD[0x1];
    uint16_t unk4AE;                          // 4AE
    unsigned char _pad_4B0[0x200];
    void* unk6B0;                             // 6B0
    uint64_t unk6B8;                          // 6B8
    unsigned char _pad_6C0[0x8];
    void* unk6C8;                             // 6C8
    unsigned char _pad_6D0[0x14];
    int32_t unk6E4;                           // 6E4
    int32_t unk6E8;                           // 6E8
    unsigned char _pad_6EC[0x4];
    char unk6F0;                              // 6F0
    unsigned char _pad_6F1[0x40F];
    void* unkB00;                             // B00
};

static_assert(sizeof(GFxParagraphFormatter) == 0xB08, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, documentView) == 0x00, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, paragraph) == 0x08, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk18) == 0x18, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, lineCursor) == 0x20, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk30) == 0x30, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk38) == 0x38, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk48) == 0x48, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, compositionPosition) == 0x50, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, compositionLength) == 0x58, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk78) == 0x78, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk7C) == 0x7C, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk80) == 0x80, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk88) == 0x88, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unkE8) == 0xE8, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unkEC) == 0xEC, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unkF0) == 0xF0, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk118) == 0x118, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk124) == 0x124, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk128) == 0x128, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk158) == 0x158, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, savedCursor) == 0x380, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk420) == 0x420, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk428) == 0x428, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk458) == 0x458, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk460) == 0x460, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk468) == 0x468, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk46C) == 0x46C, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk470) == 0x470, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk490) == 0x490, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk498) == 0x498, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk49C) == 0x49C, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk4A0) == 0x4A0, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk4A8) == 0x4A8, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk4AC) == 0x4AC, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk4AE) == 0x4AE, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6B0) == 0x6B0, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6B8) == 0x6B8, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6C8) == 0x6C8, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6E4) == 0x6E4, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6E8) == 0x6E8, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unk6F0) == 0x6F0, "GFxParagraphFormatter layout");
static_assert(offsetof(GFxParagraphFormatter, unkB00) == 0xB00, "GFxParagraphFormatter layout");
