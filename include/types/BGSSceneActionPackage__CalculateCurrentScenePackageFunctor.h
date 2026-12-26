// BGSSceneActionPackage__CalculateCurrentScenePackageFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSSceneActionPackage__CalculateCurrentScenePackageFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESPackage;  // classhdr: method type
struct BGSSceneActionPackage__CalculateCurrentScenePackageFunctor {
    SKD_METHOD int sub_1403ac860(TESPackage* pkg /* src: GUESS (high) */); // sub_1403ac860

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t index;                           // 00  // src: FO4_PDB (confidence: high) CalculateCurrentScenePackageFunctor::iIndex (incremented for each package that does not qualify in both games)
    unsigned char _pad_4[0x4];
    void* actor;                             // 08  // src: FO4_PDB (confidence: high) (BGSSceneActionPackage::CalculateCurrentScenePackageFunctor::pActor)
};
static_assert(offsetof(BGSSceneActionPackage__CalculateCurrentScenePackageFunctor, actor) == 0x8, "BGSSceneActionPackage__CalculateCurrentScenePackageFunctor layout");
