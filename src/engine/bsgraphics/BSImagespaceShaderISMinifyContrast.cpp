// BSImagespaceShaderISMinifyContrast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISMinifyContrast.h
#include "types/BSImagespaceShaderISMinifyContrast.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b3bf68[];
extern "C" char vtbl_141b3bfe8[];
extern "C" char vtbl_141b3c000[];
extern "C" char vtbl_141b3c010[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b3bf68[];
extern char vtbl_141b3bfe8[];
extern char vtbl_141b3c000[];
extern char vtbl_141b3c010[];
}
namespace {
struct Functor {
  void* vt;
  void* arr;
  ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K)                                                                                  do {                                                                                                  unsigned c_ = *(unsigned*)(self + (B_) + 8);                                                          unsigned n_ = *(unsigned*)(self + (B_) + 0x10) + (K);                                                 Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      if (c_ > n_) n_ = c_;                                                                               BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8);   } while (0)
#define PUSH(A_, str)                                                                                do {                                                                                                  Functor f;                                                                                          f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;                                                                               f.arr = (A_);                                                                                      unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8);     if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str);                                     } while (0)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414feb90  name: BSImagespaceShaderISMinifyContrast::BSImagespaceShaderISMinifyContrast  // src: GUESS (confidence: high) (calls BSImagespaceShader::Ctor first, then sets subclass vtables, registers ISMinifyContrast shader )
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISMinifyContrast* BSImagespaceShaderISMinifyContrast::Construct() {
    SKD_FN(1414feb90);
    static const char* const kPixelConstants[] = {
        "g_RenderTargetResolution", "g_ContrastParams", "g_UseDynamicSampling", "Padding1", "Padding2", "Padding3",
    };
    this->BSImagespaceShader::Ctor("ISMinifyContrast");
    imagespace::SetVtables(this, vtbl_141b3bf68, vtbl_141b3bfe8, vtbl_141b3c000, vtbl_141b3c010);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderISMinifyContrast", "ISSAOMinify");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "source");
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508bd0  name: BSImagespaceShaderISMinifyContrast::~BSImagespaceShaderISMinifyContrast  // src: GUESS (confidence: high) (scalar deleting dtor: calls base dtor, conditionally frees 0x1a8-byte object, returns this)
// sub_141508bd0: scalar deleting dtor thunk (base dtor, then optional sized free of 0x1a8 bytes); returns this.
BSImagespaceShaderISMinifyContrast* BSImagespaceShaderISMinifyContrast::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141508bd0);
    this->Destruct_1415647f0();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
