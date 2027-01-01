// TIStream -- layout inferred: the class TEMPLATE TIStream<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/TIStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TIStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TIStream();                         // slot 000 (no vtable struct)

    void* stream;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t valid;                            // 10  std::uint8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    clib::BSFixedString fileName;             // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TIStream* Construct(char* src /* src: GUESS (medium) */);           // sub_140fe4b50
    SKD_METHOD long long Destruct();                    // sub_140fe4c50
    SKD_METHOD TIStream* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140fe4d90
};

static_assert(sizeof(TIStream) == 0x20, "TIStream layout");
static_assert(offsetof(TIStream, stream) == 0x08, "TIStream layout");
static_assert(offsetof(TIStream, valid) == 0x10, "TIStream layout");
static_assert(offsetof(TIStream, fileName) == 0x18, "TIStream layout");
