// BGSProcedureBase__ParameterArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSProcedureBase__ParameterArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESFile;  // classhdr: method type
struct Struct_14044bcd0;  // classhdr: method type
struct BGSProcedureBase__ParameterArray {
    SKD_METHOD unsigned long long Load(TESFile* file /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_14045c3b0
    SKD_METHOD void SetPointerMode(Struct_14044bcd0* context /* src: GUESS (low) */); // sub_14045c4f0
    SKD_METHOD void SetIndexMode(Struct_14044bcd0* ctx /* src: GUESS (low) */); // sub_14045c550
    SKD_METHOD long long SetParam(unsigned int index /* src: GUESS (medium) */, long long value /* src: GUESS (medium) */); // sub_14045c5b0
    SKD_METHOD long long SetParamByUID(unsigned int index /* src: GUESS (medium) */, char value /* src: GUESS (medium) */); // sub_14045c600
    SKD_METHOD long long Copy(clib::BSTArray<void>* apSource /* name src: FO4_PDB */); // sub_14045c280
    SKD_METHOD long long GetParam(unsigned index /* src: GUESS (medium) */, Struct_14044bcd0* ctx /* src: GUESS (low) */); // sub_14045c380

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* parameters;                        // 00  // src: FO4_PDB (confidence: high) ParameterArray::ParametersA (entry array walked in SetIndexMode)
    unsigned char _pad_8[0x8];
    uint32_t parametersSize;                 // 10  // src: FO4_PDB (confidence: high) ParameterArray::ParametersA.iSize (loop bound over the entries in SetIndexMode)
    unsigned char _pad_14[0x4];
    char pointerMode;                        // 18  // src: FO4_PDB (confidence: medium) (BGSProcedureBase::ParameterArray::bPointerMode)
};
static_assert(offsetof(BGSProcedureBase__ParameterArray, pointerMode) == 0x18, "BGSProcedureBase__ParameterArray layout");
