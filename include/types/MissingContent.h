// MissingContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MissingContent/MissingContent.cpp, src/game/misc/MissingContent/MissingContent_p2.cpp;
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

struct UI_Text;
struct UI_image;
struct MissingContent;

struct Opaque_141621a00_a3__p;  // classhdr: method type
struct MenuPageHost;  // classhdr: method type
struct MissingContent_vtbl {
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
static_assert(sizeof(MissingContent_vtbl) == 0xA8, "MissingContent vtable");

struct MissingContent : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MissingContent();                   // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141621720
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1416214b0

    // flat union member was: const MissingContent_vtbl* vtbl;              // classhdr: vtable access

    uint64_t unk60;                           // 60  std::uint64_t
    UI_image* unk68;                          // 68  (retail code: UI_image)
    UI_Text* unk70;                           // 70  (retail code: UI_Text)
    UI_Text* unk78;                           // 78  (retail code: UI_Text)
    uint8_t unk80[16];                        // 80  std::uint8_t [0x10]
    uint8_t unk90[8];                         // 90  std::uint8_t [0x8]
    uint8_t unk98;                            // 98  std::uint8_t
    unsigned char _pad_99[0xF];
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    uint64_t unkB8;                           // B8  std::uint64_t
    void* unkC0;                              // C0
    float unkC8;                              // C8
    float unkCC;                              // CC
    float unkD0;                              // D0  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unkD4;                           // D4  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    float unkD8;                              // D8
    uint8_t unkDC[8];                         // DC  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unkE4;                              // E4
    float unkE8;                              // E8
    uint32_t unkEC;                           // EC  std::uint32_t
    float unkF0;                              // F0  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unkF4;                           // F4  std::uint32_t
    uint32_t unkF8;                           // F8  std::uint32_t
    unsigned char _pad_FC[0x4];
    uint64_t unk100;                          // 100  std::uint64_t
    void* unk108;                             // 108

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(float dt /* src: GUESS (low) */); // sub_1416214b0
    SKD_METHOD __int64 Shutdown();                      // sub_141621720
    SKD_METHOD void Destruct();                         // sub_141621be0
    SKD_METHOD void* Construct();                       // sub_1416225f0
    SKD_METHOD void PopulateList(void* a2, Opaque_141621a00_a3__p* a3__p, int a4); // sub_141621a00
    SKD_METHOD void SetupUI(MenuPageHost* parent /* src: GUESS (low) */); // sub_141621fb0
};

static_assert(sizeof(MissingContent) == 0x110, "MissingContent layout");
static_assert(offsetof(MissingContent, visible) == 0x08, "MissingContent layout");
static_assert(offsetof(MissingContent, enabled) == 0x09, "MissingContent layout");
static_assert(offsetof(MissingContent, unk0A) == 0x0A, "MissingContent layout");
static_assert(offsetof(MissingContent, left) == 0x0C, "MissingContent layout");
static_assert(offsetof(MissingContent, top) == 0x10, "MissingContent layout");
static_assert(offsetof(MissingContent, right) == 0x14, "MissingContent layout");
static_assert(offsetof(MissingContent, bottom) == 0x18, "MissingContent layout");
static_assert(offsetof(MissingContent, unk20) == 0x20, "MissingContent layout");
static_assert(offsetof(MissingContent, unk28) == 0x28, "MissingContent layout");
static_assert(offsetof(MissingContent, button3) == 0x30, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenBegin) == 0x38, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenEnd) == 0x40, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenCapacityEnd) == 0x48, "MissingContent layout");
static_assert(offsetof(MissingContent, unk50) == 0x50, "MissingContent layout");
static_assert(offsetof(MissingContent, unk58) == 0x58, "MissingContent layout");
static_assert(offsetof(MissingContent, unk60) == 0x60, "MissingContent layout");
static_assert(offsetof(MissingContent, unk68) == 0x68, "MissingContent layout");
static_assert(offsetof(MissingContent, unk70) == 0x70, "MissingContent layout");
static_assert(offsetof(MissingContent, unk78) == 0x78, "MissingContent layout");
static_assert(offsetof(MissingContent, unk80) == 0x80, "MissingContent layout");
static_assert(offsetof(MissingContent, unk90) == 0x90, "MissingContent layout");
static_assert(offsetof(MissingContent, unk98) == 0x98, "MissingContent layout");
static_assert(offsetof(MissingContent, unkA8) == 0xA8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkB0) == 0xB0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkB8) == 0xB8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkC0) == 0xC0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkC8) == 0xC8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkCC) == 0xCC, "MissingContent layout");
static_assert(offsetof(MissingContent, unkD0) == 0xD0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkD4) == 0xD4, "MissingContent layout");
static_assert(offsetof(MissingContent, unkD8) == 0xD8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkDC) == 0xDC, "MissingContent layout");
static_assert(offsetof(MissingContent, unkE4) == 0xE4, "MissingContent layout");
static_assert(offsetof(MissingContent, unkE8) == 0xE8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkEC) == 0xEC, "MissingContent layout");
static_assert(offsetof(MissingContent, unkF0) == 0xF0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkF4) == 0xF4, "MissingContent layout");
static_assert(offsetof(MissingContent, unkF8) == 0xF8, "MissingContent layout");
static_assert(offsetof(MissingContent, unk100) == 0x100, "MissingContent layout");
static_assert(offsetof(MissingContent, unk108) == 0x108, "MissingContent layout");
