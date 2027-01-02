// BGSWorldLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/BGSWorldLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSWorldLocation {
    SKD_METHOD TESForm* LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_1402a10c0
    SKD_METHOD bool GetCellOrWorld(void* out3C__p, void* out47__p); // sub_1402a0e50
    SKD_METHOD unsigned char IsLocationAttached();      // sub_1402a0ec0
    SKD_METHOD float GetDistanceSquared(const float* pos2 /* src: GUESS (medium) */); // sub_1402a0ef0
    SKD_METHOD float GetDistance(void* b__p);           // sub_1402a0f40
    SKD_METHOD float GetModifiedDistanceSquared(void* a2__p, const float* scale); // sub_1402a0fa0
    __declspec(noinline) TESObjectCELL* FindCellAtPosition();     // sub_1402a0cf0
    SKD_METHOD unsigned char IsLocationLoaded();        // sub_1402a0e90
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */); // sub_1402a1070

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float x;                                  // 00  src: GUESS (medium)
    float y;                                  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    TESForm* cellOrWorld;                     // 10  src: GUESS (medium)  // type src: FO4_PDB
};
static_assert(offsetof(BGSWorldLocation, cellOrWorld) == 0x10, "BGSWorldLocation layout");
