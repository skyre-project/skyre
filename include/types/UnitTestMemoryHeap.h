// UnitTestMemoryHeap -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AVUnitTestMemoryHeap@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/UnitTestMemoryHeap.cpp;
// keep it in step with the class file.
// REAL BASES: MemoryHeap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MemoryHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MemoryHeap.h"


struct MemoryHeap;  // classhdr: method type
struct UnitTestMemoryHeap : public MemoryHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UnitTestMemoryHeap();               // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UnitTestMemoryHeap* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140ce8af0
    SKD_METHOD void Destruct();                         // sub_140ce8830
    SKD_METHOD bool TestMergeFreeBlocks(unsigned long long payloadA /* src: GUESS (medium) */, unsigned long long payloadB /* src: GUESS (medium) */); // sub_140ce8870
    SKD_METHOD void DeallocateWithoutDefragment(char* apPointer /* name src: FO4_PDB */); // sub_140ce8960
    SKD_METHOD MemoryHeap* Construct_140ce87c0(long long heapSizeA /* src: GUESS (low) */, long long heapSizeB /* src: GUESS (low) */, long long heapSizeC /* src: GUESS (low) */, bool allowDecommits /* src: GUESS (low) */, bool supportsSwapping /* src: GUESS (low) */); // sub_140ce87c0
};

static_assert(sizeof(UnitTestMemoryHeap) == 0x2B0, "UnitTestMemoryHeap layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x2B0
