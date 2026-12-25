// BSLightingShaderMaterialMultiLayerParallax: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialMultiLayerParallax.h
#include "types/NiSourceTexture.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSLightingShaderMaterialMultiLayerParallax.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
#include <string.h>
#include "types/NiStream.h"
#include "types/NiRefObject.h"

namespace {
// Struct_1415283a0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415283a0_src {
    unsigned char _pad_0[0xB8];
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
};
static_assert(sizeof(Struct_1415283a0_src) == 0xCC, "Struct_1415283a0_src layout");
}

// Opaque_1415285a0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415285a0_unusedArg;
extern "C" char DAT_141b40388[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
namespace {
// Swaps a refcounted NiPointer at self+off with the one at src+off, adjusting refcounts.
__forceinline void swapRef(char* self /* src: GUESS (high) */, char* src /* src: GUESS (high) */, long off /* src: GUESS (high) */) {
    volatile long* oldp = *(volatile long**)(self + off);  // src: GUESS (medium)
    volatile long* newp = *(volatile long**)(src + off);  // src: GUESS (medium)
    if (oldp != newp) {
        if (newp)
            _InterlockedIncrement(newp + 2);
        *(volatile long**)(self + off) = newp;
        if (oldp && _InterlockedExchangeAdd(oldp + 2, -1) == 1)
            ((NiRefObject*)oldp)->DeleteThis();
    }
}
}
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* out, const char* src, int n);  // 140ce2510
extern "C" long long DAT_143336448;
extern "C" long long BSLightingShaderMaterialBase_ClearTextures(BSLightingShaderMaterialBase* self);  // 141523e50
extern "C" void BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* a1, char a2, char a3, char a4, unsigned char a5, char a6, void* a7, void* a8);  // 141523f00
extern "C" __int64 DAT_143336430;
typedef int (*ReadFn)(void*, void*, int, int*, int);
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_1415281a0  name: BSLightingShaderMaterialMultiLayerParallax::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
BSLightingShaderMaterialMultiLayerParallax* BSLightingShaderMaterialMultiLayerParallax::Ctor() {
    SKD_FN(1415281a0);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialMultiLayerParallax_vftable;
    this->layerTexture = nullptr;
    this->envTexture = nullptr;
    this->envMaskTexture = nullptr;
    // float fields written as raw bit patterns: 0x0 = 0.0f, 0x3F800000 = 1.0f
    *(uint32_t*)&this->parallaxLayerThickness = 0;
    this->parallaxRefractionScale = 1.0f;
    this->parallaxInnerLayerUScale = 1.0f;
    this->parallaxInnerLayerVScale = 1.0f;
    this->envmapScale = 1.0f;
    return this;
}

