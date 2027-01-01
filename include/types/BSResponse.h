// BSResponse -- layout inferred: the class TEMPLATE BSResponse<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSResponse.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSResponse;

struct BSResponse_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResponse* self, unsigned int flags);
};
static_assert(sizeof(BSResponse_vtbl) == 0x8, "BSResponse vtable");

struct BSResponse : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResponse();                       // slot 000

    // flat union member was: const BSResponse_vtbl* vtbl;                  // classhdr: vtable access

    unsigned char _pad_C[0x4];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char entryArray[0x8];            // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_20[0x20];
    void* backupResponse;                     // 40  // src: FO4_PDB +0x40 (old: unk40)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1407c8040
    SKD_METHOD BSResponse* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1407c8250
};

static_assert(sizeof(BSResponse) == 0x48, "BSResponse layout");
static_assert(offsetof(BSResponse, _refCount) == 0x08, "BSResponse layout");
static_assert(offsetof(BSResponse, unk10) == 0x10, "BSResponse layout");
static_assert(offsetof(BSResponse, backupResponse) == 0x40, "BSResponse layout");
