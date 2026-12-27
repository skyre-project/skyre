// BSImagespaceShaderHDRDownSample4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample4.h
#include "types/BSImagespaceShaderHDRDownSample4.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b35970[];
extern "C" char vtbl_141b359f0[];
extern "C" char vtbl_141b35a08[];
extern "C" char vtbl_141b35a18[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b35970[];
extern char vtbl_141b359f0[];
extern char vtbl_141b35a08[];
extern char vtbl_141b35a18[];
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

// sub_1414fad00  name: BSImagespaceShaderHDRDownSample4::BSImagespaceShaderHDRDownSample4  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample4@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample4* BSImagespaceShaderHDRDownSample4::Construct() {
    SKD_FN(1414fad00);
    static const char* const kPixelConstants[] = {"Flags", "BlurScale", "BlurOffsets", "BlurOffsets[1]", "BlurOffsets[2]", "BlurOffsets[3]"};
    this->BSImagespaceShader::Ctor("ISHDRDownSample4");
    imagespace::SetVtables(this, vtbl_141b35970, vtbl_141b359f0, vtbl_141b35a08, vtbl_141b35a18);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample4", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 2;
    this->minTempRegisters = 47;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508510  name: BSImagespaceShaderHDRDownSample4::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample4::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508510: init helper on this; if (flags & 1) call deleting-dtor thunk (size 0x1a8); return this
BSImagespaceShaderHDRDownSample4* BSImagespaceShaderHDRDownSample4::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508510);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
