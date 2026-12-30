// UI_button2 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_button2.cpp, src/game/interface/menus/UI_button2.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element2 at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element2=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element2.h"

struct UI_button2;

struct UI_button2_vtbl {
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
static_assert(sizeof(UI_button2_vtbl) == 0x70, "UI_button2 vtable");

struct UI_button2 : public UI_element2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_button2();                       // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141608f60
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141608ef0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141608fd0
    virtual void vf6(bool a2) override;                 // slot 006  retail: sub_1416093d0

    // flat union member was: const UI_button2_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    int32_t unk60;                            // 60  std::int32_t
    unsigned char _pad_64[0x4];
    void* backgroundImage;                    // 68  // src: GUESS (confidence: low) (image whose colour is changed with the button state)
    void* unk70;                              // 70
    void* unk78;                              // 78
    uint64_t unk80;                           // 80  std::uint64_t
    uint64_t unk88;                           // 88  std::uint64_t
    uint32_t unk90;                           // 90  std::uint32_t
    int32_t unk94;                            // 94  std::int32_t
    unsigned char _pad_98[0x4];
    int32_t unk9C;                            // 9C  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned __int64 sub_141608ef0(float value /* src: GUESS (low) */); // sub_141608ef0
    SKD_METHOD void SetActive(bool flag /* src: GUESS (low) */); // sub_1416093d0
    SKD_METHOD long long DeletingDtor(long long unused /* src: GUESS (low) (not read in body) */);       // sub_1416094d0
    SKD_METHOD UI_button2* Construct();                 // sub_141609b10
    SKD_METHOD void Draw_141608f60();                   // sub_141608f60
};

static_assert(sizeof(UI_button2) == 0xA0, "UI_button2 layout");
static_assert(offsetof(UI_button2, visible) == 0x08, "UI_button2 layout");
static_assert(offsetof(UI_button2, enabled) == 0x09, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk0A) == 0x0A, "UI_button2 layout");
static_assert(offsetof(UI_button2, left) == 0x0C, "UI_button2 layout");
static_assert(offsetof(UI_button2, top) == 0x10, "UI_button2 layout");
static_assert(offsetof(UI_button2, right) == 0x14, "UI_button2 layout");
static_assert(offsetof(UI_button2, bottom) == 0x18, "UI_button2 layout");
static_assert(offsetof(UI_button2, viewport) == 0x20, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk28) == 0x28, "UI_button2 layout");
static_assert(offsetof(UI_button2, button3) == 0x30, "UI_button2 layout");
static_assert(offsetof(UI_button2, childrenBegin) == 0x38, "UI_button2 layout");
static_assert(offsetof(UI_button2, childrenEnd) == 0x40, "UI_button2 layout");
static_assert(offsetof(UI_button2, childrenCapacityEnd) == 0x48, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk50) == 0x50, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk58) == 0x58, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk5C) == 0x5C, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk60) == 0x60, "UI_button2 layout");
static_assert(offsetof(UI_button2, backgroundImage) == 0x68, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk70) == 0x70, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk78) == 0x78, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk80) == 0x80, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk88) == 0x88, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk90) == 0x90, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk94) == 0x94, "UI_button2 layout");
static_assert(offsetof(UI_button2, unk9C) == 0x9C, "UI_button2 layout");
