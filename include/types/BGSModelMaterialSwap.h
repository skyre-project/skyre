// BGSModelMaterialSwap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSModelMaterialSwap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESModelTextureSwap;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSModelMaterialSwap {
    SKD_METHOD TESModelTextureSwap* Construct();           // sub_1401ecce0
    static SKD_METHOD bool HasMaterialSwap(TESForm* self, TESObjectREFR* key /* src: GUESS (low) */); // sub_1401edbc0
};
