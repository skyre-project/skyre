// Struct_14152ac80 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14152ac80; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShaderProperty/Struct_14152ac80.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_14152ac80 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x10];
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    int8_t unk20;                             // 20  std::int8_t
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Struct_14152ac80* Construct();           // sub_14152ac80
};

static_assert(sizeof(Struct_14152ac80) == 0x28, "Struct_14152ac80 layout");
static_assert(offsetof(Struct_14152ac80, unk10) == 0x10, "Struct_14152ac80 layout");
static_assert(offsetof(Struct_14152ac80, unk18) == 0x18, "Struct_14152ac80 layout");
static_assert(offsetof(Struct_14152ac80, unk1C) == 0x1C, "Struct_14152ac80 layout");
static_assert(offsetof(Struct_14152ac80, unk20) == 0x20, "Struct_14152ac80 layout");
