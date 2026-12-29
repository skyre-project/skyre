// BSImagespaceShaderVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderVolumetricLighting.h
#include "types/BSImagespaceShaderVolumetricLighting.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b38100[];
extern "C" char vtbl_141b38180[];
extern "C" char vtbl_141b38198[];
extern "C" char vtbl_141b381a8[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b38100[];
extern char vtbl_141b38180[];
extern char vtbl_141b38198[];
extern char vtbl_141b381a8[];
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
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141509810  name: BSImagespaceShaderVolumetricLighting::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// Reconstructed sub_141509810: call sub_1415647f0(p); if (flag & 1) release p with size 0x1a8; return p.
BSImagespaceShaderVolumetricLighting* BSImagespaceShaderVolumetricLighting::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141509810);
    this->Destruct_1415647f0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
