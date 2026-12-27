// BSImagespaceShaderISBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISBlur.h
#include "types/BSImagespaceShaderISBlur.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b389b8[];
extern "C" char vtbl_141b38a38[];
extern "C" char vtbl_141b38a50[];
extern "C" char vtbl_141b38a60[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b389b8[];
extern char vtbl_141b38a38[];
extern char vtbl_141b38a50[];
extern char vtbl_141b38a60[];
}
namespace {
struct Functor {
  void* vt;
  void* arr;
  ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K) do { unsigned c_ = *(unsigned*)(self + (B_) + 8); unsigned n_ = *(unsigned*)(self + (B_) + 0x10) + (K); Functor f; f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; f.arr = (A_); if (c_ > n_) n_ = c_; BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8); } while (0)
#define PUSH(A_, str) do { Functor f; f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; f.arr = (A_); unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8); if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str); } while (0)
extern "C" void operator_delete_sized(void* o, unsigned size);  // 1415a743c

// sub_1414fbf80  name: BSImagespaceShaderISBlur::BSImagespaceShaderISBlur  // src: GUESS (confidence: high) (base ctor call with "ISBlur", vtable stores, shader constant and sampler name registration, then Loa)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISBlur* BSImagespaceShaderISBlur::Construct() {
    SKD_FN(1414fbf80);
    static const char* const kPixelConstants[] = {
        "BlurBrightPass", "BlurScale", "BlurRadius", "Padding1", "Padding2", "Padding3", "BlurOffsets[16]",
    };
    this->BSImagespaceShader::Ctor("ISBlur");
    imagespace::SetVtables(this, vtbl_141b389b8, vtbl_141b38a38, vtbl_141b38a50, vtbl_141b38a60);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISBlur", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 7);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508710  name: BSImagespaceShaderISBlur::~BSImagespaceShaderISBlur  // src: GUESS (confidence: high) (calls base cleanup, frees 0x1a8-byte object when flag bit0 set, returns this scalar deleting destruc)
// sub_141508710: run base cleanup on this; if flag bit0 set, release with size 0x1a8; return this.
BSImagespaceShaderISBlur* BSImagespaceShaderISBlur::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508710);
    this->Destruct_1415647f0();
    // bit0 requests freeing the object (sized free, 0x1a8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
