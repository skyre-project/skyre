// InfiniteList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InfiniteList.cpp, src/game/misc/InfiniteList_p2.cpp;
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

struct InfiniteList;

struct Struct_141613290;  // classhdr: method type
struct InfiniteList_vtbl {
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
static_assert(sizeof(InfiniteList_vtbl) == 0x70, "InfiniteList vtable");

struct InfiniteList : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InfiniteList();                     // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141613430
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1416137d0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141613290

    // flat union member was: const InfiniteList_vtbl* vtbl;                // classhdr: vtable access

    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
    void* entriesBegin;                       // 58  // src: GUESS (confidence: medium) (start of the array of list entries)
    void* entriesEnd;                         // 60  // src: GUESS (confidence: medium) (end of the array, count comes from the difference)
    void* entriesCapacityEnd;                 // 68  // src: GUESS (confidence: medium) (third pointer of the array, cleared with begin and end)
    int32_t focusedIndex;                     // 70  std::int32_t  // src: GUESS (confidence: medium) (index of the entry with the focus, changed with a sound)
    uint32_t focusedColumn;                   // 74  std::uint32_t  // src: GUESS (confidence: medium) (focused index modulo four)
    uint32_t focusedRow;                      // 78  std::uint32_t  // src: GUESS (confidence: medium) (focused index divided by four)
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char HitTest(float* point /* src: GUESS (medium) */, Struct_141613290* result /* src: GUESS (medium) */); // sub_141613290
    SKD_METHOD long long ProcessAllExceptSelected();    // sub_141613430
    SKD_METHOD InfiniteList* Construct(void* parent /* src: GUESS (high) */);           // sub_141613860
    SKD_METHOD void Destruct();                         // sub_1416137e0
    SKD_METHOD void SetFocusedIndex_12f70(int newIndex /* src: GUESS (high) */); // sub_141612f70
};

static_assert(sizeof(InfiniteList) == 0x90, "InfiniteList layout");
static_assert(offsetof(InfiniteList, visible) == 0x08, "InfiniteList layout");
static_assert(offsetof(InfiniteList, enabled) == 0x09, "InfiniteList layout");
static_assert(offsetof(InfiniteList, unk0A) == 0x0A, "InfiniteList layout");
static_assert(offsetof(InfiniteList, left) == 0x0C, "InfiniteList layout");
static_assert(offsetof(InfiniteList, top) == 0x10, "InfiniteList layout");
static_assert(offsetof(InfiniteList, right) == 0x14, "InfiniteList layout");
static_assert(offsetof(InfiniteList, bottom) == 0x18, "InfiniteList layout");
static_assert(offsetof(InfiniteList, viewport) == 0x20, "InfiniteList layout");
static_assert(offsetof(InfiniteList, unk28) == 0x28, "InfiniteList layout");
static_assert(offsetof(InfiniteList, button3) == 0x30, "InfiniteList layout");
static_assert(offsetof(InfiniteList, childrenBegin) == 0x38, "InfiniteList layout");
static_assert(offsetof(InfiniteList, childrenEnd) == 0x40, "InfiniteList layout");
static_assert(offsetof(InfiniteList, childrenCapacityEnd) == 0x48, "InfiniteList layout");
static_assert(offsetof(InfiniteList, unk50) == 0x50, "InfiniteList layout");
static_assert(offsetof(InfiniteList, entriesBegin) == 0x58, "InfiniteList layout");
static_assert(offsetof(InfiniteList, entriesEnd) == 0x60, "InfiniteList layout");
static_assert(offsetof(InfiniteList, entriesCapacityEnd) == 0x68, "InfiniteList layout");
static_assert(offsetof(InfiniteList, focusedIndex) == 0x70, "InfiniteList layout");
static_assert(offsetof(InfiniteList, focusedColumn) == 0x74, "InfiniteList layout");
static_assert(offsetof(InfiniteList, focusedRow) == 0x78, "InfiniteList layout");
static_assert(offsetof(InfiniteList, unk7C) == 0x7C, "InfiniteList layout");
static_assert(offsetof(InfiniteList, unk80) == 0x80, "InfiniteList layout");
