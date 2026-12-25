// Struct_1403e3050 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403e3050; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403e3050 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    clib::BSFixedString name28;               // 28  BSFixedString
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    unsigned char _pad_78[0x10];
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    uint8_t unk98[208];                       // 98  std::uint8_t [0xD0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk168;                          // 168  std::uint64_t
    uint64_t unk170;                          // 170  std::uint64_t
    uint64_t unk178;                          // 178  std::uint64_t
    uint64_t unk180;                          // 180  std::uint64_t
    uint32_t unk188;                          // 188  std::uint32_t
    unsigned char _pad_18C[0xC];
    uint8_t unk198[80];                       // 198  std::uint8_t [0x50]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1E8[80];                       // 1E8  std::uint8_t [0x50]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk238[16];                       // 238  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk248[56];                       // 248  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk280[48];                       // 280  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk2B0[32];                       // 2B0  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk2D0[64];                       // 2D0  std::uint8_t [0x40]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk310[256];                      // 310  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk410[16];                       // 410  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk420[40];                       // 420  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk448[16];                       // 448  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk458[8];                        // 458  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk460[16];                       // 460  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk470[72];                       // 470  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_1403e3050) == 0x4B8, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk20) == 0x20, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, name28) == 0x28, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk30) == 0x30, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk40) == 0x40, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk50) == 0x50, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk60) == 0x60, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk70) == 0x70, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk88) == 0x88, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk98) == 0x98, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk168) == 0x168, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk170) == 0x170, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk178) == 0x178, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk180) == 0x180, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk188) == 0x188, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk198) == 0x198, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk1E8) == 0x1E8, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk238) == 0x238, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk248) == 0x248, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk280) == 0x280, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk2B0) == 0x2B0, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk2D0) == 0x2D0, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk310) == 0x310, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk410) == 0x410, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk420) == 0x420, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk448) == 0x448, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk458) == 0x458, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk460) == 0x460, "Struct_1403e3050 layout");
static_assert(offsetof(Struct_1403e3050, unk470) == 0x470, "Struct_1403e3050 layout");
