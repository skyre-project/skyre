// BSLightingShaderMaterialGlowmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialGlowmap.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSLightingShaderMaterialGlowmap.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
extern "C" char DAT_141b3ff50[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int BSCRC32_GenerateCRC_e2510(unsigned* out, const char* s, int n);  // 140ce2510
extern "C" long long DAT_143336448;
extern "C" long long BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* a1, char a2, char a3, char a4, unsigned char a5, char a6, void* a7, void* a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336418;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141525870  name: BSLightingShaderMaterialGlowmap::BSLightingShaderMaterialGlowmap  // src: LE_MAP (??0BSLightingShaderMaterialGlowmap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialGlowmap::Ctor)
// BSLightingShaderMaterialGlowmap ctor: base ctor, set vtable, zero +0xa0, return this.
BSLightingShaderMaterialGlowmap* BSLightingShaderMaterialGlowmap::Construct() {
    SKD_FN(141525870);
    this->BSLightingShaderMaterialBase::Construct();
    // vtable pointer lives in the first qword; header's offset 0 is _refCount, so stay raw
    *(void**)this = BSLightingShaderMaterialGlowmap_vftable;
    // glowTexture (NiPointer) starts empty
    this->glowTexture = 0;
    return this;
}

// sub_1415258b0  name: BSLightingShaderMaterialGlowmap::~BSLightingShaderMaterialGlowmap  // src: FO4_PDB (order: between 1415257f0 and 141525940; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 127)
void BSLightingShaderMaterialGlowmap::Destruct() {
    SKD_FN(1415258b0);
    *(void**)this = BSLightingShaderMaterialGlowmap_vftable;
    // glowTexture is released as a refcounted object (refcount at +8)
    NiSourceTexture* glowRef = this->glowTexture;  // src: GUESS (medium)
    if (glowRef) {
        this->glowTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)glowRef + 2, -1) == 1)
            glowRef->DeleteThis();
    }
    NiSourceTexture* glowRefAgain = this->glowTexture;  // src: GUESS (medium)
    if (glowRefAgain && _InterlockedExchangeAdd((volatile long*)glowRefAgain + 2, -1) == 1)
        glowRefAgain->DeleteThis();
    this->BSLightingShaderMaterialBase::Destruct();
}

// sub_141525940  name: BSLightingShaderMaterialGlowmap::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_141525940: lazy-init MM singleton, allocate 0xA8-byte BSLightingShaderMaterialGlowmap, construct, set vtable and +0xA0 = 0.
void* BSLightingShaderMaterialGlowmap::Create() {
    SKD_FN(141525940);
    try {
        // Lazily initialise the memory manager singleton once.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialBase* memory = (BSLightingShaderMaterialBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (high) (0xA8 = Glowmap size)
        BSLightingShaderMaterialGlowmap* material = (BSLightingShaderMaterialGlowmap*)memory;  // src: GUESS (medium) (object returned by allocator)
        if (!memory)
            return nullptr;
        memory->Construct();  // base-class constructor
        *(void**)material = BSLightingShaderMaterialGlowmap_vftable;  // vtable pointer
        material->glowTexture = nullptr;  // +0xA0: glowTexture = nullptr
        return material;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1415259d0  name: BSLightingShaderMaterialGlowmap::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
long long BSLightingShaderMaterialGlowmap::CopyMembers_1415259d0(BSShaderMaterial* other) {
    SKD_FN(1415259d0);
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)other);
    NiSourceTexture* oldTexture = this->glowTexture;  // src: GUESS (medium) (previous glowTexture before copy)
    NiSourceTexture* newTexture = ((BSLightingShaderMaterialGlowmap*)other)->glowTexture;  // src: GUESS (medium) (glowTexture of other, offset 0xA0)
    if (((volatile long*)oldTexture) != (volatile long*)newTexture) {
        if (newTexture)
            _InterlockedIncrement((volatile long*)&newTexture->_refCount);  // AddRef new texture
        this->glowTexture = newTexture;
        if (oldTexture) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&oldTexture->_refCount, -1);  // src: GUESS (medium) (Release old texture)
            if (prevRefCount == 1)
                return ((long long (*)(NiSourceTexture*))(*(const NiSourceTexture_vtbl**)(oldTexture))->DeleteThis)(oldTexture);
        }
    }
    return (long long)newTexture;
}

// sub_141525a40  name: BSLightingShaderMaterialGlowmap::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_141525a40: reads obj+0x78 (vfunc +0x128 -> string -> sub_140ce2240), combines with sub_141523a30 and sub_140ce2510, returns uint32.
unsigned BSLightingShaderMaterialGlowmap::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(141525a40);
    unsigned crc;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x40..0x48 {v8 +0x0, v9 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low)
    using slf_v8_t0 = unsigned;  // src: GUESS (low)
    slf_v8_t0& nameHash = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;  // src: GUESS (low)
    slf_v8_t1& subCrc = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x4);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        const char* textureName = ((char* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 2);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&nameHash, textureName, 0);
    } else {
        nameHash = 0;
    }
    subCrc = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    BSCRC32_GenerateCRC_e2510(&crc, (char*)&nameHash, 8);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_141525ac0  name: BSLightingShaderMaterialGlowmap::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
