// BGSProcessContext -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSProcessContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSProcessParams;
struct BGSProcessContext {
    SKD_METHOD void SetNodeSucceeded();                 // sub_1404965e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BGSProcessParams* params;                // 00  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rParams)
    void* execState;                         // 08  // src: FO4_PDB (confidence: medium) (BGSProcessContext::rExecState)
    union {
        uint16_t unk10;                      // 10  both flags at once
        struct {
            uint8_t nodeDone;                // 10  // src: FO4_PDB (confidence: medium) BGSProcessContext::bNodeDone
            uint8_t nodeSucceeded;           // 11  // src: FO4_PDB (confidence: medium) BGSProcessContext::bNodeSucceeded
        };
    };
    signed char successCompletesPackage;     // 12  // src: FO4_PDB (confidence: high) BGSProcessContext::bSuccessCompletesPackage (tested in SetNodeSucceeded to mark the package done)
};
static_assert(offsetof(BGSProcessContext, successCompletesPackage) == 0x12, "BGSProcessContext layout");
