// UI_MarkdownText -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_MarkdownText.cpp, src/game/interface/menus/UI_MarkdownText.cpp, src/game/interface/menus/UI_MarkdownText_p2.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element.h"

struct UI_MarkdownText;

struct Opaque_14160e9b0_context;  // classhdr: method type
struct Opaque_14160fc70_a3;  // classhdr: method type
struct Opaque_14160fc70_a4;  // classhdr: method type
struct Opaque_14160fc70_initRect__p;  // classhdr: method type
struct UI_MarkdownText_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
};
static_assert(sizeof(UI_MarkdownText_vtbl) == 0x70, "UI_MarkdownText vtable");

struct UI_MarkdownText : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_MarkdownText();                  // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14160e910
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_14160eb40
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_14160edf0
    virtual void vfA() override;                        // slot 00A  retail: sub_14160e9b0

    // flat union member was: const UI_MarkdownText_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* recordsBegin;                       // 58  // src: GUESS (confidence: medium) (start of the record vector, elements counted from it)
    void* recordsEnd;                         // 60  // src: GUESS (confidence: medium) (end of the record vector, reset to start when cleared)
    int64_t recordsCapacityEnd;               // 68  std::int64_t  // src: GUESS (confidence: medium) (third vector pointer, cleared together with start and end)
    uint8_t unk70;                            // 70  std::uint8_t
    unsigned char _pad_71[0xF];
    uint64_t unk80;                           // 80  std::uint64_t
    uint64_t textCapacity;                    // 88  std::uint64_t  // src: GUESS (confidence: medium) (capacity of the inline string, reset to fifteen)
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_14160e910();                    // sub_14160e910
    SKD_METHOD void sub_14160e9b0(Opaque_14160e9b0_context* context /* src: GUESS (medium) */); // sub_14160e9b0
    SKD_METHOD void UpdateLayout();                     // sub_14160eb40
    SKD_METHOD void Destruct();                         // sub_14160f3b0
    SKD_METHOD UI_MarkdownText* Construct(void* parent /* src: GUESS (low) */, Opaque_14160fc70_a3* a3 /* src: GUESS (low) */, Opaque_14160fc70_a4* a4 /* src: GUESS (low) */, Opaque_14160fc70_initRect__p* initRect__p);           // sub_14160fc70
    SKD_METHOD void ClearRecordEntries();               // sub_14160f280
};

static_assert(sizeof(UI_MarkdownText) == 0x98, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, visible) == 0x08, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, enabled) == 0x09, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, unk0A) == 0x0A, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, left) == 0x0C, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, top) == 0x10, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, right) == 0x14, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, bottom) == 0x18, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, viewport) == 0x20, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, unk28) == 0x28, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, button3) == 0x30, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, childrenBegin) == 0x38, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, childrenEnd) == 0x40, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, childrenCapacityEnd) == 0x48, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, recordsBegin) == 0x58, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, recordsEnd) == 0x60, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, recordsCapacityEnd) == 0x68, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, unk70) == 0x70, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, unk80) == 0x80, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, textCapacity) == 0x88, "UI_MarkdownText layout");
static_assert(offsetof(UI_MarkdownText, unk90) == 0x90, "UI_MarkdownText layout");
