// TOStream -- layout inferred: the class TEMPLATE TOStream<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/TOStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIOStreamRefCountBlock;

struct TOStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TOStream();                         // slot 000 (no vtable struct)

    BSIOStreamRefCountBlock* stream;          // 08  (retail code: BSIOStreamRefCountBlock)  // src: GUESS (confidence: medium) (reference counted stream block, referenced on construction and released on destruction)
    uint8_t valid;                            // 10  std::uint8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    clib::BSFixedString fileName;             // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TOStream* Construct(void** src /* src: GUESS (high) */);           // sub_140fe4bd0
    SKD_METHOD unsigned int Destruct();                 // sub_140fe4cc0
    SKD_METHOD TOStream* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_140fe4dd0
};

static_assert(sizeof(TOStream) == 0x20, "TOStream layout");
static_assert(offsetof(TOStream, stream) == 0x08, "TOStream layout");
static_assert(offsetof(TOStream, valid) == 0x10, "TOStream layout");
static_assert(offsetof(TOStream, fileName) == 0x18, "TOStream layout");
