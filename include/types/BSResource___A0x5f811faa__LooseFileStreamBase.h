// BSResource::?A0x5f811faa::LooseFileStreamBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0x5f811faa__LooseFileStreamBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0x5f811faa__LooseFileStreamBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0x5f811faa__LooseFileStreamBase(); // slot 000 (no vtable struct)

    clib::BSFixedString pathPrefix;           // 08  BSFixedString  // src: GUESS (confidence: medium) (first of three strings concatenated into the file path)
    clib::BSFixedString pathDirectory;        // 10  BSFixedString  // src: GUESS (confidence: medium) (middle of the three strings concatenated into the file path)
    clib::BSFixedString fileName;             // 18  BSFixedString  // src: GUESS (confidence: medium) (last of the three strings concatenated into the file path)
    unsigned char unk20[0x10];                // 20  src: SHAPE (as its methods read it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140ed5610();               // sub_140ed5610
    SKD_METHOD BSResource___A0x5f811faa__LooseFileStreamBase* Destruct_140ed58c0(unsigned int flags /* src: GUESS (medium) */); // sub_140ed58c0
};

static_assert(sizeof(BSResource___A0x5f811faa__LooseFileStreamBase) == 0x30, "BSResource___A0x5f811faa__LooseFileStreamBase layout");  // size: what the code frees
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStreamBase, pathPrefix) == 0x08, "BSResource___A0x5f811faa__LooseFileStreamBase layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStreamBase, pathDirectory) == 0x10, "BSResource___A0x5f811faa__LooseFileStreamBase layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStreamBase, fileName) == 0x18, "BSResource___A0x5f811faa__LooseFileStreamBase layout");
