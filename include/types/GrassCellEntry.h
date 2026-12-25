// name: GrassCellEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402b7730
// GrassCellEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/GrassCellEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct GrassCellEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t vtable;                          // 00  std::uint64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* owner;                              // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    uint32_t count;                           // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* next;                               // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    uint32_t flags;                           // 40  std::uint32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1402b7730
};

static_assert(sizeof(GrassCellEntry) == 0x48, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, vtable) == 0x00, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, unk08) == 0x08, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, data) == 0x10, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, owner) == 0x18, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, count) == 0x28, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, next) == 0x30, "GrassCellEntry layout");
static_assert(offsetof(GrassCellEntry, flags) == 0x40, "GrassCellEntry layout");
