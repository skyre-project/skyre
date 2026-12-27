// BSImagespaceShaderISDownsample: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDownsample.h
#include "types/BSImagespaceShaderISDownsample.h"
#include "imagespace_names.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141b39d88[];
extern "C" char vtbl_141b39e08[];
extern "C" char vtbl_141b39e20[];
extern "C" char vtbl_141b39e30[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b39d88[];
extern char vtbl_141b39e08[];
extern char vtbl_141b39e20[];
extern char vtbl_141b39e30[];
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
        unsigned c_ = *(unsigned*)(self + (B_) + 8); /* src: GUESS (medium) */ \
        unsigned n_ = *(unsigned*)(self + (B_) + 0x10) + (K); /* src: GUESS (medium) */ \
        Functor f; /* src: GUESS (medium) */ \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (A_); \
        if (c_ > n_) n_ = c_; \
        BSTArrayBase_SetAllocSize((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), n_, 8); \
    } while (0)
#define PUSH(A_, str) \
    do { \
        Functor f; /* src: GUESS (medium) */ \
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; \
        f.arr = (A_); \
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((A_) + 0x10), (IAllocatorFunctor*)&f, *(unsigned*)((A_) + 8), 8); /* src: GUESS (low) */ \
        if (idx != 0xFFFFFFFFu) (*(const char***)(A_))[idx] = (str); \
    } while (0)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char str_141b39f10[];
extern "C" char str_141b39f20[];
extern "C" char DAT_141b58020[];

// sub_1414fcf90  name: BSImagespaceShaderISDownsample::BSImagespaceShaderISDownsample  // src: GUESS (confidence: high) (constructs ISDownsample shader, sets vtables, registers "ISDownsample" and TexelSize/Source names, c)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISDownsample* BSImagespaceShaderISDownsample::Construct() {
    SKD_FN(1414fcf90);
    static const char* const kPixelConstants[] = {"TexelSize", "SamplesCount", "CompensateJittering", "OffsetsAndWeights[16]"};
    static const char* const kSamplers[] = {"Source", "PreviousFrameSource", "MotionVectors"};
    this->BSImagespaceShader::Ctor("ISDownsample");
    imagespace::SetVtables(this, vtbl_141b39d88, vtbl_141b39e08, vtbl_141b39e20, vtbl_141b39e30);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderISDownsample", "ISDownsample");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508950  name: BSImagespaceShaderISDownsample::~BSImagespaceShaderISDownsample  // src: GUESS (confidence: high) (calls base dtor, then conditionally frees 0x1a8-byte object on flag bit 0 scalar deleting dtor)
// sub_141508950: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISDownsample* BSImagespaceShaderISDownsample::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508950);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)this, 0x1a8);
    return this;
}

// sub_14150a6b0  name: BSImagespaceShaderISDownsample::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150a6b0: populate shader macro array ("PICK_BRIGHTEST", "COMPENSATE") into out buffer
void* BSImagespaceShaderISDownsample::GetShaderMacros_14150a6b0(void** out /* src: GUESS (medium) */) {
    SKD_FN(14150a6b0);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    out[0] = str_PICKBRIGHTEST;
    out[1] = str_Empty_19;
    out[2] = str_COMPENSATE;
    out[3] = str_Empty_19;
    out[4] = 0;
    out[5] = 0;
    return out;
}
