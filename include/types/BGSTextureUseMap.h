// BGSTextureUseMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSTextureUseMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiAVObject;  // classhdr: method type
struct BGSTextureUseMap {
    SKD_METHOD void CollectTexUseDataRecursive(NiAVObject* node /* src: GUESS (low) */, bool includeHidden /* src: GUESS (low) */); // sub_140216a40
};
