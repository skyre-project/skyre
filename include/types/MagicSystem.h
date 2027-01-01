// MagicSystem -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/magic/MagicSystem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESForm;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct MagicSystem {
    static SKD_METHOD TESForm* GetMagicFailureSound(int aeSpellType /* name src: FO4_PDB */); // sub_140153590
    static SKD_METHOD long long GetMagicNodeName(int aeSource /* name src: FO4_PDB */); // sub_140153670
    static SKD_METHOD const char* GetCastingSourceName(int sourceIndex /* src: GUESS (medium) */); // sub_1401536b0
    static SKD_METHOD const char* GetWardStateName(int stateIndex /* src: GUESS (medium) */); // sub_140153760
    static SKD_METHOD char* GetCannotCastString(int failReason /* src: GUESS (medium) */); // sub_1401537e0
    static SKD_METHOD unsigned RegisterNoCastReason(void* value__p); // sub_140153890
    static __declspec(noinline) void GetMagicItemDescription(char* arBuffer /* name src: FO4_PDB */, MagicItem* apMagicItem /* name src: FO4_PDB */, char* apBeginTagFormat /* name src: FO4_PDB */, char* apEndTagFormat /* name src: FO4_PDB */); // sub_140153980
    static SKD_METHOD int MagicSchoolToSkill(int school /* src: GUESS (medium) */);   // sub_140153900
};
