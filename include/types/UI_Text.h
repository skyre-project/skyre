// UI_Text -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_Text.cpp, src/game/interface/menus/UI_Text.cpp, src/game/interface/menus/UI_Text_p2.cpp, src/game/misc/UI_Text_p2.cpp;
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

struct DebugText;
struct UI_Text;

struct UI_Text_vtbl {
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
};
static_assert(sizeof(UI_Text_vtbl) == 0x78, "UI_Text vtable");

struct UI_Text : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_Text();                          // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1415f4cd0
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f46f0
    virtual void vf7() override;                        // slot 007  retail: sub_1415f4c20
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_1415f4800
    virtual int64_t vfE();                              // slot 00E  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const UI_Text_vtbl* vtbl;                     // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    void* plainText;                          // 58  // src: GUESS (confidence: medium) (string as set, source of the upper case copy)
    unsigned char _pad_60[0x8];
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t textCapacity;                    // 70  std::uint64_t  // src: GUESS (confidence: medium) (string capacity, decides between inline and heap characters)
    void* upperText;                          // 78  // src: GUESS (confidence: medium) (string filled with the upper case form of the text)
    unsigned char _pad_80[0x8];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t upperCaseTextCapacity;           // 90  std::uint64_t  // src: GUESS (confidence: medium) (capacity of the converted string, tested against sixteen)
    uint32_t textColor;                       // 98  std::uint32_t  // src: GUESS (confidence: medium) (colour set by SetColor, alpha kept in the top byte)
    uint32_t alignment;                       // 9C  std::uint32_t  // src: GUESS (confidence: medium) (small choice set with font and size as text alignment)
    uint32_t unkA0;                           // A0  std::uint32_t
    uint32_t unkA4;                           // A4  std::uint32_t
    float fontSize;                           // A8  // src: GUESS (confidence: low) +0xA8 (old: unkA8)
    unsigned char _pad_AC[0x4];
    uint64_t unkB0;                           // B0  std::uint64_t
    uint8_t unkB8;                            // B8  std::uint8_t
    uint8_t unkB9;                            // B9  std::uint8_t
    uint8_t unkBA;                            // BA  std::uint8_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_BB[0x1];
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    uint32_t drawColor;                       // D0  std::uint32_t  // src: GUESS (confidence: low) (colour value handed to the created text object)
    unsigned char _pad_D4[0x4];
    DebugText* debugText;                     // D8  (retail code: DebugText)  // src: GUESS (confidence: medium) +0xD8 (old: unkD8)
    uint8_t isUpperCase;                      // E0  std::uint8_t  // src: GUESS (confidence: medium) (chooses the upper case string for drawing and measuring)
    unsigned char _pad_E1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_1415f46f0();               // sub_1415f46f0
    SKD_METHOD void sub_1415f4760();                    // sub_1415f4760
    SKD_METHOD long long* Reset();                      // sub_1415f4cd0
    SKD_METHOD UI_Text* Construct(void* arg /* src: GUESS (low) */);           // sub_1415f4b00
    SKD_METHOD void Destruct_1415f4d50() noexcept;      // sub_1415f4d50
    SKD_METHOD float UIText_MeasureSelectedString();                   // sub_1415f50e0
    SKD_METHOD __int64 sub_1415f4800(float *quad /* src: GUESS (medium) */); // sub_1415f4800
    SKD_METHOD void MoveCenterTo_1415f4c20(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1415f4c20
    SKD_METHOD void SetColor(int value /* src: GUESS (medium) */); // sub_1415f51f0
    SKD_METHOD void SetText(void* src__p);              // sub_1415f5400
    SKD_METHOD void* sub_1415f44e0(UI_Text* src /* src: GUESS (high) */); // sub_1415f44e0
};

static_assert(sizeof(UI_Text) == 0xE8, "UI_Text layout");
static_assert(offsetof(UI_Text, visible) == 0x08, "UI_Text layout");
static_assert(offsetof(UI_Text, enabled) == 0x09, "UI_Text layout");
static_assert(offsetof(UI_Text, unk0A) == 0x0A, "UI_Text layout");
static_assert(offsetof(UI_Text, left) == 0x0C, "UI_Text layout");
static_assert(offsetof(UI_Text, top) == 0x10, "UI_Text layout");
static_assert(offsetof(UI_Text, right) == 0x14, "UI_Text layout");
static_assert(offsetof(UI_Text, bottom) == 0x18, "UI_Text layout");
static_assert(offsetof(UI_Text, viewport) == 0x20, "UI_Text layout");
static_assert(offsetof(UI_Text, unk28) == 0x28, "UI_Text layout");
static_assert(offsetof(UI_Text, button3) == 0x30, "UI_Text layout");
static_assert(offsetof(UI_Text, childrenBegin) == 0x38, "UI_Text layout");
static_assert(offsetof(UI_Text, childrenEnd) == 0x40, "UI_Text layout");
static_assert(offsetof(UI_Text, childrenCapacityEnd) == 0x48, "UI_Text layout");
static_assert(offsetof(UI_Text, unk50) == 0x50, "UI_Text layout");
static_assert(offsetof(UI_Text, plainText) == 0x58, "UI_Text layout");
static_assert(offsetof(UI_Text, unk68) == 0x68, "UI_Text layout");
static_assert(offsetof(UI_Text, textCapacity) == 0x70, "UI_Text layout");
static_assert(offsetof(UI_Text, upperText) == 0x78, "UI_Text layout");
static_assert(offsetof(UI_Text, unk88) == 0x88, "UI_Text layout");
static_assert(offsetof(UI_Text, upperCaseTextCapacity) == 0x90, "UI_Text layout");
static_assert(offsetof(UI_Text, textColor) == 0x98, "UI_Text layout");
static_assert(offsetof(UI_Text, alignment) == 0x9C, "UI_Text layout");
static_assert(offsetof(UI_Text, unkA0) == 0xA0, "UI_Text layout");
static_assert(offsetof(UI_Text, unkA4) == 0xA4, "UI_Text layout");
static_assert(offsetof(UI_Text, fontSize) == 0xA8, "UI_Text layout");
static_assert(offsetof(UI_Text, unkB0) == 0xB0, "UI_Text layout");
static_assert(offsetof(UI_Text, unkB8) == 0xB8, "UI_Text layout");
static_assert(offsetof(UI_Text, unkB9) == 0xB9, "UI_Text layout");
static_assert(offsetof(UI_Text, unkBA) == 0xBA, "UI_Text layout");
static_assert(offsetof(UI_Text, unkBC) == 0xBC, "UI_Text layout");
static_assert(offsetof(UI_Text, unkC0) == 0xC0, "UI_Text layout");
static_assert(offsetof(UI_Text, unkC4) == 0xC4, "UI_Text layout");
static_assert(offsetof(UI_Text, unkC8) == 0xC8, "UI_Text layout");
static_assert(offsetof(UI_Text, drawColor) == 0xD0, "UI_Text layout");
static_assert(offsetof(UI_Text, debugText) == 0xD8, "UI_Text layout");
static_assert(offsetof(UI_Text, isUpperCase) == 0xE0, "UI_Text layout");