// sub_141525ac0: guarded (spinlock at +0x98) refcounted pointer swap at +0x78, then vcall +0x130 on the new target.
long long BSLightingShaderMaterialGlowmap::OnLoadTextureSet(void* arg1 /* src: GUESS (high) */, volatile long* newTextureSet /* src: GUESS (medium) */) {
    SKD_FN(141525ac0);
    // diffuse texture slot doubles as the "already initialised" flag
    s64 diffuse = (s64)this->diffuseTexture;  // src: GUESS (medium) (the slot's pointer as an integer: compared, then reused for the return value)
    if (!diffuse || diffuse == g_pNiSourceTexture_12) {
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(arg1, (long long*)newTextureSet, 0);
        // spinlock guarding the texture set swap
        volatile long* lock = (volatile long*)&this->textureSetLock;  // src: GUESS (high)
        while (_InterlockedCompareExchange(lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        if (newTextureSet) {
            BSTextureSet* oldTextureSet = this->textureSet;  // src: GUESS (medium)
            if (((volatile long*)oldTextureSet) != newTextureSet) {
                // take a reference on the new set before releasing the old one
                _InterlockedIncrement(newTextureSet + 2);
                *(volatile long**)&this->textureSet = newTextureSet;
                if (oldTextureSet) {
                    if (_InterlockedExchangeAdd((volatile long*)oldTextureSet + 2, 0xFFFFFFFF) == 1)
                        oldTextureSet->DeleteThis();
                }
            }
        }
        BSTextureSet* textureSetObj = this->textureSet;  // src: GUESS (medium)
        if (textureSetObj)
            textureSetObj->SetTexture(2, (NiSourceTexture*)&this->glowTexture);
        diffuse = (long long)lock;  // src: GUESS (low)
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
    return diffuse;  // src: GUESS (low)
}

// sub_141525bb0  name: BSLightingShaderMaterialGlowmap::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
void BSLightingShaderMaterialGlowmap::ReceiveValuesFromRootMaterial(bool skinned /* src: GUESS (high) */, bool rimLighting /* src: GUESS (high) */, bool softLighting /* src: GUESS (high) */, bool backLighting /* src: GUESS (high) */, bool msn /* src: GUESS (high) */, void* extra7 /* src: GUESS (low) */, void* extra8 /* src: GUESS (low) */) {
    SKD_FN(141525bb0);
    // Root material fills the base state first; glow texture is added after.
    NiSourceTexture* result = (NiSourceTexture*)BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, skinned, rimLighting, softLighting, backLighting, msn, extra7, extra8);  // src: GUESS (medium) [retyped result -> NiSourceTexture: GUESS (confidence: low), read off the code]
    if (!this->glowTexture) {
        result = g_pNiSourceTexture_6;
        if (result) {
            _InterlockedIncrement((volatile long*)&result->_refCount);
            this->glowTexture = result;
        }
    }
    return;
}

// sub_141525c20  name: BSLightingShaderMaterialGlowmap::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
// sub_141525c20 -- BSLightingShaderMaterial{Glowmap,Parallax,ParallaxOcc} vtable slot 0x9 (release textures):
void BSLightingShaderMaterialGlowmap::ClearTextures() {
    SKD_FN(141525c20);
    this->BSLightingShaderMaterialBase::ClearTextures();
    NiSourceTexture* glowTexRef = this->glowTexture;  // src: GUESS (medium)
    if (glowTexRef) {
        this->glowTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&glowTexRef->_refCount, -1) == 1)
            glowTexRef->DeleteThis();
    }
}

// sub_141528f00  name: BSLightingShaderMaterialGlowmap::~BSLightingShaderMaterialGlowmap  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialGlowmap() override)
BSLightingShaderMaterialGlowmap* BSLightingShaderMaterialGlowmap::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141528f00);
    *(void**)this = BSLightingShaderMaterialGlowmap_vftable;
    // glowTexture is released first; its refcount lives at +8 of the object
    NiSourceTexture* glowTexRc = this->glowTexture;  // src: GUESS (medium)
    if (glowTexRc) {
        this->glowTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&glowTexRc->_refCount, -1) == 1)
            glowTexRc->DeleteThis();
    }
    NiSourceTexture* glowTexRc2 = this->glowTexture;  // src: GUESS (medium)
    if (glowTexRc2 && _InterlockedExchangeAdd((volatile long*)&glowTexRc2->_refCount, -1) == 1)
        glowTexRc2->DeleteThis();
    this->BSLightingShaderMaterialBase::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa8);
    return this;
}

// sub_141525c70  name: BSLightingShaderMaterialGlowmap::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// Collects up to five non-null pointers from an object into an output array and returns the count.
unsigned int BSLightingShaderMaterialGlowmap::GetTextures_141525c70(uint64_t* a2) {
    SKD_FN(141525c70);
    unsigned int count = 0;
    uint64_t v = (uint64_t)this->diffuseTexture;
    if (v) {
        a2[count++] = v;
    }
    v = (uint64_t)this->normalTexture;
    if (v) {
        a2[count++] = v;
    }
    v = (uint64_t)this->rimSoftLightingTexture;
    if (v) {
        a2[count++] = v;
    }
    v = (uint64_t)this->specularBackLightingTexture;
    if (v) {
        a2[count++] = v;
    }
    v = (uint64_t)this->glowTexture;
    if (v) {
        a2[count++] = v;
    }
    return count;
}
