// ScriptCompileData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ScriptCompileData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScriptCompileData {
    SKD_METHOD bool GetVariable(void* apCurrentWord__p); // sub_140347260
    SKD_METHOD bool GetReferencedObject(void* tok__p, bool assign /* src: GUESS (medium) */, bool allowMissing /* src: GUESS (medium) */); // sub_140347400
    SKD_METHOD char VerifyReferencedObjectList();       // sub_1403476d0
    SKD_METHOD void* GetReferencedObject_140347680(unsigned int index); // sub_140347680

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x40];
    unsigned int refObjectCount;              // 40  src: GUESS (medium)
    unsigned char _pad_44[0x1C];
    unsigned char listRefObjects[0x8];       // 60  // src: FO4_PDB (confidence: medium) (ScriptCompileData::listRefObjects)
};
static_assert(offsetof(ScriptCompileData, listRefObjects) == 0x60, "ScriptCompileData layout");
