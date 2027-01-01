// BSSearchPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSearchPath.cpp;
// keep it in step with the class file.
// REAL BASES: NiSearchPath at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiSearchPath=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiSearchPath.h"

struct BSSearchPath;

struct BSSearchPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Reset;  // src: LE_MAP
    /* 002 */ void* GetNextSearchPath;  // src: LE_MAP
    /* 003 */ void* Access;  // src: LE_MAP
};
static_assert(sizeof(BSSearchPath_vtbl) == 0x20, "BSSearchPath vtable");

struct BSSearchPath : public NiSearchPath {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSearchPath();                     // slot 000
    virtual void GetNextSearchPath() override;          // slot 002  retail: sub_140ec3e60
    virtual void Access();                              // slot 003  signature unknown

    // flat union member was: const BSSearchPath_vtbl* vtbl;                // classhdr: vtable access

    unsigned char _pad_110[0x108];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char GetNextSearchPath(char* dstBuf /* src: GUESS (medium) */); // sub_140ec3e60
    SKD_METHOD BSSearchPath* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ec3f30
    static __declspec(noinline) BSSearchPath* GetBSSearchPath();  // sub_140ec3eb0
};

static_assert(sizeof(BSSearchPath) == 0x218, "BSSearchPath layout");
static_assert(offsetof(BSSearchPath, nextPath) == 0x08, "BSSearchPath layout");
static_assert(offsetof(BSSearchPath, filePath) == 0x0C, "BSSearchPath layout");
