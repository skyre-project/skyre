// BSImagespaceShaderISSAOBlurHCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOBlurHCS.h
#include "types/BSImagespaceShaderISSAOBlurHCS.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b3b3e0[];
extern "C" char vtbl_141b3b460[];
extern "C" char vtbl_141b3b478[];
extern "C" char vtbl_141b3b488[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b3b3e0[];
extern char vtbl_141b3b460[];
extern char vtbl_141b3b478[];
extern char vtbl_141b3b488[];
}
namespace {
struct Functor {
  void* vt;
  void* arr;
  ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K)                                                                                  do {                                                                                                  unsigned c_ = *(unsigned*)((char*)self + (B_) + 8);                                                 unsigned n_ = *(unsigned*)((char*)self + (B_) + 0x10) + (K);                                        Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      if (c_ > n_) n_ = c_;                                                                               BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8);   } while (0)
#define PUSH(A_, str)                                                                                do {                                                                                                  Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8);     if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str);                                     } while (0)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414ff250  name: ISSAOBlurHCS::ISSAOBlurHCS  // src: GUESS (confidence: high) (calls BSImagespaceShader::Ctor with "ISSAOBlurHCS", sets vtables, registers shader names, then LoadS)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOBlurHCS* BSImagespaceShaderISSAOBlurHCS::ISSAOBlurHCS() {
    SKD_FN(1414ff250);
    this->BSImagespaceShader::Ctor("ISSAOBlurHCS");
    imagespace::SetVtables(this, vtbl_141b3b3e0, vtbl_141b3b460, vtbl_141b3b478, vtbl_141b3b488);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOBlurHCS", "ISSAOBlurCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_ScreenInfos");
    imagespace::Add(imagespace::SamplerNames(this), "source");
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508d50  name: BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS  // src: GUESS (confidence: medium) (deleting-dtor shape, frees 0x1a8 bytes)
// sub_141508d50: deleting-dtor shape; calls base teardown, conditionally sized-frees 0x1a8 bytes, returns this.
BSImagespaceShaderISSAOBlurHCS* BSImagespaceShaderISSAOBlurHCS::DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(141508d50);
    this->Destruct_1415647f0();
    // bit 0 of the deleting flag selects whether the object memory is freed
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
