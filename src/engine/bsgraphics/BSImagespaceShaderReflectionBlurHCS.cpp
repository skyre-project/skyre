// BSImagespaceShaderReflectionBlurHCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderReflectionBlurHCS.h
#include "types/BSImagespaceShaderReflectionBlurHCS.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b38eb0[];
extern "C" char vtbl_141b38f30[];
extern "C" char vtbl_141b38f48[];
extern "C" char vtbl_141b38f58[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b38eb0[];
extern char vtbl_141b38f30[];
extern char vtbl_141b38f48[];
extern char vtbl_141b38f58[];
}
namespace {
struct Functor {
  void* vt;
  void* arr;
  ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K)                                                                                  do {                                                                                                  unsigned c_ = *(unsigned*)(self + (B_) + 8);                                                        unsigned n_ = *(unsigned*)(self + (B_) + 0x10) + (K);                                               Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      if (c_ > n_) n_ = c_;                                                                               BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8);   } while (0)
#define PUSH(A_, str)                                                                                do {                                                                                                  Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8);     if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str);                                     } while (0)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141504a70  name: BSImagespaceShaderReflectionBlurHCS::BSImagespaceShaderReflectionBlurHCS  // src: GUESS (confidence: high) (base ctor call with "ReflectionBlurHCS" name, sets vtables, registers shader constant and sampler na)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderReflectionBlurHCS* BSImagespaceShaderReflectionBlurHCS::Construct() {
    SKD_FN(141504a70);
    this->BSImagespaceShader::Ctor("ReflectionBlurHCS");
    imagespace::SetVtables(this, vtbl_141b38eb0, vtbl_141b38f30, vtbl_141b38f48, vtbl_141b38f58);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderReflectionBlurHCS", "ISBlurCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_OutputScreenInfos");
    imagespace::Add(imagespace::PixelConstantNames(this), "g_DynamicResolutionRange");
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Depth");
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509690  name: BSImagespaceShaderReflectionBlurHCS::~BSImagespaceShaderReflectionBlurHCS  // src: GUESS (confidence: high) (calls base dtor on self, conditionally frees 0x1a8-byte block on flag bit0, returns self)
// sub_141509690: deleting-style dtor: run dtor, optionally free this (size 0x1a8) when flag bit0 set, return this.
BSImagespaceShaderReflectionBlurHCS* BSImagespaceShaderReflectionBlurHCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509690);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}

// sub_14150b0a0  name: BSImagespaceShaderReflectionBlurHCS::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150b0a0 -- fill a define table: GRIDSIZE_X 960, TEXTAP 9, BLUR_SCALE 2, SIGMA 2, OUTPUT_CHANNEL_COUNT 4.
// Name/value pairs, terminated by two null entries.
const char** BSImagespaceShaderReflectionBlurHCS::GetShaderMacros(const char** defines /* src: GUESS (medium) */) {
    SKD_FN(14150b0a0);
    defines[0] = "GRIDSIZE_X";
    defines[1] = "960";
    defines[2] = "TEXTAP";
    defines[3] = "9";
    defines[4] = "BLUR_SCALE";
    defines[5] = "2";
    defines[6] = "SIGMA";
    defines[7] = "2";
    defines[8] = "OUTPUT_CHANNEL_COUNT";
    defines[9] = "4";
    defines[10] = 0;
    defines[11] = 0;
    return defines;  // src: GUESS (low)
}
