// BSLightingShaderMaterialFacegen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialFacegen.h
#include "types/NiSourceTexture.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSLightingShaderMaterialFacegen.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
extern "C" char DAT_141b400b8[];
namespace {
// Clears the slot, then drops one reference and destroys the object at zero.
__forceinline void rel_zero(char* off /* src: GUESS (high) */) {
    char* refObj = *(char**)(off);  // src: GUESS (medium)
    if (refObj) {
        *(void**)(off) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
// Drops one reference and destroys the object at zero; slot is left as is.
__forceinline void rel_nz(char* off /* src: GUESS (high) */) {
    char* refObj = *(char**)(off);  // src: GUESS (medium)
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSCRC32_GenerateCRC_e2510(void* out, const void* in, int n);  // 140ce2510
extern "C" long long DAT_143336448;
extern "C" long long BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* self, char a2, char a3, char a4, unsigned char a5, char a6, void* a7, void* a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336428;
extern "C" void* DAT_143336420;
extern "C" void* DAT_143336438;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_141526760  name: BSLightingShaderMaterialFacegen::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BSLightingShaderMaterialFacegen ctor: base ctor, set vtable, zero +0xa0..+0xb0, return this.
BSLightingShaderMaterialFacegen* BSLightingShaderMaterialFacegen::Ctor() {
    SKD_FN(141526760);
    this->BSLightingShaderMaterialBase::Construct();
    *(char**)this = BSLightingShaderMaterialFacegen_vftable;
    this->tintTexture = nullptr;
    this->detailTexture = nullptr;
    this->subsurfaceTexture = nullptr;
    return this;
}

// sub_1415267a0  name: BSLightingShaderMaterialFacegen::~BSLightingShaderMaterialFacegen  // src: GUESS (confidence: medium) (resets vptr, releases refcounted members at +0xa0/+0xa8/+0xb0, tail-calls base dtor)
// BSLightingShaderMaterialFacegen dtor: reset vptr, release refcounted members at +0xa0/+0xa8/+0xb0, tail-call base dtor.
void BSLightingShaderMaterialFacegen::Destruct() {
    SKD_FN(1415267a0);
    *(void**)this = BSLightingShaderMaterialFacegen_vftable;
    rel_zero((char*)&this->tintTexture);
    rel_zero((char*)&this->detailTexture);
    rel_zero((char*)&this->subsurfaceTexture);
    rel_nz((char*)&this->subsurfaceTexture);
    rel_nz((char*)&this->detailTexture);
    rel_nz((char*)&this->tintTexture);
    this->BSLightingShaderMaterialBase::Destruct();
}

// sub_1415268c0  name: BSLightingShaderMaterialFacegen::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_1415268c0: lazy MM-alloc 0xB8 BSLightingShaderMaterialFacegen, ctor, set vtbl, zero +0xA0..+0xB0
void* BSLightingShaderMaterialFacegen::Create() {
    SKD_FN(1415268c0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialFacegen* mem = (BSLightingShaderMaterialFacegen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium) raw allocation result
        BSLightingShaderMaterialFacegen* self = mem;  // src: GUESS (medium) new material object
        if (mem) {
            self->BSLightingShaderMaterialBase::Construct();
            *(char**)self = BSLightingShaderMaterialFacegen_vftable;  // vtable pointer store
            self->tintTexture = nullptr;  // +0xA0..+0xB0 cleared
            self->detailTexture = nullptr;
            self->subsurfaceTexture = nullptr;
            return self;
        }
        return mem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141526950  name: BSLightingShaderMaterialFacegen::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
void BSLightingShaderMaterialFacegen::CopyMembers(BSShaderMaterial* other /* src: GUESS (high) */) {
    SKD_FN(141526950);
    // Base class copies the shared material members first.
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)other);

    // Swap tintTexture (NiPointer at 0xA0), adding a ref to the new one and releasing the old.
    volatile long* oldTint = (volatile long*)*(long long*)&this->tintTexture;  // src: GUESS (medium)
    volatile long* newTint = (volatile long*)(long long)((BSLightingShaderMaterialFacegen*)other)->tintTexture;  // src: GUESS (medium)
    if (oldTint != newTint) {
        if (newTint)
            _InterlockedIncrement(newTint + 2);
        *(long long*)&this->tintTexture = (long long)newTint;
        if (oldTint && _InterlockedExchangeAdd(oldTint + 2, -1) == 1)
            ((NiRefObject*)oldTint)->DeleteThis();
    }

    // Same ref-swap for detailTexture (NiPointer at 0xA8).
    volatile long* oldDetail = (volatile long*)*(long long*)&this->detailTexture;  // src: GUESS (medium)
    volatile long* newDetail = (volatile long*)(long long)((BSLightingShaderMaterialFacegen*)other)->detailTexture;  // src: GUESS (medium)
    if (oldDetail != newDetail) {
        if (newDetail)
            _InterlockedIncrement(newDetail + 2);
        *(long long*)&this->detailTexture = (long long)newDetail;
        if (oldDetail && _InterlockedExchangeAdd(oldDetail + 2, -1) == 1)
            ((NiRefObject*)oldDetail)->DeleteThis();
    }

    // Same ref-swap for subsurfaceTexture (NiPointer at 0xB0); the new pointer is returned.
    volatile long* oldSubsurface = (volatile long*)*(long long*)&this->subsurfaceTexture;  // src: GUESS (medium)
    long long newSubsurface = (long long)((BSLightingShaderMaterialFacegen*)other)->subsurfaceTexture;  // src: GUESS (medium)
    if (oldSubsurface != (volatile long*)newSubsurface) {
        if (newSubsurface)
            _InterlockedIncrement((volatile long*)&((NiSourceTexture*)newSubsurface)->_refCount);
        *(long long*)&this->subsurfaceTexture = newSubsurface;
        if (oldSubsurface) {
            if (_InterlockedExchangeAdd(oldSubsurface + 2, -1) == 1)
                return (void)(((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSubsurface)->DeleteThis)(oldSubsurface));
        }
    }
    return;  // src: GUESS (low)
}

// sub_141526a40  name: BSLightingShaderMaterialFacegen::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_141526a40: optional vtable-driven lookups into a 3-slot table, then packs values and calls sub_140ce2510; returns the packed dword.
unsigned BSLightingShaderMaterialFacegen::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(141526a40);
    unsigned hashWords[2];  // src: GUESS (low) packed input for SizeOfSize
    unsigned hashPart;  // src: GUESS (low) output of first text lookup
    unsigned partWords[3];  // src: GUESS (low) outputs of the three table lookups
    unsigned packed;  // src: GUESS (medium) final packed dword
    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        // Vtable slot 0x128 on the texture set returns strings that are hashed.
        const char* str = (char*)((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 2);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(hashWords, str, 0);
        textureSet = this->textureSet;
        str = (char*)((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 6);
        BSCRC32_GenerateCRC_e2240(&hashPart, str, 0);
        textureSet = this->textureSet;
        str = (char*)((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 3);
        BSCRC32_GenerateCRC_e2240(partWords, str, 0);
    } else {
        hashWords[0] = 0;
    }
    hashWords[1] = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    BSCRC32_GenerateCRC_e2510(&packed, hashWords, 0x10);  // src: GUESS (low)
    return packed;  // src: GUESS (low)
}

// sub_141526b00  name: BSLightingShaderMaterialFacegen::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
// sub_141526b00: lock-guarded swap of object+0x78 pointer (refcounted), then vfunc 0x130 notifications.
long long BSLightingShaderMaterialFacegen::OnLoadTextureSet(void* unused /* src: GUESS (low) */, volatile long* textureSet /* src: GUESS (medium) */) {
    SKD_FN(141526b00);
    long long result /* src: GUESS (medium) */ = (long long)this->diffuseTexture;
    if (!result || result == g_pNiSourceTexture_12) {
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(unused, (long long*)textureSet, nullptr);
        // Spin lock on the material's texture-set lock word (offset 0x98).
        volatile long* textureSetLock /* src: GUESS (high) */ = (volatile long*)&this->textureSetLock;
        while (_InterlockedCompareExchange(textureSetLock, 1, 0))
            Sleep(0);
        _mm_mfence();
        if (textureSet) {
            BSTextureSet* oldTextureSet /* src: GUESS (medium) */ = this->textureSet;
            if ((char*)textureSet != (char*)oldTextureSet) {
                _InterlockedIncrement(textureSet + 2);
                *(volatile long**)&this->textureSet = textureSet;
                if (oldTextureSet) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldTextureSet->_refCount, -1) == 1)
                        ((NiRefObject*)oldTextureSet)->DeleteThis();
                }
            }
        }
        BSTextureSet* curTextureSet /* src: GUESS (medium) */ = this->textureSet;
        if (curTextureSet) {
            // Notify the texture set of the subsurface, detail and tint slots (vfunc 0x130).
            curTextureSet->SetTexture(2, (NiSourceTexture*)&this->subsurfaceTexture);
            curTextureSet->SetTexture(3, (NiSourceTexture*)&this->detailTexture);
            curTextureSet->SetTexture(6, (NiSourceTexture*)&this->tintTexture);
        }
        result = (long long)&this->textureSetLock;
        if (textureSetLock) {
            *textureSetLock = 0;
            _mm_mfence();
        }
    }
    return result;
}

// sub_141526c20  name: BSLightingShaderMaterialFacegen::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
__int64 BSLightingShaderMaterialFacegen::ClearTextures_141526c20() {
    SKD_FN(141526c20);
    __int64 releaseResult;  // src: GUESS (medium) last InterlockedExchangeAdd / dtor return
    volatile NiSourceTexture* tintRef;  // src: GUESS (medium) tintTexture held before clearing
    volatile NiSourceTexture* detailRef;  // src: GUESS (medium) detailTexture held before clearing
    volatile NiSourceTexture* subsurfaceRef;  // src: GUESS (medium) subsurfaceTexture held before clearing
    this->BSLightingShaderMaterialBase::ClearTextures();
    tintRef = this->tintTexture;
    if (tintRef) {
        this->tintTexture = 0;
        releaseResult = _InterlockedExchangeAdd((volatile long*)&tintRef->_refCount, -1);
        if (releaseResult == 1)
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)tintRef)->DeleteThis)((volatile long*)tintRef);
    }
    detailRef = this->detailTexture;
    if (detailRef) {
        this->detailTexture = 0;
        releaseResult = _InterlockedExchangeAdd((volatile long*)&detailRef->_refCount, -1);
        if (releaseResult == 1)
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)detailRef)->DeleteThis)((volatile long*)detailRef);
    }
    subsurfaceRef = this->subsurfaceTexture;
    if (subsurfaceRef) {
        this->subsurfaceTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&subsurfaceRef->_refCount, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)subsurfaceRef)->DeleteThis)((volatile long*)subsurfaceRef);
    }
    return releaseResult;  // src: GUESS (low)
}