// sub_141528210  name: BSLightingShaderMaterialMultiLayerParallax::~BSLightingShaderMaterialMultiLayerParallax  // src: EXE (RTTI BSLightingShaderMaterialMultiLayerParallax; destructor stores vtbl_141b40388)
void BSLightingShaderMaterialMultiLayerParallax::Destruct() {
    SKD_FN(141528210);
    *(void**)this = BSLightingShaderMaterialMultiLayerParallax_vftable;
    NiSourceTexture* refObj;  // src: GUESS (medium) refcounted NiPointer target

    // Each NiPointer slot is cleared, then released; the last release calls the object's dtor slot.
    // Slots: 0xA0 layerTexture, 0xA8 envTexture, 0xB0 envMaskTexture.
    refObj = this->layerTexture;
    if (refObj) {
        this->layerTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    refObj = this->envTexture;
    if (refObj) {
        this->envTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    refObj = this->envMaskTexture;
    if (refObj) {
        this->envMaskTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    // Second pass: release the same slots again without clearing (generated release path).
    refObj = this->envMaskTexture;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    refObj = this->envTexture;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    refObj = this->layerTexture;
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    // Base-class destructor runs last.
    this->BSLightingShaderMaterialBase::Destruct();
}

// sub_141528330  name: BSLightingShaderMaterialMultiLayerParallax::Create  // src: COMMONLIB (vtable slot 0x1: virtual BSShaderMaterial* Create() override)
// sub_141528330: lazily init MM singleton once, allocate 0xD0 bytes and run sub_1415281a0 on it (else return 0).
void* BSLightingShaderMaterialMultiLayerParallax::Create() {
    SKD_FN(141528330);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0xD0 bytes = sizeof the MultiLayerParallax material (ends at CC + 4)
        BSLightingShaderMaterialMultiLayerParallax* material = (BSLightingShaderMaterialMultiLayerParallax*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0, false);  // src: GUESS (medium)
        if (material)
            return material->Ctor();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1415283a0  name: BSLightingShaderMaterialMultiLayerParallax::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
void BSLightingShaderMaterialMultiLayerParallax::CopyMembers(BSShaderMaterial* apSource /* name src: FO4_PDB */) {
    SKD_FN(1415283a0);
    BSLightingShaderMaterialMultiLayerParallax* const self_ = this;  // src: GUESS (medium)
    BSLightingShaderMaterialMultiLayerParallax* self = this;  // src: GUESS (medium)
    Struct_1415283a0_src* src = (Struct_1415283a0_src*)apSource;  // src: GUESS (medium)
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)apSource);
    // Ref-counted texture pointers are swapped; the float parameters are copied as raw bits.
    swapRef((char*)self, (char*)src, offsetof(BSLightingShaderMaterialMultiLayerParallax, layerTexture));
    swapRef((char*)self, (char*)src, offsetof(BSLightingShaderMaterialMultiLayerParallax, envTexture));
    swapRef((char*)self, (char*)src, offsetof(BSLightingShaderMaterialMultiLayerParallax, envMaskTexture));
    *(unsigned int*)&self_->parallaxLayerThickness = src->unkB8;
    *(unsigned int*)&self_->parallaxRefractionScale = src->unkBC;
    *(unsigned int*)&self_->parallaxInnerLayerUScale = src->unkC0;
    *(unsigned int*)&self_->parallaxInnerLayerVScale = src->unkC4;
    unsigned int envmapScaleBits = src->unkC8;  // src: GUESS (medium)
    *(unsigned int*)&self_->envmapScale = envmapScaleBits;
    return;  // src: GUESS (low)
}

// sub_1415284c0  name: BSLightingShaderMaterialMultiLayerParallax::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_1415284c0: gathers three vfunc-0x128 results into a 0x24-byte record, copies it, returns the first dword.
unsigned BSLightingShaderMaterialMultiLayerParallax::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(1415284c0);
    unsigned crcParts[2];  // src: GUESS (medium) three CRC32 hashes of texture names, first two here
    // splitlocal_fix: retail stack record rsp+0x28..0x44 {v10 +0x0, v11 +0x4, v12 +0x14, v13 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x20];
    using slf_v10_t0 = unsigned;
    slf_v10_t0& crcParts2 = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (medium) third texture-name CRC
    static_assert(sizeof(slf_v10_t0) <= 0x4, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = unsigned char[16];
    slf_v10_t1& layerParams = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x4);  // src: GUESS (medium) 16-byte copy of parallax params at 0xB8
    static_assert(sizeof(slf_v10_t1) <= 0x10, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v10_t2 = int;
    slf_v10_t2& envmapScaleBits = *reinterpret_cast<slf_v10_t2*>(slf_v10 + 0x8 + 0x14);  // src: GUESS (high) envmapScale bit pattern
    static_assert(sizeof(slf_v10_t2) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v10_t3 = int;
    slf_v10_t3& seedHash = *reinterpret_cast<slf_v10_t3*>(slf_v10 + 0x8 + 0x18);  // src: GUESS (medium) result of base ComputeCRC32
    static_assert(sizeof(slf_v10_t3) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    unsigned crcResult;  // src: GUESS (medium) final CRC over the 0x24-byte record

    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        const char* layerName = ((char* (*)(char*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)((char*)textureSet, 3);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&crcParts[0], layerName, 0);
        const char* envName = ((char* (*)(char*, int))(*(const BSTextureSet_vtbl**)(this->textureSet))->GetTexturePath)((char*)this->textureSet, 4);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&crcParts[1], envName, 0);
        const char* envMaskName = ((char* (*)(char*, int))(*(const BSTextureSet_vtbl**)(this->textureSet))->GetTexturePath)((char*)this->textureSet, 5);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&crcParts2, envMaskName, 0);
    } else {
        crcParts[0] = 0;
        crcParts[1] = 0;
        crcParts2 = 0;
    }
    memcpy(layerParams, &this->parallaxLayerThickness, 16);
    envmapScaleBits = *(int*)&this->envmapScale;
    seedHash = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    BSCRC32_GenerateCRC_e2510(&crcResult, (const char*)crcParts, 0x24);  // src: GUESS (low)
    return crcResult;  // src: GUESS (low)
}

// sub_1415285a0  name: BSLightingShaderMaterialMultiLayerParallax::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
long long BSLightingShaderMaterialMultiLayerParallax::OnLoadTextureSet(void* arg1 /* src: GUESS (low) */, volatile long* newTextureSet /* src: GUESS (medium) */) {
    SKD_FN(1415285a0);
    long long ret = (long long)this->diffuseTexture;  // src: GUESS (high) return value
    if (!ret || ret == g_pNiSourceTexture_12) {
        Opaque_1415285a0_unusedArg* unusedArg;  // src: GUESS (low) passed through uninitialised
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(arg1, (long long*)newTextureSet, unusedArg);
        volatile long* lock = (volatile long*)&this->textureSetLock;  // src: GUESS (high) spin-lock at 0x98
        while (_InterlockedCompareExchange(lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        if (newTextureSet) {
            BSTextureSet* oldTextureSet = this->textureSet;  // src: GUESS (medium) previous ref
            if (((volatile long*)oldTextureSet) != newTextureSet) {
                _InterlockedIncrement(newTextureSet + 2);
                *(volatile long**)&this->textureSet = newTextureSet;
                if (oldTextureSet) {
                    if (_InterlockedExchangeAdd((volatile long*)oldTextureSet + 2, -1) == 1)
                        oldTextureSet->DeleteThis();
                }
            }
        }
        BSTextureSet* textureSetObj = this->textureSet;  // src: GUESS (medium) current texture set
        if (textureSetObj) {
            textureSetObj->SetTexture(6, (NiSourceTexture*)&this->layerTexture);
            textureSetObj->SetTexture(4, (NiSourceTexture*)&this->envTexture);
            textureSetObj->SetTexture(5, (NiSourceTexture*)&this->envMaskTexture);
        }
        ret = (long long)&this->textureSetLock;
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1415286c0  name: BSLightingShaderMaterialMultiLayerParallax::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
long long BSLightingShaderMaterialMultiLayerParallax::ClearTextures_1415286c0() {
    SKD_FN(1415286c0);
    long long ret = BSLightingShaderMaterialBase_ClearTextures(this);  // src: GUESS (medium)
    NiSourceTexture* refTex = this->layerTexture;  // src: GUESS (medium)
    if (refTex) {
        this->layerTexture = nullptr;
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refTex->_refCount, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(void*))(*(NiSourceTexture_vtbl**)refTex)->DeleteThis)(refTex);
    }
    refTex = this->envTexture;
    if (refTex) {
        this->envTexture = nullptr;
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refTex->_refCount, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(void*))(*(NiSourceTexture_vtbl**)refTex)->DeleteThis)(refTex);
    }
    refTex = this->envMaskTexture;
    if (refTex) {
        this->envMaskTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&refTex->_refCount, -1) == 1)
            return ((long long (*)(void*))(*(NiSourceTexture_vtbl**)refTex)->DeleteThis)(refTex);
    }
    return ret;  // src: GUESS (low)
}

