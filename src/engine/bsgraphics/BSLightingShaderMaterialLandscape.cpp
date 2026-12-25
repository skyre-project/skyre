// BSLightingShaderMaterialLandscape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialLandscape.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialLandscape.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSShaderMaterial.h"
#include "types/NiRefObject.h"
#include "types/NiSourceTexture.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "global_names.h"  // global names
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_141528c50(void* p);
extern "C" void __cdecl ReleaseRefCountedSlot_b29a0(void* p);  // 1401b29a0
extern "C" char DAT_141b40220[];
extern "C" char DAT_1420ceed0[];
namespace {
// Releases one refcounted slot: clears it and drops the count, destroying at zero.
__forceinline void relSlot(volatile long** slot /* src: GUESS (high) */) {
    volatile long* refObj = *slot;  // src: GUESS (medium)
    if (refObj) {
        *slot = 0;
        if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
// Releases the refcounted object in *slot and clears the slot.
__forceinline void rel_store(void** slot) {
    void* p = *slot;
    if (p) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}
// Releases the refcounted object in *slot but leaves the slot value intact.
__forceinline void rel_nostore(void** slot) {
    void* p = *slot;
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
extern "C" long long BSLightingShaderMaterialBase_ClearTextures(BSLightingShaderMaterialBase* material /* src: GUESS (high) */);  // 141523e50
namespace {
// Drops one reference on the slot's object and clears the slot; calls the object's release on last ref.
__forceinline void relSlot_1415277e0(NiSourceTexture** slot /* src: GUESS (high) */, long long& lastResult /* src: GUESS (medium) */) {
    char* obj = (char*)*slot;  // src: GUESS (medium)
    if (obj) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            lastResult = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
}
}
extern "C" void BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* a1, char a2, char a3, char a4, char a5, char a6, __int64 a7, __int64 a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336448;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
struct Obj1415279b0 {
    char pad00[0x48];
    void* p48;
    char pad50[0x8];
    void* p58;
    void* p60;
    void* p68;
    char pad70[0x30];
    uint32_t countA0;
    uint32_t padA4;
    void* arrA8[5];
    void* arrD0[5];
    void* pF8;
    void* p100;
};
}

// sub_141527270  name: BSLightingShaderMaterialLandscape::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// Constructor for BSLightingShaderMaterialLandscape: base init, two 5-entry arrays, release loop, constant fields.
BSLightingShaderMaterialLandscape* BSLightingShaderMaterialLandscape::Ctor() {
    SKD_FN(141527270);
    this->BSLightingShaderMaterialBase::Construct();
    *(char**)this = BSLightingShaderMaterialLandscape_vftable;
    this->numLandscapeTextures = 0;
    EHVectorConstructorIterator(this->landscapeDiffuseTexture, 8, 5, sub_141528c50, ReleaseRefCountedSlot_b29a0);
    volatile long** slotCursor = (volatile long**)&this->landscapeNormalTexture[0];  // src: GUESS (medium)
    EHVectorConstructorIterator(this->landscapeNormalTexture, 8, 5, sub_141528c50, ReleaseRefCountedSlot_b29a0);
    this->terrainOverlayTexture = nullptr;
    this->terrainNoiseTexture = nullptr;
    __m128 xv = _mm_loadu_ps((const float*)NiColorA_WHITE);  // src: GUESS (low)
    _mm_storeu_ps((float*)&this->landBlendParams, xv);
    *(long long*)&this->terrainTexOffsetX = 0;
    *(int*)&this->terrainTexFade = 0;
    u64 remaining = 5;  // src: GUESS (high)
    do {
        relSlot(slotCursor - 5);
        relSlot(slotCursor);
        ++slotCursor;
        --remaining;
    } while (remaining);
    *(long long*)&this->textureIsSnow[0] = 0;
    *(unsigned*)&this->textureIsSpecPower[0] = 0x41F00000u;
    *(unsigned*)&this->textureIsSpecPower[1] = 0x41F00000u;
    *(long long*)&this->textureIsSnow[2] = 0;
    *(unsigned*)&this->textureIsSpecPower[2] = 0x41F00000u;
    *(unsigned*)&this->textureIsSpecPower[3] = 0x41F00000u;
    *(long long*)&this->textureIsSnow[4] = 0;
    *(unsigned*)&this->textureIsSpecPower[4] = 0x41F00000u;
    *(unsigned*)&this->textureIsSpecPower[5] = 0x41F00000u;
    return this;
}

// sub_1415273e0  name: BSLightingShaderMaterialLandscape::~BSLightingShaderMaterialLandscape  // src: GUESS (confidence: medium) (vptr store, array dtors, base dtor tail call)
// BSLightingShaderMaterialLandscape-style teardown: vptr store, refcount releases, array dtors, base dtor tail call.
void BSLightingShaderMaterialLandscape::Destruct() {
    SKD_FN(1415273e0);
    *(void**)this = BSLightingShaderMaterialLandscape_vftable;
    void** cursor = (void**)this->landscapeNormalTexture;  // src: GUESS (low)
    s64 remaining = 5;  // src: GUESS (medium)
    // Release two arrays of five refcounted entries each, walking backwards from cursor.
    do {
        rel_store(cursor - 5);
        rel_store(cursor);
        ++cursor;
        --remaining;
    } while (remaining);
    rel_store((void**)&this->terrainOverlayTexture);
    rel_store((void**)&this->terrainNoiseTexture);
    rel_nostore((void**)&this->terrainNoiseTexture);
    rel_nostore((void**)&this->terrainOverlayTexture);
    CRT_EHVectorDestructorIterator(this->landscapeNormalTexture, 8, 5, ReleaseRefCountedSlot_b29a0);
    CRT_EHVectorDestructorIterator(this->landscapeDiffuseTexture, 8, 5, ReleaseRefCountedSlot_b29a0);
    this->BSLightingShaderMaterialBase::Destruct();
}

// sub_141527560  name: BSLightingShaderMaterialLandscape::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Lazy-init MemoryManager guard, allocate 0x158 bytes, and pass the block to sub_141527270 (returns 0 on alloc failure).
void* BSLightingShaderMaterialLandscape::Create() {
    SKD_FN(141527560);
    BSLightingShaderMaterialLandscape* block;  // src: GUESS (medium) raw allocation returned by MemoryManager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (BSLightingShaderMaterialLandscape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158u, 0, false);
    if (block)
        return block->Ctor();
    return nullptr;
}

// Assigns one NiPointer to another.
static __forceinline void ShareTexture(NiSourceTexture*& target, NiSourceTexture* source) {
    NiSourceTexture* old = target;
    if (old == source)
        return;
    if (source)
        _InterlockedIncrement((volatile long*)&source->_refCount);
    target = source;
    if (old)
        refs::Release(old);
}

// sub_1415275d0  name: BSLightingShaderMaterialLandscape::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
// Copies the material: the textures are shared, everything else is copied.
void BSLightingShaderMaterialLandscape::CopyMembers(BSShaderMaterial* src) {
    SKD_FN(1415275d0);
    const int kTextures = 5;
    const int kTextureFlags = 6;
    const BSLightingShaderMaterialLandscape* source = (const BSLightingShaderMaterialLandscape*)src;

    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)src);  // BSLightingShaderMaterialBase::CopyMembers
    for (int i = 0; i < kTextures; ++i) {
        ShareTexture(landscapeDiffuseTexture[i], source->landscapeDiffuseTexture[i]);
        ShareTexture(landscapeNormalTexture[i], source->landscapeNormalTexture[i]);
    }
    for (int i = 0; i < kTextureFlags; ++i) {
        textureIsSnow[i] = source->textureIsSnow[i];
        textureIsSpecPower[i] = source->textureIsSpecPower[i];
    }
    ShareTexture(terrainOverlayTexture, source->terrainOverlayTexture);
    ShareTexture(terrainNoiseTexture, source->terrainNoiseTexture);
    landBlendParams = source->landBlendParams;
    terrainTexOffsetX = source->terrainTexOffsetX;
    terrainTexOffsetY = source->terrainTexOffsetY;
    terrainTexFade = source->terrainTexFade;
    numLandscapeTextures = source->numLandscapeTextures;
}

// sub_1415277e0  name: BSLightingShaderMaterialLandscape::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
long long BSLightingShaderMaterialLandscape::ClearTextures_1415277e0() {
    SKD_FN(1415277e0);
    long long result = BSLightingShaderMaterialBase_ClearTextures(this);  // src: GUESS (high)
    int loopCount = 5;  // src: GUESS (high)
    NiSourceTexture** landscapeSlot = this->landscapeNormalTexture;  // src: GUESS (medium)
    do {
        relSlot_1415277e0(&landscapeSlot[-5], result);
        relSlot_1415277e0(&landscapeSlot[0], result);
        ++landscapeSlot;
        --loopCount;
    } while (loopCount);
    relSlot_1415277e0(&this->terrainOverlayTexture, result);
    relSlot_1415277e0(&this->terrainNoiseTexture, result);
    NiSourceTexture* noiseTex = this->terrainNoiseTexture;  // src: GUESS (low)
    (void)noiseTex;
    return result;
}

// sub_1415278c0  name: BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
// sub_1415278c0: forwards 8 args to sub_141523f00, then fills null refcounted slots at +0xF8/+0x100 and per-index slots at +0xA8/+0xD0 from DAT_143336448.
__int64 BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, __int64 extraArg0 /* src: GUESS (low) */, __int64 extraArg1 /* src: GUESS (low) */) {
    SKD_FN(1415278c0);
    BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, extraArg0, extraArg1);
    if (!this->terrainNoiseTexture) {
        NiSourceTexture* fallbackTexture = g_pNiSourceTexture_12;  // src: GUESS (medium)
        if (fallbackTexture) {
            _InterlockedIncrement((volatile long*)&fallbackTexture->_refCount);
            this->terrainNoiseTexture = fallbackTexture;
        }
    }
    if (!this->terrainOverlayTexture) {
        NiSourceTexture* fallbackTexture = g_pNiSourceTexture_12;  // src: GUESS (medium)
        if (fallbackTexture) {
            _InterlockedIncrement((volatile long*)&fallbackTexture->_refCount);
            this->terrainOverlayTexture = fallbackTexture;
        }
    }
    unsigned i = 0;  // src: GUESS (high)
    for (; i < this->numLandscapeTextures; i++) {
        if (!this->landscapeDiffuseTexture[i]) {
            NiSourceTexture* fallbackTexture = g_pNiSourceTexture_12;  // src: GUESS (medium)
            if (fallbackTexture) {
                _InterlockedIncrement((volatile long*)&fallbackTexture->_refCount);
                this->landscapeDiffuseTexture[i] = fallbackTexture;
            }
        }
        if (!this->landscapeNormalTexture[i]) {
            NiSourceTexture* fallbackTexture = g_pNiSourceTexture_12;  // src: GUESS (medium)
            if (fallbackTexture) {
                _InterlockedIncrement((volatile long*)&fallbackTexture->_refCount);
                this->landscapeNormalTexture[i] = fallbackTexture;
            }
        }
    }
    return i;
}

