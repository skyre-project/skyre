// ModelLoader__BoundObjectInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSReadWriteLock/ModelLoader__BoundObjectInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESBoundObject;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ModelLoader__BoundObjectInfo {
    SKD_METHOD void* BoundObjectInfo(TESBoundObject* a /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */); // sub_140195780

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t TESModel;                        // 00  // src: FO4_PDB (confidence: medium) (ModelLoader::BoundObjectInfo::pTESModel)
    int32_t LODFadeMult;                     // 08  // src: FO4_PDB (confidence: medium) (ModelLoader::BoundObjectInfo::eLODFadeMult)
};
static_assert(offsetof(ModelLoader__BoundObjectInfo, LODFadeMult) == 0x8, "ModelLoader__BoundObjectInfo layout");
