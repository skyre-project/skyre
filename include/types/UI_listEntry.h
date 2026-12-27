// UI_listEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/I_listEntry/UI_listEntry.cpp;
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

struct Struct_141623c40;
struct Struct_141624510;
struct Struct_141626380;
struct UI_Text;
struct UI_image;
struct UI_listEntry;

struct UI_listEntry_vtbl {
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
};
static_assert(sizeof(UI_listEntry_vtbl) == 0x90, "UI_listEntry vtable");

struct UI_element;  // classhdr: method type
struct UI_listEntry : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_listEntry();                     // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141624050
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141622e20
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141622de0
    virtual void vf7() override;                        // slot 007  retail: sub_141622d50
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const UI_listEntry_vtbl* vtbl;                // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    Struct_141624510* unk58;                  // 58  (retail code: Struct_141624510)
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    float unk84;                              // 84
    uint32_t unk88;                           // 88  std::uint32_t
    uint32_t unk8C;                           // 8C  std::uint32_t
    Struct_141626380* unk90;                  // 90  (retail code: Struct_141626380)
    Struct_141623c40* unk98;                  // 98  (retail code: Struct_141623c40)
    UI_Text* unkA0;                           // A0  (retail code: UI_Text)
    UI_Text* unkA8;                           // A8  (retail code: UI_Text)
    UI_image* unkB0;                          // B0  (retail code: UI_image)
    UI_image* unkB8;                          // B8  (retail code: UI_image)
    void* unkC0;                              // C0
    UI_image* unkC8;                          // C8  (retail code: UI_image)
    UI_image* unkD0;                          // D0  (retail code: UI_image)
    UI_image* unkD8;                          // D8  (retail code: UI_image)
    UI_image* unkE0;                          // E0  (retail code: UI_image)
    UI_image* unkE8;                          // E8  (retail code: UI_image)
    UI_image* unkF0;                          // F0  (retail code: UI_image)
    UI_image* unkF8;                          // F8  (retail code: UI_image)
    UI_image* unk100;                         // 100  (retail code: UI_image)
    uint8_t unk108;                           // 108  std::uint8_t
    unsigned char _pad_109[0x3];
    float unk10C;                             // 10C
    float unk110;                             // 110  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk114;                             // 114
    uint32_t unk118;                          // 118  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk11C;                             // 11C
    uint8_t unk120[4];                        // 120  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk124;                          // 124  std::uint32_t
    float unk128;                             // 128
    float unk12C;                             // 12C
    uint32_t unk130;                          // 130  std::uint32_t
    uint32_t unk134;                          // 134  std::uint32_t
    float unk138;                             // 138  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk13C;                          // 13C  std::uint32_t
    float unk140;                             // 140  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk144;                           // 144  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk145;                           // 145  std::uint8_t
    unsigned char _pad_146[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Render();                           // sub_141624050
    SKD_METHOD long long SetSelected(bool active /* src: GUESS (medium) */); // sub_1416243f0
    SKD_METHOD void UpdateEntryText();                  // sub_141624510
    SKD_METHOD Struct_141624510* GetField58();          // sub_140145260
    SKD_METHOD bool fk04_HitTestBounds(const float* pt, void* out__p); // sub_141622de0
    SKD_METHOD long long SetValue(UI_Text* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int newFloatVal /* src: GUESS (low) */, void* srcKey__p, int newIntVal /* src: GUESS (low) */); // sub_141624330
    SKD_METHOD void MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141622d50
    SKD_METHOD void Update(float seconds /* src: GUESS (high) */); // sub_141622e20
    SKD_METHOD UI_listEntry* Construct_141624e90(UI_element* parent /* src: GUESS (high) */, void* content /* src: GUESS (high) */); // sub_141624e90
    SKD_METHOD void Deactivate();                       // sub_141623c40
    SKD_METHOD void LayoutChildren(float* bounds /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */); // sub_141623cc0
};

static_assert(sizeof(UI_listEntry) == 0x148, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, visible) == 0x08, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, enabled) == 0x09, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk0A) == 0x0A, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, left) == 0x0C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, top) == 0x10, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, right) == 0x14, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, bottom) == 0x18, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk20) == 0x20, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk28) == 0x28, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, button3) == 0x30, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenBegin) == 0x38, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenEnd) == 0x40, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenCapacityEnd) == 0x48, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk50) == 0x50, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk58) == 0x58, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk60) == 0x60, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk68) == 0x68, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk70) == 0x70, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk74) == 0x74, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk78) == 0x78, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk7C) == 0x7C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk80) == 0x80, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk84) == 0x84, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk88) == 0x88, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk8C) == 0x8C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk90) == 0x90, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk98) == 0x98, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkA0) == 0xA0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkA8) == 0xA8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkB0) == 0xB0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkB8) == 0xB8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkC0) == 0xC0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkC8) == 0xC8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkD0) == 0xD0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkD8) == 0xD8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkE0) == 0xE0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkE8) == 0xE8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkF0) == 0xF0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkF8) == 0xF8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk100) == 0x100, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk108) == 0x108, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk10C) == 0x10C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk110) == 0x110, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk114) == 0x114, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk118) == 0x118, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk11C) == 0x11C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk120) == 0x120, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk124) == 0x124, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk128) == 0x128, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk12C) == 0x12C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk130) == 0x130, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk134) == 0x134, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk138) == 0x138, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk13C) == 0x13C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk140) == 0x140, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk144) == 0x144, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk145) == 0x145, "UI_listEntry layout");
