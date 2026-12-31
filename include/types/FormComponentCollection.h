// FormComponentCollection -- the class owns functions of the original (names from its link map / debug information)
// Declares the methods of src/shared/tesforms/FormComponentCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BaseFormComponent;
struct TESForm;  // classhdr: method type
struct FormComponentCollection {
    BaseFormComponent* components[38];  // 00  src: FO4_PDB (FormComponentCollection::pFCArray): one for each kind of component, null when the form has none
    SKD_METHOD void* Construct_1401dbb40();             // sub_1401dbb40
    SKD_METHOD void InitFormComponentArray(TESForm* apForm /* name src: FO4_PDB */); // sub_1401dbb80
    SKD_METHOD void CopyAllComponents(FormComponentCollection* source /* src: GUESS (medium) */); // sub_1401dc120
    SKD_METHOD void InitializeDataAllComponents(); // sub_1401dc0a0
    SKD_METHOD void ClearDataAllComponents();      // sub_1401dc0e0
};
static_assert(sizeof(FormComponentCollection) == 0x130, "FormComponentCollection layout");
