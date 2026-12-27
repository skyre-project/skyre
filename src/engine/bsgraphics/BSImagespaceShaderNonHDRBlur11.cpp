// BSImagespaceShaderNonHDRBlur11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur11.h
#include "types/BSImagespaceShaderNonHDRBlur11.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b33a88[];
extern "C" char vtbl_141b33b08[];
extern "C" char vtbl_141b33b20[];
extern "C" char vtbl_141b33b30[];
struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b33a88[];
extern char vtbl_141b33b08[];
extern char vtbl_141b33b20[];
extern char vtbl_141b33b30[];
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
        BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, \
                                  *(unsigned*)((A_) + 8), n_, 8); \
    } while (0)
#define PUSH(A_, str) \
    do { \
        Functor f; \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (A_); \
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, \
                                                     *(unsigned*)((A_) + 8), 8); \
        if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str); \
    } while (0)
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

// sub_141502e20  name: BSImagespaceShaderNonHDRBlur11::BSImagespaceShaderNonHDRBlur11  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur11@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNonHDRBlur11* BSImagespaceShaderNonHDRBlur11::Construct() {
    SKD_FN(141502e20);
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
    };
    this->BSImagespaceShader::Ctor("ISNonHDRBlur11");
    imagespace::SetVtables(this, vtbl_141b33a88, vtbl_141b33b08, vtbl_141b33b20, vtbl_141b33b30);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImageSpaceShaderNonHDRBlur11", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 12);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509410  name: BSImagespaceShaderNonHDRBlur11::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur11::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509410: conditional teardown of object (base cleanup, then optional sized free if flag bit0 set); returns this.
BSImagespaceShaderNonHDRBlur11* BSImagespaceShaderNonHDRBlur11::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509410);
    this->Destruct_1415647f0();
    // bit0 requests freeing the object; 0x1a8 is the struct's allocation size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
