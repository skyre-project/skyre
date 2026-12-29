// BSLightingShaderMaterialParallaxOcc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialParallaxOcc.h
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSLightingShaderMaterialParallaxOcc.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
#include <string.h>
#include "types/NiStream.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
extern "C" char DAT_141b40040[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* out, const char* buf, int n);  // 140ce2510
extern "C" long long DAT_143336448;
extern "C" long long BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* a1, char a2, char a3, char a4, unsigned char a5, char a6, long long a7, long long a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336428;  // class: NiSourceTexture (te: heap scan)
extern "C" void operator_delete_sized();  // 1415a743c

// sub_141526170  name: BSLightingShaderMaterialParallaxOcc::BSLightingShaderMaterialParallaxOcc  // src: LE_MAP (??0BSLightingShaderMaterialParallaxOcc@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialParallaxOcc::Ctor)
BSLightingShaderMaterialParallaxOcc* BSLightingShaderMaterialParallaxOcc::Construct() {
    SKD_FN(141526170);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialParallaxOcc_vftable;
    this->heightTexture = 0;  // heightTexture slot
    *(u64*)&this->parallaxOccMaxPasses = 0;  // parallaxOccMaxPasses/Scale slot (8-byte store)
    return this;
}

// sub_1415261b0  name: BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc  // src: FO4_PDB (order: between 1415260f0 and 141526240; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 127)
void BSLightingShaderMaterialParallaxOcc::Destruct() {
    SKD_FN(1415261b0);
    try {
        *(char**)this = BSLightingShaderMaterialParallaxOcc_vftable;
        // +0xA0 is heightTexture (NiPointer); released here with a refcount decrement at +8
        NiSourceTexture* heightTexRef = this->heightTexture;  // src: GUESS (medium)
        if (heightTexRef) {
            this->heightTexture = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&heightTexRef->_refCount, -1) == 1)
                heightTexRef->DeleteThis();
        }
        // second read of the same slot; releases again if it is still non-null
        NiSourceTexture* heightTexRefAfter = this->heightTexture;  // src: GUESS (medium)
        if (heightTexRefAfter && _InterlockedExchangeAdd((volatile long*)&heightTexRefAfter->_refCount, -1) == 1)
            heightTexRefAfter->DeleteThis();
        this->BSLightingShaderMaterialBase::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_141526240  name: BSLightingShaderMaterialParallaxOcc::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Allocates and constructs a BSLightingShaderMaterialParallaxOcc (0xB0 bytes), returns it or null.
void* BSLightingShaderMaterialParallaxOcc::Create() {
    SKD_FN(141526240);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialParallaxOcc* allocated = (BSLightingShaderMaterialParallaxOcc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (high) raw allocation result
        BSLightingShaderMaterialParallaxOcc* material = allocated;  // src: GUESS (medium) new ParallaxOcc material
        if (allocated) {
            material->BSLightingShaderMaterialBase::Construct();  // src: GUESS (low)
            *(void**)material = BSLightingShaderMaterialParallaxOcc_vftable;
            material->heightTexture = nullptr;  // src: GUESS (medium) field at 0xA0 cleared on construction
            *(unsigned long long*)&material->parallaxOccMaxPasses = 0;
            return material;  // src: GUESS (low)
        }
        return allocated;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1415262d0  name: BSLightingShaderMaterialParallaxOcc::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
// sub_1415262d0: call sub_1415237e0, swap refcounted ptr at +0xA0 from a2 into a1, copy dwords +0xA8/+0xAC.
void BSLightingShaderMaterialParallaxOcc::CopyMembers(BSShaderMaterial* src) {
    SKD_FN(1415262d0);
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)src);
    NiSourceTexture* oldHeightTex = this->heightTexture;  // src: GUESS (confidence: medium)
    volatile long* srcHeightTex = *(volatile long**)((char*)src + 0xa0);  // src: GUESS (confidence: medium)
    if (((volatile long*)oldHeightTex) != srcHeightTex) {
        if (srcHeightTex)
            _InterlockedIncrement(srcHeightTex + 2);
        *(volatile long**)&this->heightTexture = srcHeightTex;
        if (oldHeightTex && _InterlockedExchangeAdd((volatile long*)oldHeightTex + 2, 0xFFFFFFFF) == 1)
            oldHeightTex->DeleteThis();
    }
    *(unsigned int*)&this->parallaxOccMaxPasses = *(unsigned int*)((char*)src + 0xa8);
    s64 result = *(unsigned int*)((char*)src + 0xac);  // src: GUESS (confidence: low) (read off the code: result -> s64)
    *(unsigned int*)&this->parallaxOccScale = result;
    return;
}

