// BGSProcedureWanderExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureWanderExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureWanderExecState.cpp.
#include "types/BGSProcedureWanderExecState.h"
#include "types/BGSAIWorldLocationPointRadius.h"

// Opaque_140494de0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494de0_result;

// sub_140494de0  name: BGSProcedureWanderExecState::Init  // src: FO4_PDB (?Init@BGSProcedureWanderExecState@@QEAAXPEBVIAIWorldLocation@@_NM@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_140494de0: calls a2->vfunc[+8](a2), stores float a4 at +0x14, result at +8, zero at +0x10, bool a3 at +0x20.
void* BGSProcedureWanderExecState::Init(BGSAIWorldLocationPointRadius* source /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(140494de0);
    Opaque_140494de0_result* result = (Opaque_140494de0_result*)((void* (*)(void*))(*(const BGSAIWorldLocationPointRadius_vtbl**)(source))->vf1)(source);  // src: GUESS (medium) virtual call on source
    this->minDist = value;
    *(void**)&this->location = result;
    *(unsigned int*)&this->delayTimer = 0;
    this->preferredTrisOnly = flag;
    return result;
}
