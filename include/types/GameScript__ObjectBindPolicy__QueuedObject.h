// GameScript__ObjectBindPolicy__QueuedObject -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/GameScript__ObjectBindPolicy__QueuedObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GameScript__ObjectBindPolicy__QueuedObject {
    SKD_METHOD void** QueuedObject(void* src__p);       // sub_1409bfd80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* createdObject;                     // 00  // src: FO4_PDB (confidence: high) (GameScript::ObjectBindPolicy::QueuedObject::kCreatedObject)
    void* boundInfo;                         // 08  // src: FO4_PDB (confidence: high) QueuedObject::kBoundInfo (second reference-counted pointer in the copy constructor, start of the bound info)
    void* boundInfoParentScript;             // 10  // src: FO4_PDB (confidence: high) QueuedObject::kBoundInfo.pkParentScript (third reference-counted pointer copied by the copy constructor in both games)
};
static_assert(offsetof(GameScript__ObjectBindPolicy__QueuedObject, boundInfoParentScript) == 0x10, "GameScript__ObjectBindPolicy__QueuedObject layout");
