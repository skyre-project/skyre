// ContentMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/ContentMenu.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ContentMenu;

struct ContentMenu_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(ContentMenu_vtbl) == 0x8, "ContentMenu vtable");

struct ContentMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ContentMenu();                      // slot 000

    // flat union member was: const ContentMenu_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    void* unk68;                              // 68
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    void* unk80;                              // 80
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
    void* unk90;                              // 90
    void* unk98;                              // 98
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0x4];
    void* unkA8;                              // A8
    uint8_t unkB0[16];                        // B0  std::uint8_t [0x10]
    uint8_t unkC0[8];                         // C0  std::uint8_t [0x8]
    clib::BSTArray<void> unkC8;               // C8  BSTArray<void>
    clib::BSTArray<void> unkE0;               // E0  BSTArray<void>
    uint16_t unkF8;                           // F8  std::uint16_t
    unsigned char _pad_FA[0x1];
    uint8_t unkFB;                            // FB  std::uint8_t
    unsigned char _pad_FC[0x1];
    uint8_t unkFD;                            // FD  std::uint8_t
    unsigned char _pad_FE[0x1];
    uint8_t unkFF;                            // FF  std::uint8_t
    uint64_t unk100;                          // 100  std::uint64_t
    uint16_t unk108;                          // 108  std::uint16_t
    unsigned char _pad_10A[0x6];
    uint64_t unk110;                          // 110  std::uint64_t
    uint16_t unk118;                          // 118  std::uint16_t
    unsigned char _pad_11A[0x6];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x4];
    uint64_t unk128;                          // 128  std::uint64_t
    uint16_t unk130;                          // 130  std::uint16_t
    unsigned char _pad_132[0x6];
    uint64_t unk138;                          // 138  std::uint64_t
    uint16_t unk140;                          // 140  std::uint16_t
    unsigned char _pad_142[0x6];
    uint64_t unk148;                          // 148  std::uint64_t
    uint16_t unk150;                          // 150  std::uint16_t
    unsigned char _pad_152[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ContentMenu* Construct();                // sub_14056fac0
    SKD_METHOD long long Destruct();                    // sub_14056fc10
    SKD_METHOD void OnLoginFailed(unsigned int error /* src: GUESS (high) */, int detail /* src: GUESS (medium) */); // sub_140573950
};

static_assert(sizeof(ContentMenu) == 0x158, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk08) == 0x08, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk40) == 0x40, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk48) == 0x48, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk50) == 0x50, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk58) == 0x58, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk60) == 0x60, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk68) == 0x68, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk70) == 0x70, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk78) == 0x78, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk80) == 0x80, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk88) == 0x88, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk90) == 0x90, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk98) == 0x98, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkA0) == 0xA0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkA8) == 0xA8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkB0) == 0xB0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkC0) == 0xC0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkC8) == 0xC8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkE0) == 0xE0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkF8) == 0xF8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFB) == 0xFB, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFD) == 0xFD, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFF) == 0xFF, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk100) == 0x100, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk108) == 0x108, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk110) == 0x110, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk118) == 0x118, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk120) == 0x120, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk128) == 0x128, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk130) == 0x130, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk138) == 0x138, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk140) == 0x140, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk148) == 0x148, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk150) == 0x150, "ContentMenu layout");
