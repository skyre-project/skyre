// BSImagespaceShaderHDRDownSample16LumClamp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample16LumClamp.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderHDRDownSample16LumClamp.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b36010[];
extern "C" char vtbl_141b36090[];
extern "C" char vtbl_141b360a8[];
extern "C" char vtbl_141b360b8[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char str_141b35ab0[];
extern "C" char DAT_1418e2958[];
extern "C" char str_141b35ff8[];
extern "C" char DAT_141b58020[];
extern "C" char str_141b35c10[];

// sub_1414fa7d0  name: BSImagespaceShaderHDRDownSample16LumClamp::BSImagespaceShaderHDRDownSample16LumClamp  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample16LumClamp@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample16LumClamp* BSImagespaceShaderHDRDownSample16LumClamp::Construct() {
    SKD_FN(1414fa7d0);
    static const char* const kPixelConstants[] = {
        "Flags",
        "Param",
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
        "BlurOffsets[4]",
        "BlurOffsets[5]",
        "BlurOffsets[6]",
        "BlurOffsets[7]",
        "BlurOffsets[8]",
        "BlurOffsets[9]",
        "BlurOffsets[10]",
        "BlurOffsets[11]",
        "BlurOffsets[12]",
        "BlurOffsets[13]",
        "BlurOffsets[14]",
        "BlurOffsets[15]",
    };
    this->BSImagespaceShader::Ctor("ISHDRDownSample16LumClamp");
    imagespace::SetVtables(this, vtbl_141b36010, vtbl_141b36090, vtbl_141b360a8, vtbl_141b360b8);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample16LumClamp", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 19);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415084d0  name: BSImagespaceShaderHDRDownSample16LumClamp::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample16LumClamp::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415084d0: call base ctor/dtor helper on this; if (flags&1) call sized free helper (size 0x1a8); return this
BSImagespaceShaderHDRDownSample16LumClamp* BSImagespaceShaderHDRDownSample16LumClamp::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415084d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a2b0  name: BSImagespaceShaderHDRDownSample16LumClamp::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14150a2b0: populate shader macro define table (DOWNSAMPLE, LUMCLAMP, LUM)
void** BSImagespaceShaderHDRDownSample16LumClamp::GetShaderMacros_14150a2b0(void** macroTable /* src: GUESS (high) */) {
    SKD_FN(14150a2b0);
    void* owner = (void*)this;
    (void)owner;
    macroTable[0] = str_DOWNSAMPLE;
    macroTable[1] = str_16_2;
    macroTable[2] = str_LUMCLAMP;
    macroTable[3] = str_Empty_19;
    macroTable[4] = str_LUM;
    macroTable[5] = str_Empty_19;
    macroTable[6] = 0;
    macroTable[7] = 0;
    return macroTable;
}
