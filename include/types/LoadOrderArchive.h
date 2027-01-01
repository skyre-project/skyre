// LoadOrderArchive -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrderArchive/LoadOrderArchive.cpp;
// keep it in step with the class file.
// REAL BASES: UI_page at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_page=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_page.h"

struct LoadOrderArchive;

struct Opaque_141616d70_result__p;  // classhdr: method type
struct LoadOrderArchive_vtbl {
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
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
};
static_assert(sizeof(LoadOrderArchive_vtbl) == 0xA8, "LoadOrderArchive vtable");

struct LoadOrderArchive : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrderArchive();                 // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1416170b0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_141617230
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141616d70
    virtual void vfE() override;                        // slot 00E  retail: sub_141616f70
    virtual void vfF() override;                        // slot 00F  retail: sub_141616d00
    virtual void vf10() override;                       // slot 010  retail: sub_141616ce0
    virtual void vf11() override;                       // slot 011  retail: sub_141617f00

    // flat union member was: const LoadOrderArchive_vtbl* vtbl;            // classhdr: vtable access

    void* unk60;                              // 60
    int64_t entries;                          // 68  std::int64_t  // src: GUESS (confidence: medium) (start of the entry vector that is emptied and rebuilt)
    int64_t entriesEnd;                       // 70  std::int64_t  // src: GUESS (confidence: medium) (end of the entry vector, loop limit)
    int64_t unk78;                            // 78  std::int64_t
    int64_t unk80;                            // 80  std::int64_t
    int64_t unk88;                            // 88  std::int64_t
    int64_t unk90;                            // 90  std::int64_t
    void* backgroundImage;                    // 98  // src: GUESS (confidence: medium) (image drawn first in the fixed frame rectangle)
    void* selectionImage;                     // A0  // src: GUESS (confidence: medium) (image moved onto the bounds of the selected button)
    void* messageText;                        // A8  // src: GUESS (confidence: medium) (text child showing the load order archive message)
    uint8_t unkB0[8];                         // B0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkB8[8];                         // B8  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* buttons;                            // C0  // src: GUESS (confidence: medium) (start of the button vector, indexed by the selection)
    void* buttonsEnd;                         // C8  // src: GUESS (confidence: medium) (end of the button vector, gives the button count)
    void* buttonsCapacityEnd;                 // D0  // src: GUESS (confidence: medium) (end of the memory held by the button vector)
    int32_t selectedIndex;                    // D8  std::int32_t  // src: GUESS (confidence: medium) (index of the highlighted button)
    unsigned char _pad_DC[0xC];
    clib::BSTArray<void> unkE8;               // E8  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetSelectedSlot(int* request /* src: GUESS (medium) */); // sub_141616d00
    SKD_METHOD char HitTestButtons(float* point /* src: GUESS (medium) */, Opaque_141616d70_result__p* result__p /* src: GUESS (medium) */); // sub_141616d70
    SKD_METHOD void HandleMenuFocusInput(char* menu /* src: GUESS (low) */); // sub_141616f70
    SKD_METHOD unsigned __int64 Update();               // sub_1416170b0
    SKD_METHOD void** UpdateNodes(float f /* src: GUESS (medium) */); // sub_141617230
    __declspec(noinline) void Destruct();                         // sub_141618840
    SKD_METHOD LoadOrderArchive* Construct();           // sub_141618aa0
    SKD_METHOD void AskToLoadLoadOrder();               // sub_141617d00
    SKD_METHOD void AskToSaveLoadOrder();               // sub_141617d90
    SKD_METHOD void FillBottomBar();                    // sub_141617f00
};

static_assert(sizeof(LoadOrderArchive) == 0x100, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, visible) == 0x08, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, enabled) == 0x09, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk0A) == 0x0A, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, left) == 0x0C, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, top) == 0x10, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, right) == 0x14, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, bottom) == 0x18, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, viewport) == 0x20, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk28) == 0x28, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, button3) == 0x30, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, childrenBegin) == 0x38, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, childrenEnd) == 0x40, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, childrenCapacityEnd) == 0x48, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk50) == 0x50, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, bottomBar) == 0x58, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk60) == 0x60, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, entries) == 0x68, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, entriesEnd) == 0x70, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk78) == 0x78, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk80) == 0x80, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk88) == 0x88, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unk90) == 0x90, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, backgroundImage) == 0x98, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, selectionImage) == 0xA0, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, messageText) == 0xA8, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unkB0) == 0xB0, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unkB8) == 0xB8, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, buttons) == 0xC0, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, buttonsEnd) == 0xC8, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, buttonsCapacityEnd) == 0xD0, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, selectedIndex) == 0xD8, "LoadOrderArchive layout");
static_assert(offsetof(LoadOrderArchive, unkE8) == 0xE8, "LoadOrderArchive layout");
