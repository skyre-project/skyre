// CompactingStore -- the outer scope of the compacting memory store: a namespace in the original (the compiled name of ExecuteMove says so),
// kept as a struct without data here. The store itself is CompactingStore__Store.
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/CompactingStore/CompactingStore.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct CompactingStore {
    // ---- class methods (classhdr.py) ----
    static SKD_METHOD void ExecuteMove(void** dst /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */); // sub_140ce7360
};
