// BGSVisitProceduresGetSandboxExecState -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSVisitProceduresGetSandboxExecState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct IProcedure;  // classhdr: method type
struct BGSVisitProceduresGetSandboxExecState {
    SKD_METHOD __int64 Visit(IProcedure* gate /* src: FO4_PDB */ /* src: GUESS (medium) */, void* arContext__p); // sub_140496610

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    int64_t result;                          // 08  // src: FO4_PDB (confidence: high) BGSVisitProceduresGetSandboxExecState::pResult (receives the execution state when the procedure has a sandbox in Visit)
};
static_assert(offsetof(BGSVisitProceduresGetSandboxExecState, result) == 0x8, "BGSVisitProceduresGetSandboxExecState layout");
