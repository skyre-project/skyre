// LoadOrderBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrderBox/LoadOrderBox.cpp, src/game/misc/LoadOrderBox/LoadOrderBox_p2.cpp;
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

struct LoadOrderBox;

struct Struct_141601c00;  // classhdr: method type
struct Opaque_141603e80_unkArg3;  // classhdr: method type
struct Opaque_141603e80_loadOrder__p;  // classhdr: method type
struct Struct_141602860;  // classhdr: method type
struct Struct_1415def90;  // classhdr: method type
struct Opaque_1416032b0_outVec__p;  // classhdr: method type
struct LoadOrderBox_vtbl {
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
static_assert(sizeof(LoadOrderBox_vtbl) == 0x70, "LoadOrderBox vtable");

struct LoadOrderBox : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrderBox();                     // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_141602610
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141601ca0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_141601df0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141601c00

    // flat union member was: const LoadOrderBox_vtbl* vtbl;                // classhdr: vtable access

    unsigned char _pad_50[0x8];
    uint32_t selectedIndex;                   // 58  std::uint32_t  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    float entryHeight;                        // 5C  // src: GUESS (confidence: medium) (multiplied by the row index to place each entry)
    uint8_t unk60;                            // 60  std::uint8_t
    unsigned char _pad_61[0x3];
    float scrollOffset;                       // 64  // src: GUESS (confidence: medium) (current animated offset added to the height of each entry)
    float scrollStart;                        // 68  // src: GUESS (confidence: medium) (offset the scroll animation starts from)
    uint32_t scrollTarget;                    // 6C  std::uint32_t  // src: GUESS (confidence: medium) (offset the scroll animation ends at)
    uint32_t scrollCurve;                     // 70  std::uint32_t  // src: SHAPE (gap member: 7 accesses in 6 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (selects the easing curve of the scroll animation)
    uint32_t scrollDuration;                  // 74  std::uint32_t  // src: GUESS (confidence: medium) (length of the scroll animation, elapsed time is limited to it)
    uint8_t scrollElapsed[4];                 // 78  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 7 sites in 6 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (elapsed time of the scroll animation, reset at each start)
    uint32_t unk7C;                           // 7C  std::uint32_t
    clib::BSTArray<void> entries;             // 80  BSTArray<void>  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    void* scrollDownButton;                   // 98  // src: GUESS (confidence: medium) (button below the list, enabled while entries follow the selection)
    uint8_t isScrollDownHovered;              // A0  std::uint8_t  // src: GUESS (confidence: medium) (set when the pointer hits the lower button)
    unsigned char _pad_A1[0x7];
    void* scrollUpButton;                     // A8  // src: GUESS (confidence: medium) (button enabled while entries stand before the selection)
    uint8_t isScrollUpHovered;                // B0  std::uint8_t  // src: GUESS (confidence: medium) (set when the pointer hits the upper button)
    unsigned char _pad_B1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char FindChildContaining(float* point /* src: GUESS (high) */, Struct_141601c00* out /* src: GUESS (low) */); // sub_141601c00
    SKD_METHOD uint64_t Update();                       // sub_141601ca0
    SKD_METHOD void Update_141601df0(float dt /* src: GUESS (medium) */); // sub_141601df0
    SKD_METHOD void* Construct(void* unkArg2 /* src: GUESS (low) */, Opaque_141603e80_unkArg3* unkArg3 /* src: GUESS (low) */, Opaque_141603e80_loadOrder__p* loadOrder__p);           // sub_141603e80
    SKD_METHOD void Initialize();                       // sub_1416021f0
    SKD_METHOD char RemoveEntryByName(Struct_141602860* key__p); // sub_141602860
    SKD_METHOD char HitTest(float* pos /* src: GUESS (high) */, Struct_1415def90* arg /* src: GUESS (medium) */); // sub_141602a20
    SKD_METHOD long long MoveSelectedEntryDown();       // sub_141602ad0
    SKD_METHOD void SwapLastTwoEntries();               // sub_141602c20
    SKD_METHOD void MoveFocusNext();                    // sub_141602d50
    SKD_METHOD void UpdateFocusIndex();                 // sub_141602f10
    SKD_METHOD char FindAndRemoveByName(void* name__p); // sub_1416030a0
    SKD_METHOD void* BuildEntryNameList(Opaque_1416032b0_outVec__p* outVec__p); // sub_1416032b0
    SKD_METHOD void* SetFocusIndex(unsigned newIndex /* src: GUESS (high) */); // sub_1416033c0
    SKD_METHOD void ResetSelection();                   // sub_141603c60
};

static_assert(sizeof(LoadOrderBox) == 0xB8, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, visible) == 0x08, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, enabled) == 0x09, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, unk0A) == 0x0A, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, left) == 0x0C, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, top) == 0x10, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, right) == 0x14, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, bottom) == 0x18, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, viewport) == 0x20, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, unk28) == 0x28, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, button3) == 0x30, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, childrenBegin) == 0x38, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, childrenEnd) == 0x40, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, childrenCapacityEnd) == 0x48, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, selectedIndex) == 0x58, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, entryHeight) == 0x5C, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, unk60) == 0x60, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollOffset) == 0x64, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollStart) == 0x68, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollTarget) == 0x6C, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollCurve) == 0x70, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollDuration) == 0x74, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollElapsed) == 0x78, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, unk7C) == 0x7C, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, entries) == 0x80, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollDownButton) == 0x98, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, isScrollDownHovered) == 0xA0, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, scrollUpButton) == 0xA8, "LoadOrderBox layout");
static_assert(offsetof(LoadOrderBox, isScrollUpHovered) == 0xB0, "LoadOrderBox layout");
