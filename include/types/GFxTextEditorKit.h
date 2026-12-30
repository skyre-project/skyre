// GFxTextEditorKit -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3f448: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxTextEditorKit (matched by code and call graph), none of another class;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextEditorKit/GFxTextEditorKit.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/_hk.h"

struct GFxTextClipboard;
struct GFxTextCompositionString;
struct GFxTextKeyMap;
struct GFxTextEditorKit;

struct GFxTextEditorKit_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxTextEditorKit_vtbl) == 0x10, "GFxTextEditorKit vtable");

struct GFxTextEditorKit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxTextEditorKit();                 // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const GFxTextEditorKit_vtbl* vtbl;            // classhdr: vtable access

    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint32_t pDocView;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    GFxTextClipboard* pClipboard;             // 18  // src: SCALEFORM_SDK (type)
    GFxTextKeyMap* pKeyMap;                   // 20  // src: SCALEFORM_SDK (type)
    GFxTextCompositionString* pComposStr;     // 28  // src: SCALEFORM_SDK (type)
    uint64_t CursorPos;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint32_t CursorColor;                     // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    uint64_t CursorRect;                      // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint64_t unk48;                           // 48
    uint16_t unk50;                           // 50
    unsigned char _pad_52[0x6];
    uint64_t CursorTimer;                     // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint64_t LastAdvanceTime;                 // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    uint32_t LastHorizCursorPos;              // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    float LastMousePos_y;                     // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    uint32_t LastClickTime;                   // 74  // src: SCALEFORM_SDK +0x74 (old: unk74)
    uint64_t ActiveSelectionBkColor;          // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    uint64_t InactiveSelectionBkColor;        // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint8_t Flags;                            // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    unsigned char _pad_89[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Advance(double now /* src: GUESS (high) */);                 // sub_140e50d20
    SKD_METHOD void* GFxLineBuffer_FindGlyphAtTextPos(unsigned long long textPos /* src: GUESS (medium) */, unsigned long long* outPos /* src: GUESS (medium) */); // sub_140e51dd0
    SKD_METHOD void OnMouseDown(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, char buttons /* src: GUESS (medium) */); // sub_140e52cb0
    SKD_METHOD char UpdateGridCellFromPosition(float cursorX /* src: GUESS (medium) */, float cursorY /* src: GUESS (medium) */); // sub_140e53010
};

static_assert(sizeof(GFxTextEditorKit) == 0x90, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, RefCount) == 0x08, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, pDocView) == 0x10, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, pClipboard) == 0x18, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, pKeyMap) == 0x20, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, pComposStr) == 0x28, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, CursorPos) == 0x30, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, CursorColor) == 0x38, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, CursorRect) == 0x40, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, unk48) == 0x48, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, unk50) == 0x50, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, CursorTimer) == 0x58, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastAdvanceTime) == 0x60, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastHorizCursorPos) == 0x68, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastClickTime) == 0x74, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, ActiveSelectionBkColor) == 0x78, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, InactiveSelectionBkColor) == 0x80, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, Flags) == 0x88, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastMousePos_y) == 0x70, "GFxTextEditorKit layout");
