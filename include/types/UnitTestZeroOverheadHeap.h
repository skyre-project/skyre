// UnitTestZeroOverheadHeap -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVUnitTestZeroOverheadHeap@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/UnitTestZeroOverheadHeap.cpp;
// keep it in step with the class file.
// REAL BASES: ZeroOverheadHeap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ZeroOverheadHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ZeroOverheadHeap.h"


struct ZeroOverheadHeap;  // classhdr: method type
struct UnitTestZeroOverheadHeap : public ZeroOverheadHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UnitTestZeroOverheadHeap();         // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned flags);       // sub_140ce90e0
    SKD_METHOD void Destruct();                         // sub_140ce9050
    SKD_METHOD ZeroOverheadHeap* Construct_140ce8f90(unsigned long long size /* src: GUESS (medium) */, long long parent /* src: GUESS (medium) */); // sub_140ce8f90
};

static_assert(sizeof(UnitTestZeroOverheadHeap) == 0x38, "UnitTestZeroOverheadHeap layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x38
