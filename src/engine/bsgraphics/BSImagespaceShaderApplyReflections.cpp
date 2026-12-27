// BSImagespaceShaderApplyReflections: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderApplyReflections.h
#include "types/BSImagespaceShaderApplyReflections.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b38540[];
extern "C" char vtbl_141b385c0[];
extern "C" char vtbl_141b385d8[];
extern "C" char vtbl_141b385e8[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b38540[];
extern char vtbl_141b385c0[];
extern char vtbl_141b385d8[];
extern char vtbl_141b385e8[];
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

// sub_1414f4b90  name: BSImagespaceShaderAmbientOcclusion::BSImagespaceShaderAmbientOcclusion  // src: FO4_PDB (??0BSImagespaceShaderAmbientOcclusion@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 3.0)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderApplyReflections* BSImagespaceShaderApplyReflections::Construct_1414f4b90() {
    SKD_FN(1414f4b90);
    static const char* const kSamplers[] = {"SSRSource", "WaterMask", "MainBuffer"};
    this->BSImagespaceShader::Ctor("ApplyReflections");
    imagespace::SetVtables(this, vtbl_141b38540, vtbl_141b385c0, vtbl_141b385d8, vtbl_141b385e8);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderApplyReflections", "ISApplyReflections");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "SSRParams");
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507d00  name: BSImagespaceShaderApplyReflections::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// sub_141507d00: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderApplyReflections* BSImagespaceShaderApplyReflections::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141507d00);
    this->Destruct_1415647f0();
    // bit 0 requests deletion; 0x1A8 is sizeof(BSImagespaceShaderApplyReflections)
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)this, 0x1a8);
    return this;
}
