// BSResource::?A0xac99f91c::GlobalPaths -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__GlobalPaths.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xac99f91c__GlobalPaths {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__GlobalPaths(); // slot 000 (no vtable struct)

    bool mounted;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    clib::BSTArray<void> names;               // 18  BSTArray<void>  // src: FO4_PDB (confidence: medium) GlobalPaths::NamesA (array of path prefixes tried in turn; same position)
    void* rootLocation;                       // 30  // src: FO4_PDB (confidence: medium) GlobalPaths::pRootLocation (location that receives the prefixed requests; same position)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Lookup(const char* name, long long firstExtra /* src: GUESS (low) forwarded to inner lookup */, long long secondExtra /* src: GUESS (low) forwarded to inner lookup */, unsigned char flag /* src: GUESS (low) forwarded to inner lookup */); // sub_140ed12d0
    SKD_METHOD int OpenStream(const char* name /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140ed15d0
    SKD_METHOD int FindFile(const char* name /* src: GUESS (medium) */); // sub_140ed1810
    SKD_METHOD int TryPrefixedOpen(const char* name /* src: GUESS (high) lookup name */, long long extra /* src: GUESS (low) passed through to target */); // sub_140ed1a50
    SKD_METHOD int OpenResource(const char* name /* src: GUESS (medium) resource name */, long long firstExtra /* src: GUESS (low) forwarded arg */, long long secondExtra /* src: GUESS (low) forwarded arg */); // sub_140ed1b00
    SKD_METHOD int OpenFile(const char* name, long long extra /* src: GUESS (low) */); // sub_140ed1e70
};

static_assert(sizeof(BSResource___A0xac99f91c__GlobalPaths) == 0x38, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, mounted) == 0x08, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, pad09) == 0x09, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, pad0A) == 0x0A, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, pad0C) == 0x0C, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, names) == 0x18, "BSResource___A0xac99f91c__GlobalPaths layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalPaths, rootLocation) == 0x30, "BSResource___A0xac99f91c__GlobalPaths layout");
