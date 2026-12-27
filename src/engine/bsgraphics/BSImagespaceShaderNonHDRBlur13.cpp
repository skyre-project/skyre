// BSImagespaceShaderNonHDRBlur13: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur13.h
#include "types/BSImagespaceShaderNonHDRBlur13.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b33bb8[];
extern "C" char vtbl_141b33c38[];
extern "C" char vtbl_141b33c50[];
extern "C" char vtbl_141b33c60[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b33bb8[];
extern char vtbl_141b33c38[];
extern char vtbl_141b33c50[];
extern char vtbl_141b33c60[];
}
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
#define GROW(A_, B_, K) \
    do { \
        unsigned c_ = *(unsigned*)(self + (B_) + 8); \
        unsigned n_ = *(unsigned*)(self + (B_) + 0x10) + (K); \
        Functor f; \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (A_); \
        if (c_ > n_) n_ = c_; \
        BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8); \
    } while (0)
#define PUSH(A_, str) \
    do { \
        Functor f; \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (A_); \
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8); \
        if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str); \
    } while (0)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1415031e0  name: BSImagespaceShaderNonHDRBlur13::BSImagespaceShaderNonHDRBlur13  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur13@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNonHDRBlur13* BSImagespaceShaderNonHDRBlur13::Construct() {
    SKD_FN(1415031e0);
    static const char* const kPixelConstants[] = {
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
        "BlurOffsets[4]",
        "BlurOffsets[5]",
        "BlurOffsets[6]",
        "BlurOffsets[7]",
        "BlurOffsets[8]",
        "BlurOffsets[9]",
        "BlurOffsets[10]",
        "BlurOffsets[11]",
        "BlurOffsets[12]",
    };
    this->BSImagespaceShader::Ctor("ISNonHDRBlur13");
    imagespace::SetVtables(this, vtbl_141b33bb8, vtbl_141b33c38, vtbl_141b33c50, vtbl_141b33c60);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImageSpaceShaderNonHDRBlur13", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 14);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509450  name: BSImagespaceShaderNonHDRBlur13::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur13::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509450: call sub_1415647f0(this); if (flags & 1) sized-free(this, 0x1a8); return this
BSImagespaceShaderNonHDRBlur13* BSImagespaceShaderNonHDRBlur13::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509450);
    this->Destruct_1415647f0();
    // bit 0 of flags requests freeing the object (size 0x1A8)
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)this, 0x1a8u);
    return this;
}
