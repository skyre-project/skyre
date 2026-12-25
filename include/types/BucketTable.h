// BucketTable -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BucketTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BucketTable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* buckets[65536];                     // 00  BSStringPool::Entry* [0x10000]
    clib::BSSpinLock locks[32];               // 80000  mutable BSSpinLock [0x10000 / 0x800]
    bool initialized;                         // 80100
    unsigned char _pad_80101[0x7];

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD void* GetSingleton();             // sub_140eb2af0
    SKD_METHOD void** FindOrInsertString(const char* name /* src: GUESS (high) */, unsigned hash /* src: GUESS (high) */, int len /* src: GUESS (high) */); // sub_140eb2bb0
};

static_assert(sizeof(BucketTable) == 0x80108, "BucketTable layout");
static_assert(offsetof(BucketTable, buckets) == 0x00, "BucketTable layout");
static_assert(offsetof(BucketTable, locks) == 0x80000, "BucketTable layout");
static_assert(offsetof(BucketTable, initialized) == 0x80100, "BucketTable layout");