// sub_141528770  name: BSLightingShaderMaterialMultiLayerParallax::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
// sub_141528770: material ctor tail (8 args forwarded to the base ctor sub_141523f00); afterwards any of the three default
// refcounted texture slots a1[0x14..0x16] (+0xA0/+0xA8/+0xB0) that are still empty are filled with the shared defaults
// DAT_143336448 / DAT_143336430 / DAT_143336448 (add-ref).  Returns the last loaded default (rax residue).
__int64 BSLightingShaderMaterialMultiLayerParallax::ReceiveValuesFromRootMaterial(char skinned /* src: GUESS (low) */, char rimLighting /* src: GUESS (low) */, char softLighting /* src: GUESS (low) */, unsigned char backLighting /* src: GUESS (low) */, char msn /* src: GUESS (low) */, void* arg7 /* src: GUESS (low) */, void* arg8 /* src: GUESS (low) */) {
    SKD_FN(141528770);
    __int64 result = backLighting;  // src: GUESS (low)
    BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, skinned, rimLighting, softLighting, backLighting, msn, arg7, arg8);
    // Fill empty default texture slots with the shared defaults (add-ref each).
    if (!this->layerTexture) {
        result = (g_pNiSourceTexture_12);
        if (result) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)result)->_refCount);
            this->layerTexture = (NiSourceTexture*)result;
        }
    }
    if (!this->envTexture) {
        result = g_pNiSourceTexture_9;
        if (result) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)result)->_refCount);
            this->envTexture = (NiSourceTexture*)result;
        }
    }
    if (!this->envMaskTexture) {
        result = (g_pNiSourceTexture_12);
        if (result) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)result)->_refCount);
            this->envMaskTexture = (NiSourceTexture*)result;
        }
    }
    return result;
}

