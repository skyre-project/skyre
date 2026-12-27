// BSImagespaceShaderWorldMapNoSkyBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWorldMapNoSkyBlur.h
#include "types/BSImagespaceShaderWorldMapNoSkyBlur.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b36ad0[];
extern "C" char vtbl_141b36b50[];
extern "C" char vtbl_141b36b68[];
extern "C" char vtbl_141b36b78[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b36ad0[];
extern char vtbl_141b36b50[];
extern char vtbl_141b36b68[];
extern char vtbl_141b36b78[];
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
extern "C" char str_141b36ab8[];
extern "C" char str_141b36c04[];
extern "C" char DAT_141b58020[];

// sub_141506e30  name: ISWorldMapNoSkyBlur::ISWorldMapNoSkyBlur  // src: GUESS (confidence: medium) (calls base BSImagespaceShader ctor with "ISWorldMapNoSkyBlur", sets vtables, registers shader and sa)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWorldMapNoSkyBlur* BSImagespaceShaderWorldMapNoSkyBlur::ISWorldMapNoSkyBlur() {
    SKD_FN(141506e30);
    static const char* const kPixelConstants[] = {"CameraParams", "DepthParams", "TexelSize"};
    this->BSImagespaceShader::Ctor("ISWorldMapNoSkyBlur");
    imagespace::SetVtables(this, vtbl_141b36ad0, vtbl_141b36b50, vtbl_141b36b68, vtbl_141b36b78);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderWorldMapNoSkyBlur", "ISWorldMap");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Depth");
    this->version = 1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509b10  name: BSImagespaceShaderWorldMapNoSkyBlur::~BSImagespaceShaderWorldMapNoSkyBlur  // src: GUESS (confidence: high) (scalar deleting dtor, vtbl slot 0)
// sub_141509b10: call sub_1415647f0(this); if (flags & 1) sized-free(this, 0x1a8); return this.
BSImagespaceShaderWorldMapNoSkyBlur* BSImagespaceShaderWorldMapNoSkyBlur::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509b10);
  this->Destruct_1415647f0();
  // bit 0 of flags requests the sized delete (0x1a8 = sizeof the object)
  if ((flags & 1) != 0)
    operator_delete_sized(this, 0x1a8);
  return this;
}

// sub_14150b440  name: BSImagespaceShaderWorldMapNoSkyBlur::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150b440: populate shader macro array (_NOTHING, NO_SKY)
void** BSImagespaceShaderWorldMapNoSkyBlur::GetShaderMacros_14150b440(void** out /* src: GUESS (medium) */) {
    SKD_FN(14150b440);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    out[0] = str_NOTHING;
    out[1] = str_Empty_19;
    out[2] = str_NOSKY;
    out[3] = str_Empty_19;
    out[4] = 0;
    out[5] = 0;
    return out;
}
