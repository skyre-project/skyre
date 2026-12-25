// LOADED_CELL_DATA -- the class CommonLib and Fallout 4's debug data name; no RTTI in the exe. Members only as far as this codebase's
// functions prove them (unk<offset>, types as accessed), the rest is padding; sizeof is the known prefix, not the real size.
// src: COMMONLIB (name of the class); members src: SHAPE unless tagged otherwise
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/LOADED_CELL_DATA.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1402bd4b0;

struct LOADED_CELL_DATA {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    Struct_1402bd4b0* unk00;                  // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x18];
    void* unk28;                              // 28
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    unsigned char _pad_60[0x8];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0xC];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* unk80;                              // 80
    unsigned char _pad_88[0x10];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    uint8_t unkB0[8];                         // B0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x4];
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x28];
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x4];
    void* unkF8;                              // F8
    unsigned char _pad_100[0x18];
    void* unk118;                             // 118
    unsigned char _pad_120[0x8];
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x4];
    void* unk130;                             // 130
    unsigned char _pad_138[0x8];
    uint32_t unk140;                          // 140  std::uint32_t
    unsigned char _pad_144[0x4];
    void* unk148;                             // 148  src: SHAPE (gap member)
    unsigned char _pad_150[0x8];
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    void* unk160;                             // 160
    unsigned char _pad_168[0x4];
    int32_t unk16C;                           // 16C  std::int32_t
    int32_t unk170;                           // 170  std::int32_t
    int32_t unk174;                           // 174  std::int32_t
    uint32_t unk178;                          // 178  std::uint32_t
    unsigned char _pad_17C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct_1402d06c0();             // sub_1402d06c0
    SKD_METHOD void Destruct_1402d1700();               // sub_1402d1700
};

static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk00) == 0x00, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk08) == 0x08, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk28) == 0x28, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk30) == 0x30, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk38) == 0x38, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk40) == 0x40, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk50) == 0x50, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk58) == 0x58, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk68) == 0x68, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk78) == 0x78, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk80) == 0x80, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk98) == 0x98, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkA0) == 0xA0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkB0) == 0xB0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkB8) == 0xB8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkC0) == 0xC0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkF0) == 0xF0, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unkF8) == 0xF8, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk118) == 0x118, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk128) == 0x128, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk130) == 0x130, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk140) == 0x140, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk148) == 0x148, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk158) == 0x158, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk160) == 0x160, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk16C) == 0x16C, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk170) == 0x170, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk174) == 0x174, "LOADED_CELL_DATA layout");
static_assert(offsetof(LOADED_CELL_DATA, unk178) == 0x178, "LOADED_CELL_DATA layout");
