// UI_detailsPage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/I_detailsPage/UI_detailsPage.cpp, src/game/interface/menus/UI_detailsPage.cpp;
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

struct DescriptionBox;
struct DetailsPageEntry;
struct DownloadProgressBar;
struct Struct_1415c8860;
struct UI_Button3;
struct UI_Text3;
struct UI_detailsPage;

struct Struct_1415c7b20;  // classhdr: method type
struct Opaque_1415c7b20_a3;  // classhdr: method type
struct Opaque_1415c7b20_a4;  // classhdr: method type
struct Opaque_1415c7c10_result__p;  // classhdr: method type
struct UI_detailsPage_vtbl {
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
static_assert(sizeof(UI_detailsPage_vtbl) == 0xA8, "UI_detailsPage vtable");

struct UI_detailsPage : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_detailsPage();                   // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1415ca750
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415c86e0
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_1415c8860
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415c7c10
    virtual void vfE() override;                        // slot 00E  retail: sub_1415c7e60
    virtual void vfF() override;                        // slot 00F  retail: sub_1415c73e0
    virtual void vf10() override;                       // slot 010  retail: sub_1415c7b20
    virtual void vf11() override;                       // slot 011  retail: sub_1415c7a70
    virtual void vf12() override;                       // slot 012  retail: sub_1415c78b0
    virtual void vf13() override;                       // slot 013  retail: sub_1415c7b10
    virtual void vf14() override;                       // slot 014  retail: sub_1415c7ab0

    // flat union member was: const UI_detailsPage_vtbl* vtbl;              // classhdr: vtable access

    void* unk60;                              // 60
    void* unk68;                              // 68
    clib::BSTArray<void> unk70;               // 70  BSTArray<void>
    int32_t unk88;                            // 88  std::int32_t
    int32_t unk8C;                            // 8C  std::int32_t
    uint16_t unk90;                           // 90  std::uint16_t
    uint8_t unk92;                            // 92  std::uint8_t
    unsigned char _pad_93[0x5];
    uint64_t unk98;                           // 98  std::uint64_t
    uint64_t unkA0;                           // A0  std::uint64_t
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    uint32_t unkD0;                           // D0  std::uint32_t
    int32_t unkD4;                            // D4  std::int32_t
    UI_Text3* unkD8;                          // D8  (retail code: UI_Text3)
    UI_Button3* unkE0;                        // E0  (retail code: UI_Button3)
    UI_Text3* unkE8;                          // E8  (retail code: UI_Text3)
    UI_Text3* unkF0;                          // F0  (retail code: UI_Text3)
    UI_Text3* unkF8;                          // F8  (retail code: UI_Text3)
    DescriptionBox* unk100;                   // 100  (retail code: DescriptionBox)
    UI_Text3* unk108;                         // 108  (retail code: UI_Text3)
    UI_Text3* unk110;                         // 110  (retail code: UI_Text3)
    uint8_t unk118;                           // 118  std::uint8_t
    unsigned char _pad_119[0x3];
    float unk11C;                             // 11C
    float unk120;                             // 120
    float unk124;                             // 124
    uint32_t unk128;                          // 128  std::uint32_t
    float unk12C;                             // 12C
    float unk130;                             // 130
    uint32_t unk134;                          // 134  std::uint32_t
    void* unk138;                             // 138
    void* unk140;                             // 140
    void* unk148;                             // 148  // src: SHAPE (gap member: 14 accesses in 1 functions, width from our code; no class evidence)
    void* unk150;                             // 150  // src: SHAPE (gap member: 6 accesses in 1 functions, width from our code; no class evidence)
    void* unk158;                             // 158  // src: SHAPE (gap member: 6 accesses in 1 functions, width from our code; no class evidence)
    void* unk160;                             // 160
    void* unk168;                             // 168  // src: SHAPE (gap member: 6 accesses in 1 functions, width from our code; no class evidence)
    void* unk170;                             // 170
    Struct_1415c8860* unk178;                 // 178  (retail code: Struct_1415c8860)
    void* unk180;                             // 180
    DownloadProgressBar* unk188;              // 188  (retail code: DownloadProgressBar)
    DetailsPageEntry* unk190;                 // 190  (retail code: DetailsPageEntry)
    UI_Text3* unk198;                         // 198  (retail code: UI_Text3)
    void* unk1A0;                             // 1A0  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk1A8;                             // 1A8
    void* unk1B0;                             // 1B0
    void* unk1B8;                             // 1B8
    void* unk1C0;                             // 1C0
    void* unk1C8;                             // 1C8
    void* unk1D0;                             // 1D0
    void* unk1D8;                             // 1D8  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    void* unk1E0;                             // 1E0
    void* unk1E8;                             // 1E8
    unsigned char _pad_1F0[0x8];
    void* unk1F8;                             // 1F8  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint64_t unk200;                          // 200  std::uint64_t
    uint8_t unk208;                           // 208  std::uint8_t
    uint8_t unk209;                           // 209  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20A[0x6];
    clib::BSTArray<void> unk210;              // 210  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ProcessMessage(char* msg__p /* src: GUESS (medium) */); // sub_1415c73e0
    SKD_METHOD void ShowCreationsRequestError(int errorCode /* src: GUESS (medium) */); // sub_1415c78b0
    SKD_METHOD void ResetSelection();                   // sub_1415c7ab0
    SKD_METHOD char HandleEvent(Struct_1415c7b20* event /* src: GUESS (medium) */, Opaque_1415c7b20_a3* a3, Opaque_1415c7b20_a4* a4); // sub_1415c7b20
    SKD_METHOD char HitTest(float* pos /* src: GUESS (high) */, Opaque_1415c7c10_result__p* result__p /* src: GUESS (high) */); // sub_1415c7c10
    SKD_METHOD long long Shutdown();                    // sub_1415c86e0
    SKD_METHOD void RefreshDisplay(float alpha /* src: GUESS (medium) */); // sub_1415c8860
    SKD_METHOD __int64 ResetButtons(__int64 unused /* src: GUESS (low) */); // sub_1415ca750
    SKD_METHOD void Destruct();                         // sub_1415cc150
    SKD_METHOD void ProcessInput(void* input__p);       // sub_1415c7e60
    SKD_METHOD UI_detailsPage* Construct_1415cc240();   // sub_1415cc240
};

