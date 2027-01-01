// BGSBtrDB__DBTraits__ArgsType -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBtrDB__DBTraits__ArgsType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSTerrainNode;
struct Struct_140510210;  // classhdr: method type
struct BGSBtrDB__DBTraits__ArgsType {
    SKD_METHOD void* ArgsType(Struct_140510210* owner /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short posX /* src: GUESS (low) */, short posY /* src: GUESS (low) */); // sub_140510210
    SKD_METHOD char* sub_140510380(void* srcRecord__p); // sub_140510380
    SKD_METHOD long long WaitForTextures();             // sub_140510400

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BGSTerrainNode* node;                    // 00  // src: FO4_PDB (confidence: medium) (BGSBtrDB::DBTraits::ArgsType::pNode)  // type src: FO4_PDB
    uint32_t cellX;                          // 08  // src: FO4_PDB (confidence: medium) (BGSBtrDB::DBTraits::ArgsType::iCellX)
    uint32_t cellY;                          // 0C  // src: FO4_PDB (confidence: high) ArgsType::iCellY (fourth constructor store after node and cell X)
    int64_t diffuse;                         // 10  // src: FO4_PDB (confidence: medium) (BGSBtrDB::DBTraits::ArgsType::Diffuse)
    int64_t normal;                          // 18  // src: FO4_PDB (confidence: medium) (BGSBtrDB::DBTraits::ArgsType::Normal)
};
static_assert(offsetof(BGSBtrDB__DBTraits__ArgsType, normal) == 0x18, "BGSBtrDB__DBTraits__ArgsType layout");
