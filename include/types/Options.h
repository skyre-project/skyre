// Options -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/Options/Options.cpp, src/game/misc/Options/Options_p2.cpp;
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

struct OptionsValueList;
struct UI_Text3;
struct UI_bottomBar;
struct Options;

struct Opaque_141603fa0_hitRecord__p;  // classhdr: method type
struct Struct_1416049c0;  // classhdr: method type
struct Options_vtbl {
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
static_assert(sizeof(Options_vtbl) == 0xA8, "Options vtable");

struct Options : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Options();                          // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1416042e0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_141604460
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141603fa0
    virtual void vfE() override;                        // slot 00E  retail: sub_1416041a0
    virtual void vfF() override;                        // slot 00F  retail: sub_141603f30
    virtual void vf10() override;                       // slot 010  retail: sub_141603f10
    virtual void vf11() override;                       // slot 011  retail: sub_141605140

    // flat union member was: const Options_vtbl* vtbl;                     // classhdr: vtable access

    OptionsValueList* pageStack;              // 60  (retail code: OptionsValueList)  // src: GUESS (confidence: medium) (back navigation opens the entry before the last one)
    void* reportedEntries;                    // 68  // src: GUESS (confidence: low) (vector copied and passed to the entry name report)
    void* unk70;                              // 70
    void* unk78;                              // 78
    void* unk80;                              // 80
    void* selectionImage;                     // 88  // src: GUESS (confidence: medium) (image that receives the rectangle of the selected button)
    UI_Text3* unk90;                          // 90  (retail code: UI_Text3)
    void* unk98;                              // 98
    void* unkA0;                              // A0
    void* buttonsBegin;                       // A8  // src: GUESS (confidence: medium) (start of the button vector)
    int64_t buttonsEnd;                       // B0  std::int64_t  // src: GUESS (confidence: medium) (end of the button vector, minus start gives the count)
    void* unkB8;                              // B8
    int32_t selectedIndex;                    // C0  std::int32_t  // src: GUESS (confidence: medium) (index of the highlighted button)
    uint8_t unkC4[4];                         // C4  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetActiveButton(int* params /* src: GUESS (low) */); // sub_141603f30
    SKD_METHOD char HitTestButtons(float* pos /* src: GUESS (medium) */, Opaque_141603fa0_hitRecord__p* hitRecord__p /* src: GUESS (medium) */); // sub_141603fa0
    SKD_METHOD unsigned long long ProcessMenuInput(char* state /* src: GUESS (low) */); // sub_1416041a0
    SKD_METHOD unsigned long long Update();             // sub_1416042e0
    SKD_METHOD void** Update_141604460(float f /* src: GUESS (low) scale passed to each child update */); // sub_141604460
    SKD_METHOD Options* Construct();                    // sub_141606c50
    SKD_METHOD long long CreateYesNoDialog(long long labelText /* src: GUESS (medium) */, Struct_1416049c0* a3__p, void* a4__p); // sub_1416049c0
    SKD_METHOD void UpdateCreationsMusicText();         // sub_141604c00
    __declspec(noinline) long long RegisterCreationsSurePrompt(); // sub_141604e20
    SKD_METHOD void SelectPreviousEntry();              // sub_1416050d0
    SKD_METHOD long long InitWidgets(OptionsValueList* arg /* src: GUESS (medium) */); // sub_141606a20
    SKD_METHOD void AskUpdateAll();                     // sub_141604c70
    SKD_METHOD void AskEnableAll();                     // sub_141604d90
    SKD_METHOD void AskDownloadAll();                   // sub_141604eb0
    SKD_METHOD void AskDisableAll();                    // sub_141604f40
    SKD_METHOD void AskDeleteAll();                     // sub_141604fd0
    SKD_METHOD void FillBottomBar();                    // sub_141605140
};

static_assert(sizeof(Options) == 0xC8, "Options layout");
static_assert(offsetof(Options, visible) == 0x08, "Options layout");
static_assert(offsetof(Options, enabled) == 0x09, "Options layout");
static_assert(offsetof(Options, unk0A) == 0x0A, "Options layout");
static_assert(offsetof(Options, left) == 0x0C, "Options layout");
static_assert(offsetof(Options, top) == 0x10, "Options layout");
static_assert(offsetof(Options, right) == 0x14, "Options layout");
static_assert(offsetof(Options, bottom) == 0x18, "Options layout");
static_assert(offsetof(Options, viewport) == 0x20, "Options layout");
static_assert(offsetof(Options, unk28) == 0x28, "Options layout");
static_assert(offsetof(Options, button3) == 0x30, "Options layout");
static_assert(offsetof(Options, childrenBegin) == 0x38, "Options layout");
static_assert(offsetof(Options, childrenEnd) == 0x40, "Options layout");
static_assert(offsetof(Options, childrenCapacityEnd) == 0x48, "Options layout");
static_assert(offsetof(Options, unk50) == 0x50, "Options layout");
static_assert(offsetof(Options, bottomBar) == 0x58, "Options layout");
static_assert(offsetof(Options, pageStack) == 0x60, "Options layout");
static_assert(offsetof(Options, reportedEntries) == 0x68, "Options layout");
static_assert(offsetof(Options, unk70) == 0x70, "Options layout");
static_assert(offsetof(Options, unk78) == 0x78, "Options layout");
static_assert(offsetof(Options, unk80) == 0x80, "Options layout");
static_assert(offsetof(Options, selectionImage) == 0x88, "Options layout");
static_assert(offsetof(Options, unk90) == 0x90, "Options layout");
static_assert(offsetof(Options, unk98) == 0x98, "Options layout");
static_assert(offsetof(Options, unkA0) == 0xA0, "Options layout");
static_assert(offsetof(Options, buttonsBegin) == 0xA8, "Options layout");
static_assert(offsetof(Options, buttonsEnd) == 0xB0, "Options layout");
static_assert(offsetof(Options, unkB8) == 0xB8, "Options layout");
static_assert(offsetof(Options, selectedIndex) == 0xC0, "Options layout");
static_assert(offsetof(Options, unkC4) == 0xC4, "Options layout");
