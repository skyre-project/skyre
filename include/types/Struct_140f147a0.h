// Struct_140f147a0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f147a0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140f147a0) == 0x50, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk00) == 0x00, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk04) == 0x04, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk08) == 0x08, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk10) == 0x10, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk18) == 0x18, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk20) == 0x20, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk28) == 0x28, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk30) == 0x30, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk38) == 0x38, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk40) == 0x40, "Struct_140f147a0 layout");
static_assert(offsetof(Struct_140f147a0, unk48) == 0x48, "Struct_140f147a0 layout");
