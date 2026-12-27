// BSImagespaceShaderISSILRawInd: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSILRawInd.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSILRawInd.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b3c638[];
extern "C" char vtbl_141b3c6b8[];
extern "C" char vtbl_141b3c6d0[];
extern "C" char vtbl_141b3c6e0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141501090  name: BSImagespaceShaderISSILRawInd::BSImagespaceShaderISSILRawInd  // src: GUESS (confidence: high) (calls base ctor sub_141564680, installs vtables on self, sets class and shader name strings, fills n)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSILRawInd* BSImagespaceShaderISSILRawInd::Construct() {
    SKD_FN(141501090);
    static const char* const kPixelConstants[] = {"g_ProjInfos", "g_IndInfos", "g_ScreenInfos", "g_IndInfos2"};
    static const char* const kSamplers[] = {"CS_Z_Buffer", "Normals", "MotionVectors", "EmissiveColor", "AccumInd"};
    this->BSImagespaceShader::Ctor("ISSILRawInd");
    imagespace::SetVtables(this, vtbl_141b3c638, vtbl_141b3c6b8, vtbl_141b3c6d0, vtbl_141b3c6e0);
    imagespace::SetNumTextures(this, 6);
    imagespace::SetNames(this, "BSImagespaceShaderISSILRawInd", "ISSILRawInd");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509050  name: BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd  // src: GUESS (confidence: high) (scalar deleting-dtor shape: calls teardown, conditionally frees 0x1a8 bytes on bit0, returns this)
// sub_141509050: deleting-dtor shape; runs teardown sub_1415647f0, frees (size 0x1a8) if flag bit0 set, returns this
BSImagespaceShaderISSILRawInd* BSImagespaceShaderISSILRawInd::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit0 tested as free request) */) {
    SKD_FN(141509050);
    this->Destruct_1415647f0();
    // bit0 of the flags requests freeing the object's storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
