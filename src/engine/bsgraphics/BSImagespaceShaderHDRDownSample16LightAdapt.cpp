// BSImagespaceShaderHDRDownSample16LightAdapt: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample16LightAdapt.h
#include "types/BSImagespaceShader.h"
#include "imagespace_names.h"
#include "types/BSImagespaceShaderHDRDownSample16LightAdapt.h"
#include "global_names.h"  // global names

extern "C" char vtbl_141b362d8[];
extern "C" char vtbl_141b36358[];
extern "C" char vtbl_141b36370[];
extern "C" char vtbl_141b36380[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418e2958[];
extern "C" char DAT_141b58020[];

// sub_1414f9d30  name: BSImagespaceShaderHDRDownSample16LightAdapt::BSImagespaceShaderHDRDownSample16LightAdapt  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample16LightAdapt@@QAE@XZ
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample16LightAdapt* BSImagespaceShaderHDRDownSample16LightAdapt::Construct() {
    SKD_FN(1414f9d30);
    static const char* const kPixelConstants[] = {
        "Flags",
        "TimingData",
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
    this->BSImagespaceShader::Ctor("ISHDRDownSample16LightAdapt");
    imagespace::SetVtables(this, vtbl_141b362d8, vtbl_141b36358, vtbl_141b36370, vtbl_141b36380);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample16LightAdapt", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 20);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Adapt");
    this->version = 3;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508450  name: BSImagespaceShaderHDRDownSample16LightAdapt::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample16LightAdapt::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508450: run sub_1415647f0 on obj; if (flags & 1) release it with size 0x1a8; return obj.
BSImagespaceShaderHDRDownSample16LightAdapt* BSImagespaceShaderHDRDownSample16LightAdapt::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508450);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (size 0x1a8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a220  name: BSImagespaceShaderHDRDownSample16LightAdapt::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: high) (named from their use)
// Populates shader macro definitions for downsample/downadapt/lum into out-buffer macroTable.
void** BSImagespaceShaderHDRDownSample16LightAdapt::GetShaderMacros_14150a220(void** macroTable /* src: GUESS (high) */) {
    SKD_FN(14150a220);
    void* owner = (void*)this;
    (void)owner;
    macroTable[0] = "DOWNSAMPLE";
    macroTable[1] = str_16_2;
    macroTable[2] = "DOWNADAPT";
    macroTable[3] = str_Empty_19;
    macroTable[4] = "LUM";
    macroTable[5] = str_Empty_19;
    macroTable[6] = nullptr;
    macroTable[7] = nullptr;
    return macroTable;
}
