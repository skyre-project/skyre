// BSImagespaceShaderLensFlare: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderLensFlare.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderLensFlare.h"
#include "module_tls.h"
#include "types/BSTriShape.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140419fa0.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14152f670_iter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14152f670_iter {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}
struct ImageSpaceShaderParam;

namespace {
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141b415c0[];
extern "C" char vtbl_141b41640[];
extern "C" char vtbl_141b41658[];
extern "C" char vtbl_141b41668[];
extern "C" void ImageSpaceShaderParam_AllocateConstantGroups(ImageSpaceShaderParam* p, int a, int b);  // 14150b630
extern "C" void NiTArray_SetSize(void* p, unsigned int n);  // 14150b8f0
extern "C" ImageSpaceShaderParam* ImageSpaceShaderParam_ctor(ImageSpaceShaderParam* p);  // 14152ae10
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* p, int n);  // 141554f40
extern "C" void sub_141555120(void* p, unsigned int n);
extern "C" void sub_141555130(void* p, unsigned int n);
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sz, void* functor, unsigned int cap, unsigned int newcap, int elem);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cap, unsigned int elem);  // 140ce0a20
namespace {
// Appends a name to a BSTArray<BSFixedString>-style array (size at +8, data at +0x10 region).
__forceinline void PUSH_NAME(char* arr, const char* str) {
    AllocFunctor f;
    f.vt = vtbl_1417e16e8;
    f.owner = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 8);
    if (idx != 0xFFFFFFFF)
        ((const char**)*(char**)&((clib::BSTArray<void*>*)arr)->data)[idx] = str;
}
// Ensures capacity for `add` more entries before pushing.
__forceinline void RESERVE(char* arr, unsigned add) {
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
extern "C" void* ImageSpaceShaderParam_dtor_2aeb0(ImageSpaceShaderParam* o);  // 14152aeb0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
struct BSTriShape;
struct NiPoint3;
namespace {
// Struct_14152f520_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152f520_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14152f520_tls) == 0x770, "Struct_14152f520_tls layout");
}
extern "C" BSTriShape* BSTriShape_Create(int, const void*, unsigned int, const NiPoint3*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*, const void*);  // 141017bb0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143435c68;
extern "C" char DAT_1419e3fb0[];
extern "C" char DAT_141b41a20[];
extern "C" char DAT_141b41a10[];
extern "C" char DAT_141865ba0[];
extern "C" char DAT_1419c0f70[];
namespace {
struct TagScope {
    char* tls;
    unsigned int old;
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
}
// Opaque_14152f670_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152f670_entry;
// Opaque_14152f670_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152f670_ref;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* DAT_143435c50;
extern "C" int DAT_143435c60;
extern "C" void* DAT_143435c48;
namespace {
__forceinline void rel_ref(void* obj) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}

// sub_14152e670  name: BSImagespaceShaderLensFlare::BSImagespaceShaderLensFlare  // src: GUESS (confidence: high) (constructor sets vtables, pushes "LensFlare"/"BSLensFlare" names, calls BSImagespaceShader::Ctor and)
// BSImagespaceShaderLensFlare constructor
BSImagespaceShaderLensFlare* BSImagespaceShaderLensFlare::Construct() {
    SKD_FN(14152e670);
    try {
        // Base ImageSpaceShader init runs first, then this class's vtables overwrite the base ones.
        this->Ctor("LensFlare");
        *(void**)this = vtbl_141b415c0;
        *(void**)&static_cast<NiBoneMatrixSetterI&>(*this) = vtbl_141b41640;
        this->__vftable_BSReloadShaderI_ = vtbl_141b41658;
        *(void**)&static_cast<ImageSpaceEffect&>(*this) = vtbl_141b41668;
        ImageSpaceShaderParam_ctor((ImageSpaceShaderParam*)&this->param[0]);
        // Zero-initialise the per-slot member blocks (tables, counters, flags) at 0x228..0x290.
        this->renderTarget.texture = 0;
        this->renderTarget.renderTarget = -1;
        *(long long*)&this->renderTarget.depthBuffer = 0;
        this->renderTarget.clampMode = 0;
        this->renderTarget.isAcquired = 0;
        this->lensFlareSampler.texture = 0;
        this->lensFlareSampler.renderTarget = -1;
        *(long long*)&this->lensFlareSampler.depthBuffer = 0;
        this->lensFlareSampler.clampMode = 0;
        this->lensFlareSampler.isAcquired = 0;
        this->depthSampler.texture = 0;
        this->depthSampler.renderTarget = -1;
        *(long long*)&this->depthSampler.depthBuffer = 0;
        this->depthSampler.clampMode = 0;
        this->depthSampler.isAcquired = 0;
        this->angle = 0;
        this->lensFlareAlignment = 0;
        this->unk290 = 1;
        this->name = "BSLensFlare";
        ImageSpaceShaderParam_AllocateConstantGroups((ImageSpaceShaderParam*)&this->param[0], 2, 4);
        NiTArray_SetSize(&this->effectTextures, 3);
        // Constant-group and sampler name lists; reserve then push each name.
        RESERVE((char*)&this->vsConstantNames, 2);
        PUSH_NAME((char*)&this->vsConstantNames, "UV");
        PUSH_NAME((char*)&this->vsConstantNames, "ScreenSpaceLightPos_PositionScale");
        RESERVE((char*)&this->psConstantNames, 4);
        PUSH_NAME((char*)&this->psConstantNames, "Color");
        PUSH_NAME((char*)&this->psConstantNames, "VisScale");
        PUSH_NAME((char*)&this->psConstantNames, "LightIndex");
        PUSH_NAME((char*)&this->psConstantNames, "GlobalIntensity");
        PUSH_NAME((char*)&this->samplerNames, "LensFlareSampler");
        PUSH_NAME((char*)&this->samplerNames, "VisSampler");
        ImageSpaceTexture_SetTextureRenderTarget(&this->renderTarget, 1);
        sub_141555120(&this->lensFlareSampler, 2);
        sub_141555130(&this->lensFlareSampler, 0);
        ImageSpaceTexture_SetTextureRenderTarget(&this->depthSampler, 0x28);
        this->version = 1;
        this->BSImagespaceShader::LoadShaders();
    } catch (...) { throw; }
    return this;
}

// sub_1415307b0  name: BSImagespaceShaderLensFlare::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderLensFlare::`scalar deleting destructor', vtinherit sim 0.79)
// sub_1415307b0: tears down sub-objects at +0x268/+0x248/+0x228/+0x1a8, then optionally sub_1415a743c; returns this.
BSImagespaceShaderLensFlare* BSImagespaceShaderLensFlare::DeletingDtor(unsigned int freeAfter /* src: GUESS (medium) */) {
    SKD_FN(1415307b0);
    // Sub-objects at +0x268/+0x248/+0x228 are released by ReleaseRefCountedSlot.
    ReleaseRefCountedSlot_54ed0(&this->depthSampler.texture);
    ReleaseRefCountedSlot_54ed0(&this->lensFlareSampler.texture);
    ReleaseRefCountedSlot_54ed0(&this->renderTarget.texture);
    // Member at +0x1A8 is torn down by ImageSpaceEffectParam's destructor.
    ImageSpaceShaderParam_dtor_2aeb0((ImageSpaceShaderParam*)&this->param[0]);
    // Base-class teardown (BSImagespaceShader).
    this->Destruct_1415647f0();
    if ((freeAfter & 1) != 0)
        operator_delete_sized((char*)this, 0x298);
    return this;
}

// sub_14152f520  name: BSImagespaceShaderLensFlare::InitLensFlare  // src: FO4_PDB (order: between 14152e670 and 141530798; position, no other candidate close, 1 direct neighbour paired; FO4 size 349, here 326)
// Sets TLS tag 0x21 around sub_141017bb0 call, swaps cached ref in DAT_143435c68, restores tag.
// static
void* BSImagespaceShaderLensFlare::InitLensFlare() {
    SKD_FN(14152f520);
    Struct_14152f520_tls* tls = (Struct_14152f520_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) (TLS block pointer from gs:[0x58])
    TagScope tagGuard;  // src: GUESS (medium) (restores old tag on scope exit)
    tagGuard.tls = (char*)tls;
    tagGuard.old = tls->memContext;
    tls->memContext = 0x21;

    __m128i descriptorBlocks[3];  // src: GUESS (low) (three 16-byte descriptor blocks)
    __m128i descriptorPair[2];  // src: GUESS (low) (two 16-byte descriptor blocks)
    unsigned int descriptorHeader[4];  // src: GUESS (low) (packed header words)
    descriptorBlocks[0] = *(__m128i*)kVec4_Neg1_1_0_1;
    descriptorBlocks[1] = *(__m128i*)kVec4_1_0_1_Neg1;
    descriptorBlocks[2] = *(__m128i*)kVec4_0_Neg1_Neg1_0;
    descriptorPair[0] = *(__m128i*)kVec4_0_0_1_0;
    descriptorPair[1] = *(__m128i*)kVec4_1_1_0_1;
    descriptorHeader[0] = 0x10000;
    descriptorHeader[1] = 2;
    descriptorHeader[2] = 0x30002;

    BSTriShape* newRef = BSTriShape_Create(2, descriptorHeader, 4u, (const NiPoint3*)descriptorBlocks, descriptorPair, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0);  // src: GUESS (medium) (returned ref to cache)
    NiRefObject* oldRef = (NiRefObject*)g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject;  // src: GUESS (medium) (previously cached ref) [retyped oldRef -> NiRefObject: GUESS (confidence: low), read off the code]
    if (g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject == newRef)
        return newRef;  // src: GUESS (low)
    if (newRef)
        _InterlockedIncrement((volatile long*)&newRef->_refCount);
    g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject = newRef;
    if (!oldRef)
        return newRef;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
        oldRef->DeleteThis();
    return (void*)(unsigned long long)tagGuard.old;
}

// sub_14152f670  name: BSImagespaceShaderLensFlare::ShutdownLensFlare  // src: FO4_PDB (order: between 14152f520 and 141530798; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 182, here 270)
// Tears down the global refcounted arrays/handles and clears per-entry refs.
// static
void BSImagespaceShaderLensFlare::ShutdownLensFlare() {
    SKD_FN(14152f670);
    char** refArray = (char**)g_pBSLight;  // src: GUESS (medium) cursor over the global ref array
    if (g_pBSLight) {
        if (g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase) {
            size_t remaining = (unsigned)g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase;  // src: GUESS (medium) entries left to release
            do {
                Opaque_14152f670_entry* entry = (Opaque_14152f670_entry*)*refArray;  // src: GUESS (medium) current refcounted entry
                rel_ref(entry);
                ++refArray;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pBSLight);
        g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase = 0;
    }
    BSTriShape* handle = (BSTriShape*)g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject;  // src: GUESS (medium) refcounted global handle
    if (g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject) {
        g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject = 0;
        rel_ref(handle);
    }
    Struct_140419fa0* container = (Struct_140419fa0*)g_pArrayObj;  // src: GUESS (low) global container with array at +8 and count at +0x18
    if (g_pArrayObj) {
        char* iter = 0;  // src: GUESS (low) iterator over container items
        if (container->count)
            iter = (char*)container->entries;
        for (;;) {
            size_t count = container->count;  // src: GUESS (low) item count
            char* end = (unsigned)count ? (char*)&((unsigned long long*)container->entries)[count] : 0;  // src: GUESS (low) end sentinel
            if (iter == end)
                break;
            Opaque_14152f670_ref* ref = (Opaque_14152f670_ref*)((Struct_14152f670_iter*)(*(char**)iter))->unk40;  // src: GUESS (low) per-item ref at +0x40
            if (ref) {
                ((Struct_14152f670_iter*)(*(char**)iter))->unk40 = 0;
                rel_ref(ref);
            }
            iter += 8;
        }
        g_pArrayObj = 0;
    }
}
