// BSImagespaceShaderNonHDRBlur9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur9.h
#include "types/BSImagespaceShaderNonHDRBlur9.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b33958[];
extern "C" char vtbl_141b339d8[];
extern "C" char vtbl_141b339f0[];
extern "C" char vtbl_141b33a00[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b33958[];
extern char vtbl_141b339d8[];
extern char vtbl_141b339f0[];
extern char vtbl_141b33a00[];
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
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_141504240  name: BSImagespaceShaderNonHDRBlur9::BSImagespaceShaderNonHDRBlur9  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur9@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNonHDRBlur9* BSImagespaceShaderNonHDRBlur9::Construct() {
    SKD_FN(141504240);
    static const char* const kPixelConstants[] = {
        "BlurScale", "BlurOffsets", "BlurOffsets[1]", "BlurOffsets[2]", "BlurOffsets[3]", "BlurOffsets[4]", "BlurOffsets[5]",
        "BlurOffsets[6]", "BlurOffsets[7]", "BlurOffsets[8]",
    };
    this->BSImagespaceShader::Ctor("ISNonHDRBlur9");
    imagespace::SetVtables(this, vtbl_141b33958, vtbl_141b339d8, vtbl_141b339f0, vtbl_141b33a00);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImageSpaceShaderNonHDRBlur9", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 10);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509590  name: BSImagespaceShaderNonHDRBlur9::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur9::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509590: destructor-style teardown; calls sub_1415647f0, conditionally frees with size 0x1a8, returns this.
BSImagespaceShaderNonHDRBlur9* BSImagespaceShaderNonHDRBlur9::DeletingDtor(unsigned int releaseFlags /* src: GUESS (medium) */) {
    SKD_FN(141509590);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object's memory (size 0x1a8)
    if (releaseFlags & 1)
        reinterpret_cast<void (*)(char*, unsigned)>(operator_delete_sized)((char*)this, 0x1a8);
    return this;
}
