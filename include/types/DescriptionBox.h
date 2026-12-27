// DescriptionBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DescriptionBox/DescriptionBox.cpp, src/game/misc/DescriptionBox/DescriptionBox_p2.cpp;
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

struct DescriptionBox;

struct Struct_1415e8cb0;  // classhdr: method type
struct Opaque_1415eb390_rect__p;  // classhdr: method type
struct DescriptionBox_vtbl {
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
static_assert(sizeof(DescriptionBox_vtbl) == 0x70, "DescriptionBox vtable");

struct DescriptionBox : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DescriptionBox();                   // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1415e9e80
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415e8db0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415e8ed0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415e8cb0

    // flat union member was: const DescriptionBox_vtbl* vtbl;              // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    void* unk60;                              // 60
    void* unk68;                              // 68
    void* unk70;                              // 70
    void* unk78;                              // 78
    void* unk80;                              // 80
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];
    void* unk90;                              // 90
    uint8_t unk98;                            // 98  std::uint8_t
    unsigned char _pad_99[0x7];
    void* unkA0;                              // A0
    float unkA8;                              // A8
    float unkAC;                              // AC
    uint32_t unkB0;                           // B0  std::uint32_t
    uint32_t unkB4;                           // B4  std::uint32_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    float unkCC;                              // CC
    float unkD0;                              // D0
    float unkD4;                              // D4
    uint32_t unkD8;                           // D8  std::uint32_t
    uint32_t unkDC;                           // DC  std::uint32_t
    uint32_t unkE0;                           // E0  std::uint32_t
    uint32_t unkE4;                           // E4  std::uint32_t
    uint32_t unkE8;                           // E8  std::uint32_t
    bool unkEC;                               // EC
    unsigned char _pad_ED[0x3];
    void* unkF0;                              // F0

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char HitTest(float* pos /* src: GUESS (medium) */, Struct_1415e8cb0* outRecord /* src: GUESS (low) */); // sub_1415e8cb0
    SKD_METHOD long long Reset();                       // sub_1415e8db0
    SKD_METHOD void Update(float dt);                   // sub_1415e8ed0
    SKD_METHOD void Shutdown();                         // sub_1415e9e80
    SKD_METHOD DescriptionBox* Construct_1415e9f50(const DescriptionBox* other /* src: GUESS (medium) */); // sub_1415e9f50
    SKD_METHOD void* Construct_1415eb390(void* parent /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, Opaque_1415eb390_rect__p* rect__p); // sub_1415eb390
    SKD_METHOD void SetContent(void* text__p, char** tags /* src: GUESS (high) */, bool reset /* src: GUESS (high) */, bool noLegal /* src: GUESS (high) */); // sub_1415eaa20
};

static_assert(sizeof(DescriptionBox) == 0xF8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, visible) == 0x08, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, enabled) == 0x09, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk0A) == 0x0A, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, left) == 0x0C, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, top) == 0x10, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, right) == 0x14, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, bottom) == 0x18, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk20) == 0x20, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk28) == 0x28, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, button3) == 0x30, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenBegin) == 0x38, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenEnd) == 0x40, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenCapacityEnd) == 0x48, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk50) == 0x50, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk58) == 0x58, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk60) == 0x60, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk68) == 0x68, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk70) == 0x70, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk78) == 0x78, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk80) == 0x80, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk88) == 0x88, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk90) == 0x90, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk98) == 0x98, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkA0) == 0xA0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkA8) == 0xA8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkAC) == 0xAC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkB0) == 0xB0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkB4) == 0xB4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkB8) == 0xB8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkBC) == 0xBC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkC0) == 0xC0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkC4) == 0xC4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkC8) == 0xC8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkCC) == 0xCC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkD0) == 0xD0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkD4) == 0xD4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkD8) == 0xD8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkDC) == 0xDC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkE0) == 0xE0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkE4) == 0xE4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkE8) == 0xE8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkEC) == 0xEC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkF0) == 0xF0, "DescriptionBox layout");
