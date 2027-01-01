// bhkFilteredCdBodyCollector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkFilteredCdBodyCollector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkFilteredCdBodyCollector;

struct bhkFilteredCdBodyCollector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(bhkFilteredCdBodyCollector_vtbl) == 0x18, "bhkFilteredCdBodyCollector vtable");

struct bhkFilteredCdBodyCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkFilteredCdBodyCollector();       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const bhkFilteredCdBodyCollector_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* hits;                               // 10  // src: GUESS (confidence: high) (collected entries scanned so each root collidable is added once)
    int32_t hitCount;                         // 18  std::int32_t  // src: GUESS (confidence: high) (bounds the scan over the collected entries)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkFilteredCdBodyCollector* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406d0850
    SKD_METHOD void addCdBodyPair(char* ctx /* src: GUESS (low) */, char* rootNode /* src: GUESS (medium) */);       // sub_14109f090
};

static_assert(sizeof(bhkFilteredCdBodyCollector) == 0x20, "bhkFilteredCdBodyCollector layout");
static_assert(offsetof(bhkFilteredCdBodyCollector, hits) == 0x10, "bhkFilteredCdBodyCollector layout");
static_assert(offsetof(bhkFilteredCdBodyCollector, hitCount) == 0x18, "bhkFilteredCdBodyCollector layout");
