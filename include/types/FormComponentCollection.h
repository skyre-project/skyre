// FormComponentCollection -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/FormComponentCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSPerkRankArray;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct FormComponentCollection {
    SKD_METHOD void* Construct_1401dbb40();             // sub_1401dbb40
    SKD_METHOD BGSPerkRankArray* InitFormComponentArray(TESForm* apForm /* name src: FO4_PDB */); // sub_1401dbb80
    SKD_METHOD void CopyAllComponents(void** src /* src: GUESS (medium) */); // sub_1401dc120
    SKD_METHOD long long InitializeDataAllComponents(); // sub_1401dc0a0
    SKD_METHOD long long ClearDataAllComponents();      // sub_1401dc0e0
};