// sub_141526350  name: BSLightingShaderMaterialParallaxOcc::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
unsigned int BSLightingShaderMaterialParallaxOcc::ComputeCRC32(int seed /* src: GUESS (medium) */) {
    SKD_FN(141526350);
    unsigned blob[4];  // src: GUESS (medium) hash input buffer, 16 bytes
    unsigned crc;  // src: GUESS (medium) hash result
    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        const char* textPath = ((char* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 3);  // src: GUESS (low) string from texture set slot 0x128
        BSCRC32_GenerateCRC_e2240(blob, textPath, 0);
    } else {
        blob[0] = 0;
    }
    *(float*)&blob[1] = this->parallaxOccMaxPasses;
    *(float*)&blob[2] = this->parallaxOccScale;
    blob[3] = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    BSCRC32_GenerateCRC_e2510(&crc, (const char*)blob, 0x10);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_1415263f0  name: BSLightingShaderMaterialParallaxOcc::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
long long BSLightingShaderMaterialParallaxOcc::OnLoadTextureSet(void* unused /* src: GUESS (high) */, volatile int* newTextureSet /* src: GUESS (medium) */) {
    SKD_FN(1415263f0);
    long long result /* src: GUESS (medium) */ = (long long)this->diffuseTexture;
    if (result == 0 || result == g_pNiSourceTexture_12) {
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(unused, (long long*)newTextureSet, 0);
        // spin lock on textureSetLock (+0x98)
        volatile int* lock /* src: GUESS (medium) */ = (volatile int*)&this->textureSetLock;
        while (_InterlockedCompareExchange((volatile long*)lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        if (newTextureSet) {
            BSTextureSet* oldTextureSet /* src: GUESS (medium) */ = this->textureSet;
            if ((volatile int*)oldTextureSet != newTextureSet) {
                // take a ref on the new set before publishing it
                _InterlockedIncrement((volatile long*)(newTextureSet + 2));
                *(volatile int**)&this->textureSet = newTextureSet;
                if (oldTextureSet) {
                    // drop the ref on the old set; last ref frees it via vfunc +8
                    if (_InterlockedExchangeAdd((volatile long*)&oldTextureSet->_refCount, -1) == 1)
                        ((NiRefObject*)oldTextureSet)->DeleteThis();
                }
            }
        }
        BSTextureSet* textureSet /* src: GUESS (medium) */ = this->textureSet;
        if (textureSet)
            ((void (*)(void*, int, void*))(*(BSTextureSet_vtbl**)textureSet)->SetTexture)(textureSet, 3, &this->heightTexture);
        result = (long long)&this->textureSetLock;
        if ((unsigned long long)this != 0xFFFFFFFFFFFFFF68ULL) {
            *lock = 0;
            _mm_mfence();
        }
    }
    return result;
}

// sub_1415264e0  name: BSLightingShaderMaterialParallaxOcc::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
// sub_1415264e0 -- BSLightingShaderMaterial{Glowmap,Parallax,ParallaxOcc} vtable slot 0x9 (release textures):
void BSLightingShaderMaterialParallaxOcc::ClearTextures() {
    SKD_FN(1415264e0);
    this->BSLightingShaderMaterialBase::ClearTextures();
    NiSourceTexture* texture = this->heightTexture;  // src: GUESS (medium)
    if (texture) {
        this->heightTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&texture->_refCount, -1) == 1)
            texture->DeleteThis();
    }
}

// sub_141526530  name: BSLightingShaderMaterialParallaxOcc::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
// locals: src: GUESS (confidence: medium) (named from their use)
void BSLightingShaderMaterialParallaxOcc::ReceiveValuesFromRootMaterial(bool skinned__p /* src: GUESS (medium) */, bool rimLighting__p /* src: GUESS (medium) */, bool softLighting__p /* src: GUESS (medium) */, bool backLighting__p /* src: GUESS (medium) */, bool msn__p /* src: GUESS (medium) */, void* a7__p, void* a8__p) {
    SKD_FN(141526530);
    char skinned = skinned__p;
    char rimLighting = rimLighting__p;
    char softLighting = softLighting__p;
    unsigned char backLighting = backLighting__p;
    char msn = msn__p;
    long long extraFlags = (long long)a7__p;
    long long extraState = (long long)a8__p;
    long long result /* src: GUESS (high) */ = BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, skinned, rimLighting, softLighting, backLighting, msn, extraFlags, extraState);
    if (this->heightTexture == 0) {
        result = (long long)g_pNiSourceTexture_8;
        if (g_pNiSourceTexture_8) {
            _InterlockedIncrement((volatile long*)&g_pNiSourceTexture_8->_refCount);
            this->heightTexture = (NiSourceTexture*)result;
        }
    }
    return;
}