static_assert(sizeof(UI_detailsPage) == 0x228, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, visible) == 0x08, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, enabled) == 0x09, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk0A) == 0x0A, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, left) == 0x0C, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, top) == 0x10, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, right) == 0x14, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, bottom) == 0x18, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk20) == 0x20, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk28) == 0x28, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, button3) == 0x30, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, childrenBegin) == 0x38, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, childrenEnd) == 0x40, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, childrenCapacityEnd) == 0x48, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk50) == 0x50, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk58) == 0x58, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk60) == 0x60, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk68) == 0x68, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk70) == 0x70, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk88) == 0x88, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk8C) == 0x8C, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk90) == 0x90, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk92) == 0x92, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk98) == 0x98, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkA0) == 0xA0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkA8) == 0xA8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkB0) == 0xB0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkB8) == 0xB8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkC0) == 0xC0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkC8) == 0xC8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkD0) == 0xD0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkD4) == 0xD4, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkD8) == 0xD8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkE0) == 0xE0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkE8) == 0xE8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkF0) == 0xF0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unkF8) == 0xF8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk100) == 0x100, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk108) == 0x108, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk110) == 0x110, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk118) == 0x118, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk11C) == 0x11C, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk120) == 0x120, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk124) == 0x124, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk128) == 0x128, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk12C) == 0x12C, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk130) == 0x130, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk134) == 0x134, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk138) == 0x138, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk140) == 0x140, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk148) == 0x148, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk150) == 0x150, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk158) == 0x158, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk160) == 0x160, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk168) == 0x168, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk170) == 0x170, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk178) == 0x178, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk180) == 0x180, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk188) == 0x188, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk190) == 0x190, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk198) == 0x198, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1A0) == 0x1A0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1A8) == 0x1A8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1B0) == 0x1B0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1B8) == 0x1B8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1C0) == 0x1C0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1C8) == 0x1C8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1D0) == 0x1D0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1D8) == 0x1D8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1E0) == 0x1E0, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1E8) == 0x1E8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk1F8) == 0x1F8, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk200) == 0x200, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk208) == 0x208, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk209) == 0x209, "UI_detailsPage layout");
static_assert(offsetof(UI_detailsPage, unk210) == 0x210, "UI_detailsPage layout");
