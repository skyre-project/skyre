// BGSConstructFormsInFileMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSConstructFormsInFileMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSConstructCellBlocksMap;
struct TESForm;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSConstructFormsInFileMap {
    SKD_METHOD void AddForm(TESForm* form /* src: GUESS (high) */, int depth /* src: GUESS (low) */); // sub_1401fa0b0
    SKD_METHOD void AddCellForm(TESObjectCELL* cell /* src: GUESS (high) */, Actor* entryData /* src: GUESS (low) */, int entryArg4 /* src: GUESS (low) */, int entryArg5 /* src: GUESS (low) */); // sub_1401fa3f0
    SKD_METHOD long long AddCellForm_fa670(TESForm* form /* src: GUESS (medium) */, unsigned keyLo /* src: GUESS (low) */, unsigned keyHi /* src: GUESS (low) */, long long arg5 /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */); // sub_1401fa670

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char formTypeMap[0x4];          // 08  // src: GUESS (confidence: medium) (address given to the scatter table insert, keyed by the saved form type)
    uint32_t formTypeMapCapacity;            // 0C  // src: GUESS (confidence: medium) (key hash is masked with this minus one to pick the map bucket)
    unsigned char _pad_10[0x8];
    void* formTypeMapSentinel;               // 18  // src: GUESS (confidence: medium) (bucket chain walk stops when it reaches this pointer)
    unsigned char _pad_20[0x8];
    void* formTypeMapEntries;                // 28  // src: GUESS (confidence: medium) (base of the 24-byte bucket entries searched by hashed form type)
    BGSConstructCellBlocksMap* interiorCells; // 30  src: FO4_PDB (confidence: medium) BGSConstructFormsInFileMap::pInteriorCells
    void* worldSpaces;                        // 38  src: FO4_PDB (confidence: medium) BGSConstructFormsInFileMap::pWorldSpaces
    uint32_t count;                          // 40  // src: FO4_PDB (confidence: high) BGSConstructFormsInFileMap::iCount (incremented once for each form added in AddForm in both games)
};
static_assert(offsetof(BGSConstructFormsInFileMap, count) == 0x40, "BGSConstructFormsInFileMap layout");