// sub_141529030  name: BSLightingShaderMaterialLandscape::~BSLightingShaderMaterialLandscape  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialLandscape() override)
// sub_141529030 -- BSLightingShaderMaterialLandscape scalar deleting destructor (flags bit0 = also free the 0x158-byte object).
BSLightingShaderMaterialLandscape* BSLightingShaderMaterialLandscape::DeletingDtor(unsigned flags) {
    SKD_FN(141529030);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x158);
    return this;
}

// sub_1415279b0  name: BSLightingShaderMaterialLandscape::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// sub_1415279b0: collects non-null sub-object pointers into out array and returns count
uint32_t BSLightingShaderMaterialLandscape::GetTextures(void** out) {
    SKD_FN(1415279b0);
    const Obj1415279b0* self = (const Obj1415279b0*)this;
    uint32_t count = 0;
    if (self->p48)
        out[count++] = self->p48;
    if (self->p58)
        out[count++] = self->p58;
    if (self->p60)
        out[count++] = self->p60;
    if (self->p68)
        out[count++] = self->p68;

    for (uint32_t i = 0; i < self->countA0; ++i) {
        if (self->arrA8[i])
            out[count++] = self->arrA8[i];
        if (self->arrD0[i])
            out[count++] = self->arrD0[i];
    }

    if (self->pF8)
        out[count++] = self->pF8;
    if (self->p100)
        out[count++] = self->p100;

    return count;
}