// sub_1415288d0  name: BSLightingShaderMaterialMultiLayerParallax::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// sub_1415288d0: BSLightingShaderMaterialMultiLayerParallax::LoadBinary-style reader: base (sub_141524030), then five
// 4-byte reads (+0xB8,+0xBC,+0xC0,+0xC4,+0xC8) through the stream object at a2+0x2A0 (fn ptr at stream+0x18 (stream,dst,4,&sz,1)),
// each adding the bytes-read result to stream+8.
void BSLightingShaderMaterialMultiLayerParallax::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415288d0);
    int readSize;  // src: GUESS (low) read-size scratch passed as &sz
    this->BSLightingShaderMaterialBase::SaveBinary(kStream);
    // stream->oStr is the binary stream; its +0x18 slot is the read callback, +8 the byte counter
    NiBinaryStream* binStream = kStream->oStr;  // src: GUESS (medium)
    readSize = 4;
    int bytesRead0 = ((ReadFn)binStream->_writeFn)(binStream, &this->parallaxLayerThickness, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead0;
    NiBinaryStream* binStream1 = kStream->oStr;  // src: GUESS (medium)
    int bytesRead1 = ((ReadFn)binStream1->_writeFn)(binStream1, &this->parallaxRefractionScale, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    *(int*)&binStream1->_absoluteCurrentPos += bytesRead1;
    NiBinaryStream* binStream2 = kStream->oStr;  // src: GUESS (medium)
    int bytesRead2 = ((ReadFn)binStream2->_writeFn)(binStream2, &this->parallaxInnerLayerUScale, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
    NiBinaryStream* binStream3 = kStream->oStr;  // src: GUESS (medium)
    int bytesRead3 = ((ReadFn)binStream3->_writeFn)(binStream3, &this->parallaxInnerLayerVScale, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    *(int*)&binStream3->_absoluteCurrentPos += bytesRead3;
    NiBinaryStream* binStream4 = kStream->oStr;  // src: GUESS (medium)
    int result = ((ReadFn)binStream4->_writeFn)(binStream4, &this->envmapScale, 4, &readSize, 1);  // src: GUESS (medium)
    *(int*)&binStream4->_absoluteCurrentPos += result;
    return;
}

// sub_141528a00  name: BSLightingShaderMaterialMultiLayerParallax::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// hosts2 fix: the read is the fn pointer at stream+0x10 (retail call [rax+0x10] with rax = stream); it was called
// through the stream VTABLE (+0x10 = slot 2 Seek), seeking by a pointer value -> the next blocks read past EOF.
void BSLightingShaderMaterialMultiLayerParallax::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141528a00);
    NiStream* streamBytes = kStream;  // src: GUESS (medium)
    int bytesRead;  // src: GUESS (medium)
    NiBinaryStream* iStr;  // src: GUESS (high)
    int readSize;  // src: GUESS (medium)
    this->BSLightingShaderMaterialBase::LoadBinary(kStream);
    iStr = streamBytes->iStr;
    readSize = 4;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->parallaxLayerThickness, 4, &readSize, 1);
    readSize = 4;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = streamBytes->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->parallaxRefractionScale, 4, &readSize, 1);
    readSize = 4;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = streamBytes->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->parallaxInnerLayerUScale, 4, &readSize, 1);
    readSize = 4;
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    iStr = streamBytes->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->parallaxInnerLayerVScale, 4, &readSize, 1);
    *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    // version gate: the envmap scale exists only in newer streams
    if ((int)streamBytes->header.version <= 0x4A) {
        *(int*)&this->envmapScale = 0;
    } else {
        iStr = streamBytes->iStr;
        readSize = 4;
        bytesRead = (((int (*)(void*, void*, int, int*, int))iStr->_readFn))(iStr, &this->envmapScale, 4, &readSize, 1);
        *(int*)&iStr->_absoluteCurrentPos += bytesRead;
    }
    return;  // src: GUESS (low)
}

