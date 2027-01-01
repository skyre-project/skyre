// BGSBtoDB__DBTraits__ArgsType -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBtoDB__DBTraits__ArgsType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSBtoDB__DBTraits__ArgsType {
    __declspec(noinline) long long ArgsType(long long owner /* src: GUESS (medium) */, short x /* src: GUESS (low) */, short y /* src: GUESS (low) */); // sub_1405046c0
    SKD_METHOD void* WaitForTextures();                 // sub_140504870

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t node;                            // 00  // src: FO4_PDB (confidence: medium) (BGSBtoDB::DBTraits::ArgsType::pNode)
    int32_t cellX;                           // 08  // src: FO4_PDB (confidence: medium) (BGSBtoDB::DBTraits::ArgsType::iCellX)
    int32_t cellY;                           // 0C  // src: FO4_PDB (confidence: medium) (BGSBtoDB::DBTraits::ArgsType::iCellY)
    int64_t diffuse;                         // 10  // src: FO4_PDB (confidence: high) ArgsType::Diffuse (first texture waited on in WaitForTextures)
    int64_t normal;                          // 18  // src: FO4_PDB (confidence: high) ArgsType::Normal (second texture waited on in WaitForTextures)
};
static_assert(offsetof(BGSBtoDB__DBTraits__ArgsType, normal) == 0x18, "BGSBtoDB__DBTraits__ArgsType layout");
