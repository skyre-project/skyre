// BSResource::?A0xac99f91c::EventSources -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__EventSources.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xac99f91c__EventSources {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__EventSources(); // slot 000 (no vtable struct)

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    clib::BSTArray<void> unk10;               // 10  BSTArray<void>
    uint8_t unk28[16];                        // 28  std::uint8_t [0x10]
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    uint8_t unk40[16];                        // 40  std::uint8_t [0x10]
    uint8_t unk50[8];                         // 50  std::uint8_t [0x8]
    uint64_t unk58;                           // 58  std::uint64_t
    uint8_t unk60;                            // 60  std::uint8_t
    unsigned char _pad_61[0x7];
    uint8_t unk68[16];                        // 68  std::uint8_t [0x10]
    uint8_t unk78[8];                         // 78  std::uint8_t [0x8]
    uint8_t unk80[16];                        // 80  std::uint8_t [0x10]
    uint8_t unk90[8];                         // 90  std::uint8_t [0x8]
    uint8_t unk98[16];                        // 98  std::uint8_t [0x10]
    uint8_t unkA8[8];                         // A8  std::uint8_t [0x8]
    uint64_t unkB0;                           // B0  std::uint64_t
    uint8_t unkB8;                            // B8  std::uint8_t
    unsigned char _pad_B9[0x7];
    clib::BSTArray<void> unkC0;               // C0  BSTArray<void>
    uint8_t unkD8[16];                        // D8  std::uint8_t [0x10]
    uint8_t unkE8[8];                         // E8  std::uint8_t [0x8]
    uint8_t unkF0[16];                        // F0  std::uint8_t [0x10]
    uint8_t unk100[8];                        // 100  std::uint8_t [0x8]
    uint64_t unk108;                          // 108  std::uint64_t
    uint8_t unk110;                           // 110  std::uint8_t
    unsigned char _pad_111[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0xac99f91c__EventSources* ArchiveRegistry(); // sub_140ed0130
    SKD_METHOD BSResource___A0xac99f91c__EventSources* Destruct_140ed0b00(unsigned int flags /* src: GUESS (medium) */); // sub_140ed0b00
};

static_assert(sizeof(BSResource___A0xac99f91c__EventSources) == 0x118, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk08) == 0x08, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk10) == 0x10, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk28) == 0x28, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk38) == 0x38, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk40) == 0x40, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk50) == 0x50, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk58) == 0x58, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk60) == 0x60, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk68) == 0x68, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk78) == 0x78, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk80) == 0x80, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk90) == 0x90, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk98) == 0x98, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkA8) == 0xA8, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkB0) == 0xB0, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkB8) == 0xB8, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkC0) == 0xC0, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkD8) == 0xD8, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkE8) == 0xE8, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unkF0) == 0xF0, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk100) == 0x100, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk108) == 0x108, "BSResource___A0xac99f91c__EventSources layout");
static_assert(offsetof(BSResource___A0xac99f91c__EventSources, unk110) == 0x110, "BSResource___A0xac99f91c__EventSources layout");
