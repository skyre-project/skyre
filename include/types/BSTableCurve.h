// BSTableCurve -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTableCurve.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSTableCurve;

struct NiStream;  // classhdr: method type
struct BSTableCurve_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTableCurve* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTableCurve* self);
};
static_assert(sizeof(BSTableCurve_vtbl) == 0x10, "BSTableCurve vtable");

struct BSTableCurve : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTableCurve();                     // slot 000

    // flat union member was: const BSTableCurve_vtbl* vtbl;                // classhdr: vtable access

    void* pfTableA;                           // 10  // src: FO4_PDB +0x10 (old: unk10)
    int32_t tableSize;                        // 18  std::int32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(const void* callback /* src: GUESS (medium) */, int numKeys /* src: GUESS (medium) */);           // sub_141007150
    SKD_METHOD void** Destruct();                       // sub_141007670
    SKD_METHOD void LoadBinary(NiStream* niStream /* src: GUESS (medium) */); // sub_141007790
    SKD_METHOD BSTableCurve* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141007970
    SKD_METHOD BSTableCurve* Construct_141007630();     // sub_141007630
    SKD_METHOD float GetSample(float t);                // sub_141007700
    SKD_METHOD void SaveBinary(NiStream* ctx /* src: GUESS (low) */); // sub_141007880
};

static_assert(sizeof(BSTableCurve) == 0x20, "BSTableCurve layout");
static_assert(offsetof(BSTableCurve, _refCount) == 0x08, "BSTableCurve layout");
static_assert(offsetof(BSTableCurve, unk0C) == 0x0C, "BSTableCurve layout");
static_assert(offsetof(BSTableCurve, pfTableA) == 0x10, "BSTableCurve layout");
static_assert(offsetof(BSTableCurve, tableSize) == 0x18, "BSTableCurve layout");
