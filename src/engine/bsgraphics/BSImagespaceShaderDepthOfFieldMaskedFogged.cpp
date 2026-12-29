// BSImagespaceShaderDepthOfFieldMaskedFogged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDepthOfFieldMaskedFogged.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDepthOfFieldMaskedFogged.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names

extern "C" char vtbl_141b35178[];
extern "C" char vtbl_141b351f8[];
extern "C" char vtbl_141b35210[];
extern "C" char vtbl_141b35220[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141b58020[];

// sub_141508240  name: BSImagespaceShaderDepthOfFieldSplitScreen::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDepthOfFieldSplitScreen::`scalar deleting destructor', tufill sim 0.74)
// sub_141508240: calls sub_1415647f0(self); if (flags & 1) sub_1415a743c(self, 0x1a8); returns self
BSImagespaceShaderDepthOfFieldMaskedFogged* BSImagespaceShaderDepthOfFieldMaskedFogged::Destruct_141508240(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508240);
    // teardown first, then the optional free when bit 0 (delete flag) is set
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}

// sub_14150a0a0  name: BSImagespaceShaderDepthOfFieldMaskedFogged::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14150a0a0: populates a 6-qword descriptor record with "FOGGED"/"MASKED" and default byte pointers
void** BSImagespaceShaderDepthOfFieldMaskedFogged::GetShaderMacros_14150a0a0(void** macroTable /* src: GUESS (high) */) {
    SKD_FN(14150a0a0);
    void* owner = (void*)this;
    (void)owner;
    macroTable[0] = "FOGGED";
    macroTable[1] = str_Empty_19;
    macroTable[2] = "MASKED";
    macroTable[3] = str_Empty_19;
    macroTable[4] = 0;
    macroTable[5] = 0;
    return macroTable;
}