// sub_141529070  name: BSLightingShaderMaterialMultiLayerParallax::~BSLightingShaderMaterialMultiLayerParallax  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialMultiLayerParallax() override)
// sub_141529070 -- BSLightingShaderMaterialMultiLayerParallax scalar deleting destructor (flags bit0 = also free the 0xd0-byte object).
BSLightingShaderMaterialMultiLayerParallax* BSLightingShaderMaterialMultiLayerParallax::DeletingDtor(unsigned flags) {
    SKD_FN(141529070);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0xd0);
    return this;
}

// sub_141528820  name: BSLightingShaderMaterialMultiLayerParallax::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// Pack non-null member pointers from object into output array and return count.
unsigned int BSLightingShaderMaterialMultiLayerParallax::GetTextures_141528820(uint64_t* out /* src: GUESS (medium) */) {
    SKD_FN(141528820);
    unsigned int count = 0;

    uint64_t diffuseTexture = (uint64_t)this->diffuseTexture;
    if (diffuseTexture) {
        out[0] = diffuseTexture;
        count = 1;
    }

    uint64_t normalTexture = (uint64_t)this->normalTexture;
    if (normalTexture)
        out[count++] = normalTexture;

    uint64_t rimSoftLightingTexture = (uint64_t)this->rimSoftLightingTexture;
    if (rimSoftLightingTexture)
        out[count++] = rimSoftLightingTexture;

    uint64_t specularBackLightingTexture = (uint64_t)this->specularBackLightingTexture;
    if (specularBackLightingTexture)
        out[count++] = specularBackLightingTexture;

    uint64_t layerTexture = (uint64_t)this->layerTexture;
    if (layerTexture)
        out[count++] = layerTexture;

    uint64_t envTexture = (uint64_t)this->envTexture;
    if (envTexture)
        out[count++] = envTexture;

    uint64_t envMaskTexture = (uint64_t)this->envMaskTexture;
    if (envMaskTexture)
        out[count++] = envMaskTexture;

    return count;
}
