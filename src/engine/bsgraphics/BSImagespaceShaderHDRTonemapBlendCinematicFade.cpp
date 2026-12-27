// BSImagespaceShaderHDRTonemapBlendCinematicFade: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRTonemapBlendCinematicFade.h
#include "types/BSImagespaceShaderHDRTonemapBlendCinematicFade.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b365a0[];
extern "C" char vtbl_141b36620[];
extern "C" char vtbl_141b36638[];
extern "C" char vtbl_141b36648[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b365a0[];
extern char vtbl_141b36620[];
extern char vtbl_141b36638[];
extern char vtbl_141b36648[];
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

// sub_1414fba70  name: BSImagespaceShaderHDRTonemapBlendCinematicFade::BSImagespaceShaderHDRTonemapBlendCinematicFade  // src: LE_MAP (??0BSImagespaceShaderHDRTonemapBlendCinematicFade@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRTonemapBlendCinematicFade* BSImagespaceShaderHDRTonemapBlendCinematicFade::Construct() {
    SKD_FN(1414fba70);
    static const char* const kPixelConstants[] = {"Flags", "Param", "Cinematic", "Tint", "Fade"};
    static const char* const kSamplers[] = {"Image", "Blend", "Avg"};
    this->BSImagespaceShader::Ctor("ISHDRTonemapBlendCinematicFade");
    imagespace::SetVtables(this, vtbl_141b365a0, vtbl_141b36620, vtbl_141b36638, vtbl_141b36648);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderHDRTonemapBlendCinematicFade", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 5);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->version = 0;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508650  name: BSImagespaceShaderHDRTonemapBlendCinematicFade::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRTonemapBlendCinematicFade::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508650: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderHDRTonemapBlendCinematicFade* BSImagespaceShaderHDRTonemapBlendCinematicFade::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508650);
  this->Destruct_1415647f0();
  if (flags & 1)
    operator_delete_sized(this, 0x1a8);
  return this;
}
