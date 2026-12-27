// BSImagespaceShaderISIBLensFlares: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISIBLensFlares.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISIBLensFlares.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3a498[];
extern "C" char vtbl_141b3a518[];
extern "C" char vtbl_141b3a530[];
extern "C" char vtbl_141b3a540[];
extern "C" char DAT_141b39c10[];
extern "C" char DAT_141b3a590[];
extern "C" char DAT_141b3a5a0[];
extern "C" char DAT_141b3a5c8[];
extern "C" char DAT_141b3a5d8[];
extern "C" char DAT_141b3a5e8[];
extern "C" char DAT_141b3a5f8[];
extern "C" char DAT_141b3a610[];
extern "C" char DAT_141b3a628[];
extern "C" char DAT_141b3a638[];
extern "C" char DAT_141b3a650[];
extern "C" char DAT_141b3a668[];
extern "C" char DAT_141b3a680[];
extern "C" char DAT_141b3a690[];
extern "C" char DAT_141b3a6a0[];
extern "C" char DAT_141b3a6b0[];
extern "C" char DAT_141b3a6c0[];
extern "C" char DAT_141b3a6d0[];
extern "C" char DAT_141b3a6e0[];
extern "C" char DAT_141b3a6f8[];
extern "C" char DAT_141b3a700[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* a, unsigned int newCap);  // 14150b8f0
namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414fdae0  name: BSImagespaceShaderISIBLensFlares::BSImagespaceShaderISIBLensFlares  // src: GUESS (confidence: high) (Calls base ctor sub_141564680, sets derived vtables, appends shader name slots, then calls LoadShade)
// sub_1414fdae0: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
BSImagespaceShaderISIBLensFlares* BSImagespaceShaderISIBLensFlares::Construct() {
    SKD_FN(1414fdae0);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->psConstantNames;  // src: GUESS (medium)
    this->Ctor(str_ISIBLensFlares);
    (*(void**)(this)) = vtbl_141b3a498;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b3a518;
    this->__vftable_BSReloadShaderI_ = vtbl_141b3a530;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b3a540;
    NiTArray_SetSize((PtrArr16*)&this->effectTextures, 4);
    this->name = str_BSImagespaceShaderISIBLensFlares;
    this->originalShaderName = str_ISIBLensFlare;
    arr = (clib::BSTArray<void>*)&this->psConstantNames;
    {
        Functor f(((char*)arr));
        unsigned cnt = arr->capacity;  // src: GUESS (medium)
        unsigned req = arr->size + 17;  // src: GUESS (medium)
        if (cnt > req)
            req = cnt;
        BSTArrayBase_SetAllocSize((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, req, 8);
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_lensCount;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_flareDispersal;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_lightsRangeDownshift;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_invLightsRangeDownshift;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_lateralRepeat;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_channelsDistortionRed;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_channelsDistortionGreen;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_channelsDistortionBlue;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_texelOffsetX;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_texelOffsetY;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_haloFetch;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_haloWidthPow;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_dynamicSource;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_globalIntensity;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_padding;
    }
    arr = (clib::BSTArray<void>*)&this->samplerNames;  // src: GUESS (medium)
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_DownScaledBlurredHDR;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_Ramps;
    }
    {
        Functor f(((char*)arr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&f, arr->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu)
            ((char**)arr->data)[idx] = str_Masks;
    }
    // 16-bit store covers skipsGeometrySetup and isComputeShader together
    *(unsigned short*)&this->skipsGeometrySetup = 0x1;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508a90  name: BSImagespaceShaderISIBLensFlares::~BSImagespaceShaderISIBLensFlares  // src: GUESS (confidence: high) (calls a destructor body, then conditionally sized-frees 0x1A8 bytes on flag bit 0 scalar deleting dt)
// sub_141508a90: calls sub_1415647f0(this); if (a2 & 1) sub_1415a743c(this, 0x1a8) (sized free); returns this.
BSImagespaceShaderISIBLensFlares* BSImagespaceShaderISIBLensFlares::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141508a90);
    this->Destruct_1415647f0();
    // bit 0 of the flags requests a sized free of the 0x1A8-byte object
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
