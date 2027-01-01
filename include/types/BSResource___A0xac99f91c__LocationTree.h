// BSResource::?A0xac99f91c::LocationTree -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__LocationTree.cpp, src/engine/bsresource/BSResource/BSResource___A0xac99f91c__LocationTree_p2.cpp, src/engine/bsresource/BSResource/BSResource___A0xac99f91c__LocationTree_p3.cpp, src/engine/bsresource/BSResource/BSResource___A0xac99f91c__LocationTree_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0xac99f91c__LocationTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__LocationTree(); // slot 000 (no vtable struct)

    bool mounted;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    void* lhs;                                // 10  // src: FO4_PDB (confidence: medium) LocationTree::pLhs (first of two child locations, tried first; same position)
    void* rhs;                                // 18  // src: FO4_PDB (confidence: medium) LocationTree::pRhs (second child location, tried after the first; same position)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSResource___A0xac99f91c__LocationTree* Destruct_140ed0ce0(char flags /* src: GUESS (high) */); // sub_140ed0ce0
    SKD_METHOD int Lookup(void* path /* src: GUESS (medium) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_140ed13b0
    SKD_METHOD int LookupFile(void* path /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_140ed16b0
    SKD_METHOD int FindInChildren(void* arg /* src: GUESS (low) */); // sub_140ed18a0
    SKD_METHOD int FindLocation(void* ctx /* src: GUESS (low) */, void* query /* src: GUESS (low) */); // sub_140ed1bc0
    SKD_METHOD int TryChildLocations(void* query /* src: GUESS (low) */, void* context /* src: GUESS (low) */); // sub_140ed1f20
    SKD_METHOD int FindInChildren_140ed1c20(void* query /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */); // sub_140ed1c20
};

static_assert(sizeof(BSResource___A0xac99f91c__LocationTree) == 0x20, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, mounted) == 0x08, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, pad09) == 0x09, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, pad0A) == 0x0A, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, pad0C) == 0x0C, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, lhs) == 0x10, "BSResource___A0xac99f91c__LocationTree layout");
static_assert(offsetof(BSResource___A0xac99f91c__LocationTree, rhs) == 0x18, "BSResource___A0xac99f91c__LocationTree layout");
