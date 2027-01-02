// UI_element -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_element.cpp, src/game/misc/UI_element.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct UIDisplayNode;
struct UI_element;

struct Struct_1415e7780;  // classhdr: method type
struct UI_element_vtbl {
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
static_assert(sizeof(UI_element_vtbl) == 0x70, "UI_element vtable");

struct UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_element();                       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual int64_t vf2();                              // slot 002  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 45 retail implementation(s) read no more)
    virtual void vf3(float a2);                         // slot 003
    virtual uint8_t vf4(void* a2, void* a3);            // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 4 raw call site(s) agree (arity, argument kinds); 35 retail implementation(s) read no more)
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6(bool a2);                          // slot 006  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8(void* a2);                         // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 29 raw call site(s) agree (arity, argument kinds); 9 retail implementation(s) read no more)
    virtual void vf9(void* a2);                         // slot 009  signature: slot_sigs.csv (VCR2 GUESS: 7 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual float vfB();                                // slot 00B  signature: src: SHAPE (the width, as a float)
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown

    // flat union member was: const UI_element_vtbl* vtbl;                  // classhdr: vtable access

    uint8_t visible;                          // 08  std::uint8_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint8_t enabled;                          // 09  std::uint8_t  // src: GUESS (confidence: medium) +0x9 (old: unk09)
    uint8_t unk0A;                            // 0A  std::uint8_t
    unsigned char _pad_B[0x1];
    float left;                               // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    float top;                                // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float right;                              // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float bottom;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    uint64_t viewport;                        // 20  std::uint64_t  // src: GUESS (confidence: medium) (pushed as menu viewport before drawing the text)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    UIDisplayNode* button3;                   // 30  (retail code: UIDisplayNode)  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    void* childrenBegin;                      // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    uint64_t childrenEnd;                     // 40  std::uint64_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    uint64_t childrenCapacityEnd;             // 48  std::uint64_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1415e7980
    SKD_METHOD void* Construct(void* parent /* src: GUESS (medium) */, unsigned elementType /* src: GUESS (low) */, const float* rect /* src: GUESS (medium) */);           // sub_1415e7a50
    SKD_METHOD __int64 RemovePointerFromArray(void* item /* src: GUESS (medium) */); // sub_1415e7470
    SKD_METHOD void sub_1415e7590(uint64_t value /* src: GUESS (medium) */); // sub_1415e7590
    SKD_METHOD void SetParent(char* parent__p /* src: GUESS (high) */); // sub_1415e7620
    SKD_METHOD char sub_1415e7780(float* point /* src: GUESS (medium) */, Struct_1415e7780* hitOut /* src: GUESS (medium) */); // sub_1415e7780
    SKD_METHOD void sub_1415e7870(float value /* src: GUESS (low) */); // sub_1415e7870
    SKD_METHOD void SetButton3(unsigned long long b);   // sub_14160ac30
    SKD_METHOD void MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1415e76d0
    SKD_METHOD void Draw();                             // sub_1415e78e0
};

static_assert(sizeof(UI_element) == 0x50, "UI_element layout");
static_assert(offsetof(UI_element, visible) == 0x08, "UI_element layout");
static_assert(offsetof(UI_element, enabled) == 0x09, "UI_element layout");
static_assert(offsetof(UI_element, unk0A) == 0x0A, "UI_element layout");
static_assert(offsetof(UI_element, left) == 0x0C, "UI_element layout");
static_assert(offsetof(UI_element, top) == 0x10, "UI_element layout");
static_assert(offsetof(UI_element, right) == 0x14, "UI_element layout");
static_assert(offsetof(UI_element, bottom) == 0x18, "UI_element layout");
static_assert(offsetof(UI_element, viewport) == 0x20, "UI_element layout");
static_assert(offsetof(UI_element, unk28) == 0x28, "UI_element layout");
static_assert(offsetof(UI_element, button3) == 0x30, "UI_element layout");
static_assert(offsetof(UI_element, childrenBegin) == 0x38, "UI_element layout");
static_assert(offsetof(UI_element, childrenEnd) == 0x40, "UI_element layout");
static_assert(offsetof(UI_element, childrenCapacityEnd) == 0x48, "UI_element layout");
