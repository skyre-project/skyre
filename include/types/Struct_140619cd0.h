// Struct_140619cd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140619cd0 {
    uint32_t formID;                          // 00  std::uint32_t  // src: FO4_PDB (confidence: high) BGSLoadFormData::iFormID (old: unk00)
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* form;                               // 10  // src: FO4_PDB (confidence: high) BGSLoadFormData::pForm (old: unk10)
    uint32_t changeFlags;                     // 18  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSLoadFormData::iChangeFlags (old: unk18)
    uint32_t oldChangeFlags;                  // 1C  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSLoadFormData::iOldChangeFlags (old: unk1C)
    uint16_t recordFlags;                     // 20  std::uint16_t  // src: GUESS (confidence: low) (bits set on the record when its reference is reconstructed)
    unsigned char _pad_22[0x6];
};

static_assert(sizeof(Struct_140619cd0) == 0x28, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, formID) == 0x00, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, unk04) == 0x04, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, unk08) == 0x08, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, form) == 0x10, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, changeFlags) == 0x18, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, oldChangeFlags) == 0x1C, "Struct_140619cd0 layout");
static_assert(offsetof(Struct_140619cd0, recordFlags) == 0x20, "Struct_140619cd0 layout");
