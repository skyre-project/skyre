// BSImagespaceShaderISSAORawAO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAORawAO.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAORawAO.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b3c0c0[];
extern "C" char vtbl_141b3c140[];
extern "C" char vtbl_141b3c158[];
extern "C" char vtbl_141b3c168[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415007f0  name: BSImagespaceShaderISSAORawAO::BSImagespaceShaderISSAORawAO  // src: GUESS (confidence: high) (ctor: base ctor call, vtables, ISSAORawAO names)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAORawAO* BSImagespaceShaderISSAORawAO::Construct() {
    SKD_FN(1415007f0);
    static const char* const kPixelConstants[] = {"g_ProjInfos", "g_SSAOInfos", "g_ScreenInfos", "g_SSAOInfos2"};
    static const char* const kSamplers[] = {"CS_Z_Buffer", "Normals", "AccumAO", "MotionVectors", "CS_Z_Buffer_Mip_0"};
    this->BSImagespaceShader::Ctor("ISSAORawAO");
    imagespace::SetVtables(this, vtbl_141b3c0c0, vtbl_141b3c140, vtbl_141b3c158, vtbl_141b3c168);
    imagespace::SetNumTextures(this, 6);
    imagespace::SetNames(this, "BSImagespaceShaderISSAORawAO", "ISSAORawAO");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508f50  name: BSImagespaceShaderISSAORawAO::~BSImagespaceShaderISSAORawAO  // src: GUESS (confidence: high) (calls base destructor, then conditionally frees 0x1a8-byte object when flags bit 0 is set scalar del)
// sub_141508f50: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISSAORawAO* BSImagespaceShaderISSAORawAO::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508f50);
    this->Destruct_1415647f0();
    // bit 0 of flags selects the extra call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
