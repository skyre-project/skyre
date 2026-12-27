// BSImagespaceShaderISSAOCompositeFog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOCompositeFog.h
#include "types/BSImagespaceShaderISSAOCompositeFog.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b3bb48[];
extern "C" char vtbl_141b3bbc8[];
extern "C" char vtbl_141b3bbe0[];
extern "C" char vtbl_141b3bbf0[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b3bb48[];
extern char vtbl_141b3bbc8[];
extern char vtbl_141b3bbe0[];
extern char vtbl_141b3bbf0[];
}
namespace {
struct Functor {
  void* vt;
  void* arr;
  ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K)                                                                                  do {                                                                                                  unsigned c_ = *(unsigned*)((char*)self + (B_) + 8);                                                   unsigned n_ = *(unsigned*)((char*)self + (B_) + 0x10) + (K);                                          Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      if (c_ > n_) n_ = c_;                                                                               BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8);   } while (0)
#define PUSH(A_, str)                                                                                do {                                                                                                  Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8);     if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str);                                     } while (0)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414ff980  name: BSImagespaceShaderISSAOCompositeFog::BSImagespaceShaderISSAOCompositeFog  // src: GUESS (confidence: high) (calls base BSImagespaceShader::Ctor with "ISSAOCompositeFog", sets vtables, registers shader constan)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOCompositeFog* BSImagespaceShaderISSAOCompositeFog::Construct() {
    SKD_FN(1414ff980);
    static const char* const kPixelConstants[] = {
        "FogParam", "FogNearColor", "FogFarColor", "CameraNearFar", "LightDirection", "EyePosition", "SparklesParameters1",
        "SparklesParameters2", "SparklesParameters3", "SparklesParameters4", "SSRParams",
    };
    static const char* const kSamplers[] = {"source", "SAO", "depth", "NormalsSSRMask", "snowSpecAlpha", "shadowMask", "SSRSource"};
    this->BSImagespaceShader::Ctor("ISSAOCompositeFog");
    imagespace::SetVtables(this, vtbl_141b3bb48, vtbl_141b3bbc8, vtbl_141b3bbe0, vtbl_141b3bbf0);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOCompositeFog", "ISSAOComposite");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508e90  name: BSImagespaceShaderISSAOCompositeFog::~BSImagespaceShaderISSAOCompositeFog  // src: GUESS (confidence: high) (calls a base-teardown routine, then frees the 0x1a8-byte object when flag bit0 is set; the scalar de)
// Deleting-dtor wrapper: run sub_1415647f0 on the object; if flag bit0 set, free it (size 0x1a8); return object.
BSImagespaceShaderISSAOCompositeFog* BSImagespaceShaderISSAOCompositeFog::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508e90);
    this->Destruct_1415647f0();
    // bit0 of flags requests the delete; the 0x1a8 size is passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