// sub_141526cd0  name: BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
long long BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* extraFlags /* src: GUESS (low) */, void* extraState /* src: GUESS (low) */) {
    SKD_FN(141526cd0);
    // Root call first, then fill in default textures for any slot still empty.
    long long result = BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, extraFlags, extraState);
    if (!this->subsurfaceTexture) {
        NiSourceTexture* texture = g_pNiSourceTexture_8;  // src: GUESS (medium) default subsurface texture
        if (texture) {
            _InterlockedIncrement((volatile long*)&texture->_refCount);
            this->subsurfaceTexture = texture;
        }
    }
    if (!this->tintTexture) {
        NiSourceTexture* texture = (NiSourceTexture*)g_pNiSourceTexture_7;  // src: GUESS (medium) default tint texture
        if (texture) {
            _InterlockedIncrement((volatile long*)&texture->_refCount);
            this->tintTexture = texture;
        }
    }
    if (!this->detailTexture) {
        NiSourceTexture* texture = (NiSourceTexture*)g_pNiSourceTexture_10;  // src: GUESS (medium) default detail texture
        if (texture) {
            _InterlockedIncrement((volatile long*)&texture->_refCount);
            this->detailTexture = texture;
        }
    }
    return result;
}

// sub_141528e80  name: BSLightingShaderMaterialFacegen::~BSLightingShaderMaterialFacegen  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialFacegen() override)
// sub_141528e80 -- BSLightingShaderMaterialFacegen scalar deleting destructor (flags bit0 = also free the 0xb8-byte object).
BSLightingShaderMaterialFacegen* BSLightingShaderMaterialFacegen::DeletingDtor(unsigned flags) {
    SKD_FN(141528e80);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0xb8);
    return this;
}

// sub_141526d80  name: BSLightingShaderMaterialFacegen::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141526d80: packs non-null pointer members of an object into an output array and returns the count.
unsigned int BSLightingShaderMaterialFacegen::GetTextures(void** out /* src: GUESS (medium) */) {
    SKD_FN(141526d80);
    void** material = (void**)this;
    unsigned int count = 0;

    if (material[9])
        out[count++] = material[9];
    if (material[11])
        out[count++] = material[11];
    if (material[12])
        out[count++] = material[12];
    if (material[13])
        out[count++] = material[13];
    if (material[20])
        out[count++] = material[20];
    if (material[21])
        out[count++] = material[21];
    if (material[22])
        out[count++] = material[22];

    return count;
}
