// BSImagespaceShaderLensFlareVisibility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderLensFlareVisibility.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderLensFlareVisibility.h"
struct ImageSpaceEffect;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141b416c0[];
extern "C" char vtbl_141b41740[];
extern "C" char vtbl_141b41758[];
extern "C" char vtbl_141b41768[];
extern "C" void NiTArray_SetSize(void* p, unsigned int n);  // 14150b8f0
extern "C" void ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* p, unsigned int a, void* q, unsigned int b);  // 141554640
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* p, int n);  // 141554f40
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sz, void* functor, unsigned int cap, unsigned int newcap, int elem);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
namespace {
__forceinline void PUSH_NAME(char* arr /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = vtbl_1417e16e8;
    f.owner = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 8);
    if (idx != 0xFFFFFFFF)
        ((const char**)*(char**)&((clib::BSTArray<void*>*)arr)->data)[idx] = str;
}
__forceinline void RESERVE(char* arr /* src: GUESS (medium) */, unsigned add /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = vtbl_1417e16e8;
    f.owner = arr;
    unsigned cap = ((clib::BSTArray<void*>*)arr)->capacity;
    unsigned n = ((clib::BSTArray<void*>*)arr)->size + add;
    if (cap > n)
        n = cap;
    BSTArrayBase_SetAllocSize(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, n, 8);
}
}
extern "C" long long ReleaseRefCountedSlot_54ed0(void* o);  // 141554ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141530170  name: BSLensFlareVisibilityShader::BSLensFlareVisibilityShader  // src: GUESS (confidence: medium) (calls BSImagespaceShader::Ctor with "LensFlareVisibility", sets derived vtables, then LoadShaders; t)
// BSImagespaceShader constructor
BSImagespaceShaderLensFlareVisibility* BSImagespaceShaderLensFlareVisibility::BSLensFlareVisibilityShader() {
    SKD_FN(141530170);
    try {
        // base ctor (BSImagespaceShader::Ctor)
        this->Ctor("LensFlareVisibility");
        (*(void**)(this)) = vtbl_141b416c0;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b41740;
        this->__vftable_BSReloadShaderI_ = vtbl_141b41758;
        (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b41768;
        this->depthTexture = 0;
        this->unk1B0 = -1;
        *(long long*)&this->unk1B4 = 0;
        this->unk1BC = 0;
        this->unk1C0 = 0;
        this->unk1C8 = 0;
        this->unk1D0 = -1;
        *(long long*)&this->unk1D4 = 0;
        this->unk1DC = 0;
        this->unk1E0 = 0;
        this->name = "BGSLensFlareVisibilityPass";
        this->originalShaderName = "LensFlare";
        NiTArray_SetSize(&this->effectTextures, 2);
        RESERVE((char*)&this->psConstantNames, 0x10);
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[1]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[2]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[3]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[4]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[5]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[6]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[7]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[8]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[9]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[10]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[11]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[12]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[13]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[14]");
        PUSH_NAME((char*)&this->psConstantNames, "ScreenSpaceLightPos[15]");
        PUSH_NAME((char*)&this->samplerNames, "DepthSampler");
        ImageSpaceTexture_SetTextureRenderTarget(&this->depthTexture, 0x28);
        ImageSpaceEffect_SetEffectTexture((ImageSpaceEffect*)&(*(void**)&static_cast<ImageSpaceEffect&>(*this)), 0, &this->depthTexture, 0);
        this->version = 1;
        // loads shader programs (BSImagespaceShader::LoadShaders)
        this->BSImagespaceShader::LoadShaders();
    } catch (...) { throw; }
    return this;
}

// sub_141530820  name: BSImagespaceShaderLensFlareVisibility::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderLensFlareVisibility::`scalar deleting destructor', vtinherit sim 0.65)
// Scalar deleting-dtor shape for a 0x1e8-byte object: member dtors at +0x1c8/+0x1a8, base dtor, optional sized free.
// Member slots at +0x1c8/+0x1a8 are released via ReleaseRefCountedSlot before the base dtor runs.
BSImagespaceShaderLensFlareVisibility* BSImagespaceShaderLensFlareVisibility::DeletingDtor(unsigned int flags) {
    SKD_FN(141530820);
    ReleaseRefCountedSlot_54ed0(&this->unk1C8);
    ReleaseRefCountedSlot_54ed0(&this->depthTexture);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1e8);
    return this;
}