// sub_141526620  name: BSLightingShaderMaterialParallaxOcc::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
void BSLightingShaderMaterialParallaxOcc::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141526620);
    // base class serializes first, then the parallax-specific floats
    this->BSLightingShaderMaterialBase::SaveBinary(kStream);
    NiBinaryStream* binStream = kStream->oStr;  // src: GUESS (high) (oStr is the output stream at 0x2A0)
    int size = 4;  // in/out length passed to the stream write (src: GUESS (low))
    int maxPassesWritten = (*(int (**)(void*, void*, int, int*, int))(&binStream->_writeFn))(binStream, &this->parallaxOccMaxPasses, 4, &size, 1);  // src: GUESS (medium) (writes parallaxOccMaxPasses)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += maxPassesWritten;
    NiBinaryStream* binStream2 = kStream->oStr;  // src: GUESS (medium) (reloaded stream for the second write)
    int scaleWritten = (*(int (**)(void*, void*, int, int*, int))(&binStream2->_writeFn))(binStream2, &this->parallaxOccScale, 4, &size, 1);  // src: GUESS (medium) (writes parallaxOccScale)
    *(int*)&binStream2->_absoluteCurrentPos += scaleWritten;
    return;  // src: GUESS (low)
}

// sub_1415266c0  name: BSLightingShaderMaterialParallaxOcc::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_1415266c0: calls sub_1415241d0((BSLightingShaderMaterialBase*)a1, (NiStream*)a2), then two indirect calls via a2->0x298 accumulating into obj+8.
void BSLightingShaderMaterialParallaxOcc::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415266c0);
    this->BSLightingShaderMaterialBase::LoadBinary(kStream);
    // NiBinaryStream* at stream->iStr (0x298); its read slot is called below
    NiBinaryStream* binaryStream = kStream->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    int bytesRead = (*(int (**)(void*, void*, int, int*, int))(&binaryStream->_readFn))(binaryStream, &this->parallaxOccMaxPasses, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&binaryStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* binaryStream2 = kStream->iStr;  // src: GUESS (medium)
    int result = (*(int (**)(void*, void*, int, int*, int))(&binaryStream2->_readFn))(binaryStream2, &this->parallaxOccScale, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&binaryStream2->_absoluteCurrentPos += result;
    return;
}

// sub_141529160  name: BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialParallaxOcc() override)
BSLightingShaderMaterialParallaxOcc* BSLightingShaderMaterialParallaxOcc::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(141529160);
    *(void**)this = BSLightingShaderMaterialParallaxOcc_vftable;
    NiSourceTexture* refObj = this->heightTexture;  // src: GUESS (medium) refcounted object at +0xa0
    if (refObj) {
        this->heightTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    refObj = this->heightTexture;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    this->BSLightingShaderMaterialBase::Destruct();
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0xb0);
    return this;
}

// sub_1415265a0  name: BSLightingShaderMaterialParallaxOcc::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// Gathers up to 5 non-null pointer fields (+0x48, +0x58, +0x60, +0x68, +0xA0) into out and returns the count.
unsigned int BSLightingShaderMaterialParallaxOcc::GetTextures_1415265a0(uint64_t* out /* src: GUESS (medium) */) {
    SKD_FN(1415265a0);
    unsigned int count = 0;
    if ((uint64_t)this->diffuseTexture)
        out[count++] = (uint64_t)this->diffuseTexture;
    if ((uint64_t)this->normalTexture)
        out[count++] = (uint64_t)this->normalTexture;
    if ((uint64_t)this->rimSoftLightingTexture)
        out[count++] = (uint64_t)this->rimSoftLightingTexture;
    if ((uint64_t)this->specularBackLightingTexture)
        out[count++] = (uint64_t)this->specularBackLightingTexture;
    if ((uint64_t)this->heightTexture)
        out[count++] = (uint64_t)this->heightTexture;
    return count;
}
