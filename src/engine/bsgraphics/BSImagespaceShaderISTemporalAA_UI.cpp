// BSImagespaceShaderISTemporalAA_UI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISTemporalAA_UI.h
#include "types/BSImagespaceShaderISTemporalAA_UI.h"
#include "imagespace_names.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b3cdf0[];
extern "C" char vtbl_141b3ce70[];
extern "C" char vtbl_141b3ce88[];
extern "C" char vtbl_141b3ce98[];

struct IAllocatorFunctor;
extern "C" {
void BSImagespaceShader_dtor_647f0(void* self);
extern char DAT_1417e16e8[];
extern char vtbl_141b3cdf0[];
extern char vtbl_141b3ce70[];
extern char vtbl_141b3ce88[];
extern char vtbl_141b3ce98[];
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

// sub_141501b10  name: ISTemporalAA_UI::ISTemporalAA_UI  // src: GUESS (confidence: high) (calls BSImagespaceShader base ctor with "ISTemporalAA_UI", sets vtables, registers shader constant a)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISTemporalAA_UI* BSImagespaceShaderISTemporalAA_UI::ISTemporalAA_UI() {
    SKD_FN(141501b10);
    static const char* const kPixelConstants[] = {
        "InverseSize_MaxUV",
        "UVOffset_SampleWeight8_Zero",
        "SampleWeights0123",
        "SampleWeights4567",
        "LowFrequency_HighFrequency_Sharpen_Overlay",
        "NearFar_Menu_EffectThreshold",
    };
    static const char* const kSamplers[] = {
        "source",
        "accumulationBuffer",
        "motionBuffer",
        "depthBuffer",
        "effectMask",
        "waterMask",
        "waterHistoryBuffer",
    };
    this->BSImagespaceShader::Ctor("ISTemporalAA_UI");
    imagespace::SetVtables(this, vtbl_141b3cdf0, vtbl_141b3ce70, vtbl_141b3ce88, vtbl_141b3ce98);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISTemporalAA_UI", "ISTemporalAA");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509150  name: BSImagespaceShaderISTemporalAA_UI::~BSImagespaceShaderISTemporalAA_UI  // src: GUESS (confidence: medium) (scalar deleting dtor: base cleanup, then sized free of 0x1A8)
// sub_141509150: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISTemporalAA_UI* BSImagespaceShaderISTemporalAA_UI::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141509150);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object, which is 0x1A8 bytes
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x1a8);
    return this;
}
