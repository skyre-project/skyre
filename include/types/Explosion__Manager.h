// Explosion__Manager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/Explosion__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct Explosion__Manager {
    SKD_METHOD void Add(TESObjectREFR* obj /* src: GUESS (high) */); // sub_1407e3610
    SKD_METHOD int Update(float f /* src: GUESS (low) */); // sub_1407e38a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* listData;                          // 08  // src: FO4_PDB (confidence: high) Manager::listData (array of handles that Add searches and appends to in both games)
    uint32_t explosionCapacity;              // 10  // src: GUESS (confidence: high) (passed as the capacity when a handle is appended to listData)
    unsigned char _pad_14[0x4];
    uint32_t explosionCount;                 // 18  // src: GUESS (confidence: high) (loop bound over the handle array in Update; grown by Add)
};
static_assert(offsetof(Explosion__Manager, explosionCount) == 0x18, "Explosion__Manager layout");
