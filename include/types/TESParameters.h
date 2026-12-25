// TESParameters -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESParameters.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct TESParameters {
    static SKD_METHOD void InitItem(TESForm* self, unsigned short* condItem /* src: GUESS (high) */, int mode /* src: GUESS (high) */); // sub_1404a8510
    static SKD_METHOD long long Copy(void* src__p, unsigned short* dst /* src: GUESS (low) */); // sub_1404a88f0
    static SKD_METHOD unsigned long long Compare(void* arFuncData__p, void* arCompareToFuncData__p); // sub_1404a8ad0
    static SKD_METHOD bool GetParamIsReference(unsigned short* funcRef /* src: GUESS (medium) */, unsigned paramIndex /* src: GUESS (high) */); // sub_1404a8dc0
    static SKD_METHOD void SetParameter(void* arFuncData__p, unsigned int auiParam /* name src: FO4_PDB */, unsigned long long apData /* name src: FO4_PDB */); // sub_1404a8f20
    static SKD_METHOD char GetParamIsTESForm(unsigned short* id_ptr /* src: GUESS (medium) */, unsigned param_index /* src: GUESS (medium) */); // sub_1404a8d60
};
