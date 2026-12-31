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
struct GFxTextDocView;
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

    volatile int32_t RefCount;                // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxTextDocView* pDocView;                 // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxTextClipboard* pClipboard;             // 18  // src: SCALEFORM_SDK (type)
    GFxTextKeyMap* pKeyMap;                   // 20  // src: SCALEFORM_SDK (type)
    GFxTextCompositionString* pComposStr;     // 28  // src: SCALEFORM_SDK (type)
    uint64_t CursorPos;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint32_t CursorColor;                     // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    float CursorRect_Left;                    // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    float CursorRect_Top;                     // 44  // src: SCALEFORM_SDK
    float CursorRect_Right;                   // 48  // src: SCALEFORM_SDK
    float CursorRect_Bottom;                  // 4C  // src: SCALEFORM_SDK
    uint16_t FormatCounter;                   // 50  // src: SCALEFORM_SDK (of the document view when the rectangle was worked out)
    unsigned char _pad_52[0x6];
    double CursorTimer;                       // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    double LastAdvanceTime;                   // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    float LastHorizCursorPos;                 // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    float LastMousePos_x;                     // 6C  // src: SCALEFORM_SDK
    float LastMousePos_y;                     // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    uint32_t LastClickTime;                   // 74  // src: SCALEFORM_SDK +0x74 (old: unk74)
    uint32_t ActiveSelectionBkColor;          // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    uint32_t ActiveSelectionTextColor;        // 7C  // src: SCALEFORM_SDK
    uint32_t InactiveSelectionBkColor;        // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint32_t InactiveSelectionTextColor;      // 84  // src: SCALEFORM_SDK
    uint16_t Flags;                           // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    unsigned char _pad_8A[0x6];

    enum : uint16_t {  // Flags
        kReadOnly = 1,
        kSelectable = 2,
        kUseRichClipboard = 4,
        kCursorBlink = 8,  // the cursor is shown just now
        kCursorBlinkStateUpdated = 0x10,
        kMouseCaptured = 0x20,
        kShiftPressed = 0x40,
        kOverwriteMode = 0x80,
        kWideCursor = 0x100,
        kLastClick = 0x200,  // the second of two quick clicks
        kFocused = 0x400,
    };
    __forceinline bool IsReadOnly() const { return (Flags & kReadOnly) != 0; }
    __forceinline bool HasCursor() const { return (~Flags & kReadOnly) != 0; }
    __forceinline bool IsSelectable() const { return (Flags & kSelectable) != 0; }
    __forceinline bool IsCursorBlinkOn() const { return (Flags & kCursorBlink) != 0; }
    __forceinline bool IsMouseCaptured() const { return (Flags & kMouseCaptured) != 0; }
    __forceinline bool IsShiftPressed() const { return (Flags & kShiftPressed) != 0; }
    __forceinline bool IsOverwriteMode() const { return (Flags & kOverwriteMode) != 0; }
    __forceinline bool IsWideCursor() const { return (Flags & kWideCursor) != 0; }
    __forceinline void SetCursorBlink(bool isShown) {
        if (isShown)
            Flags |= kCursorBlink;
        else
            Flags &= (uint16_t)~kCursorBlink;
    }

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
static_assert(offsetof(GFxTextEditorKit, CursorRect_Left) == 0x40, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, FormatCounter) == 0x50, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, CursorTimer) == 0x58, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastAdvanceTime) == 0x60, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastHorizCursorPos) == 0x68, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastClickTime) == 0x74, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, ActiveSelectionBkColor) == 0x78, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, InactiveSelectionBkColor) == 0x80, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, Flags) == 0x88, "GFxTextEditorKit layout");
static_assert(offsetof(GFxTextEditorKit, LastMousePos_y) == 0x70, "GFxTextEditorKit layout");
