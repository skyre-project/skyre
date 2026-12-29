// BSImagespaceShaderDistantBlurFogged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDistantBlurFogged.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDistantBlurFogged.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b35418[];
extern "C" char vtbl_141b35498[];
extern "C" char vtbl_141b354b0[];
extern "C" char vtbl_141b354c0[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const char str_141b35408[];
extern "C" const char str_141b35168[];
extern "C" const char DAT_141b58020[];

// sub_1414f8b70  name: BSImagespaceShader::BSImagespaceShader  // src: GUESS (confidence: high) (ctor body, sub_141564680 is BSImagespaceShader::Ctor)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderDistantBlurFogged* BSImagespaceShaderDistantBlurFogged::BSImagespaceShader_1414f8b70() {
    SKD_FN(1414f8b70);
    static const char* const kPixelConstants[] = {"invScreenRes", "params", "params2", "params3", "params4", "params5"};
    static const char* const kSamplers[] = {"Image", "Blurred", "Depth", "AvgDepth"};
    this->BSImagespaceShader::Ctor("ISDistantBlurFogged");
    imagespace::SetVtables(this, vtbl_141b35418, vtbl_141b35498, vtbl_141b354b0, vtbl_141b354c0);
    imagespace::SetNumTextures(this, 5);
    imagespace::SetNames(this, "BSImagespaceShaderDistantBlurFogged", "ISDepthOfField");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415082c0  name: BSImagespaceShaderDistantBlurFogged::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDistantBlurFogged::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415082c0: init/base call on this, then conditional free-style call (size 0x1a8) when bit0 of flag set; returns this
BSImagespaceShaderDistantBlurFogged* BSImagespaceShaderDistantBlurFogged::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415082c0);
    // base init on the object; flags bit0 selects the sized release below
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a110  name: BSImagespaceShaderDistantBlurFogged::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: high) (named from their use)
// Populates shader macro pairs ("DISTANT"="", "FOGGED"="", NULL, NULL) into macroTable and returns macroTable.
const char** BSImagespaceShaderDistantBlurFogged::GetShaderMacros_14150a110(const char** macroTable /* src: GUESS (high) */) {
    SKD_FN(14150a110);
    void* owner = (void*)this;
    (void)owner;
    const char* empty = str_Empty_19;
    macroTable[0] = str_DISTANT;
    macroTable[1] = empty;
    macroTable[2] = str_FOGGED;
    macroTable[3] = empty;
    macroTable[4] = 0;
    macroTable[5] = 0;
    return macroTable;
}
