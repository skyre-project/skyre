// CombatCoverUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatCoverUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Struct_140815060;  // classhdr: method type
struct Struct_140812370;  // classhdr: method type
struct CombatCoverSearch;  // classhdr: method type
struct BSNavmesh;  // classhdr: method type
struct CombatCoverUtilities {
    static SKD_METHOD bool CheckCoverSafe(Struct_140815060* self /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */); // sub_140815060
    static SKD_METHOD bool CheckCoverLocation(Struct_140812370* self /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, CombatCoverSearch* cfg /* src: GUESS (low) */); // sub_1408154e0
    static SKD_METHOD float* GetDynamicCoverUpdateTimeStamp(float* out /* src: GUESS (high) */, BSNavmesh* owner /* src: GUESS (medium) */, unsigned short id /* src: GUESS (medium) */); // sub_140815db0
    static SKD_METHOD char CheckThreatLOS(float* arCoverLocation /* name src: FO4_PDB */, clib::BSTArray<void>* arThreatArray /* name src: FO4_PDB */); // sub_140815c00
    static SKD_METHOD bool CheckLedgeCover(Struct_140812370* self /* src: GUESS (medium) */, float* pivot /* src: GUESS (low) */, float* probe /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */); // sub_140815cc0
};
