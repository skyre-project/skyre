// BSImagespaceShaderWorldMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWorldMap.h
#include "types/BSImagespaceShaderWorldMap.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b36970[];
extern "C" char vtbl_141b369f0[];
extern "C" char vtbl_141b36a08[];
extern "C" char vtbl_141b36a18[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b36970[];
extern char vtbl_141b369f0[];
extern char vtbl_141b36a08[];
extern char vtbl_141b36a18[];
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

// sub_141506c10  name: BSImagespaceShaderWorldMap::BSImagespaceShaderWorldMap  // src: GUESS (confidence: high) (runs base ctor, sets vtables, registers "ISWorldMap" shader names and sampler/constant arrays)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWorldMap* BSImagespaceShaderWorldMap::Construct() {
    SKD_FN(141506c10);
    static const char* const kPixelConstants[] = {"CameraParams", "DepthParams", "TexelSize"};
    this->BSImagespaceShader::Ctor("ISWorldMap");
    imagespace::SetVtables(this, vtbl_141b36970, vtbl_141b369f0, vtbl_141b36a08, vtbl_141b36a18);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderWorldMap", "ISWorldMap");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Depth");
    this->version = 1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509ad0  name: BSImagespaceShaderWorldMap::~BSImagespaceShaderWorldMap  // src: GUESS (confidence: medium) (calls base teardown, then conditionally frees 0x1a8-byte object when flags bit 0 set; scalar deletin)
// sub_141509ad0: init helper via sub_1415647f0; if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderWorldMap* BSImagespaceShaderWorldMap::DeletingDtor(unsigned int flags /* src: GUESS (high) (flags & 1 test in code) */) {
    SKD_FN(141509ad0);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
