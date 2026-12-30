// BSLightingShaderMaterialEye: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialEye.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialEye.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_1415253e0_record: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415253e0_record {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
}
extern "C" char DAT_141b3fed8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* BSLightingShaderMaterialBase_dtor_23680(void* self);  // 141523680
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415250e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415250e0_this {
    unsigned char _pad_0[0xB8];
    unsigned char leftEyeY[0x4];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float leftEyeZ;                        // BC  src: GUESS (low)
    unsigned char rightEyeX[0x4];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float rightEyeY;                        // C4  src: GUESS (low)
    unsigned int rightEyeZ;                 // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415250e0_this) == 0xCC, "Struct_1415250e0_this layout");
}
static inline void release_ref(char* obj) {
    volatile long* rc = (volatile long*)(obj + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long self, long long param_2);  // 1415237e0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSCRC32_GenerateCRC_e2510(void* dst, const void* src, unsigned n);  // 140ce2510
namespace {
struct Blob {
    unsigned a;
    unsigned b;
    unsigned char q[16];
    float c0;
    float c4;
    float c8;
    int r;
};
}
extern "C" long long DAT_143336448;
extern "C" void BSLightingShaderMaterialBase_LoadTextureSet(BSLightingShaderMaterialBase* self, void* a2, void* a3);  // 141523d20
extern "C" void BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* p, char a2, char a3, char a4, unsigned char a5, char a6, void* a7, void* a8);  // 141523f00
extern "C" NiSourceTexture* DAT_143336430;  // class: NiSourceTexture (te: heap scan)
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415250e0  name: BSLightingShaderMaterialEye::BSLightingShaderMaterialEye  // src: LE_MAP (??0BSLightingShaderMaterialEye@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialEye::Ctor)
BSLightingShaderMaterialEye* BSLightingShaderMaterialEye::Construct() {
    SKD_FN(1415250e0);
    // construct the base material first, then install the eye vtable
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialEye_vftable;
    // clear env textures and the env scale/eye-center block (overlapping stores kept as-is)
    this->envTexture = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->envMaskTexture = 0;
    *(unsigned long long*)&this->envMapScale = 0x3F800000;
    *(unsigned long long*)((Struct_1415250e0_this*)this)->leftEyeY = 0;
    *(unsigned long long*)((Struct_1415250e0_this*)this)->rightEyeX = 0;
    ((Struct_1415250e0_this*)this)->rightEyeZ = 0;
    this->eyeCenter[0].x = NiPoint3_ZERO;
    this->eyeCenter[0].y = g_HighProcessData_ctor_float;
    ((Struct_1415250e0_this*)this)->leftEyeZ = g_HighProcessData_ctor_float_2;
    this->eyeCenter[1].x = NiPoint3_ZERO;
    ((Struct_1415250e0_this*)this)->rightEyeY = g_HighProcessData_ctor_float;
    *(float*)&((Struct_1415250e0_this*)this)->rightEyeZ = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1415251a0  name: BSLightingShaderMaterialEye::~BSLightingShaderMaterialEye  // src: FO4_PDB (order: between 141525080 and 141525270; position, no other candidate close, 2 direct neighbours paired; FO4 size 159, here 200)
void* BSLightingShaderMaterialEye::Destruct() {
    SKD_FN(1415251a0);
    // vtable pointer is stored at offset 0 (not modelled in the header)
    *(void**)this = BSLightingShaderMaterialEye_vftable;
    // envTexture / envMaskTexture are cleared before release so a re-entrant dtor sees null
    NiSourceTexture* envTexture = this->envTexture;
    if (envTexture) {
        this->envTexture = nullptr;
        release_ref((char*)envTexture);
    }
    NiSourceTexture* envMaskTexture = this->envMaskTexture;
    if (envMaskTexture) {
        this->envMaskTexture = nullptr;
        release_ref((char*)envMaskTexture);
    }
    // second pass: release anything re-assigned during the first pass
    envMaskTexture = this->envMaskTexture;
    if (envMaskTexture)
        release_ref((char*)envMaskTexture);
    envTexture = this->envTexture;
    if (envTexture)
        release_ref((char*)envTexture);
    return BSLightingShaderMaterialBase_dtor_23680(this);
}

// sub_141525270  name: BSLightingShaderMaterialEye::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_141525270: MM singleton guard, alloc 0xD0 bytes, construct via sub_1415250e0 if non-null, else 0.
void* BSLightingShaderMaterialEye::Create() {
    SKD_FN(141525270);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialEye* mem = static_cast<BSLightingShaderMaterialEye*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0, false));  // src: GUESS (medium) raw 0xD0-byte allocation, sized for BSLightingShaderMaterialEye (sizeof = 0xD0)
        if (mem)
            return mem->Construct();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_1415252e0  name: BSLightingShaderMaterialEye::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
void BSLightingShaderMaterialEye::CopyMembers(BSShaderMaterial* apSource /* name src: FO4_PDB */) {
    SKD_FN(1415252e0);
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)apSource);
    // other is the same object viewed as the Eye material (fields at +0xA0 and up)
    BSLightingShaderMaterialEye* src = (BSLightingShaderMaterialEye*)apSource;  // src: GUESS (medium)
    NiSourceTexture* oldEnvTexture = this->envTexture;  // src: GUESS (medium)
    NiSourceTexture* newEnvTexture = src->envTexture;  // src: GUESS (medium)
    if (oldEnvTexture != newEnvTexture) {
        if (newEnvTexture)
            _InterlockedIncrement((volatile long*)&newEnvTexture->_refCount);
        this->envTexture = newEnvTexture;
        if (oldEnvTexture && _InterlockedExchangeAdd((volatile long*)&oldEnvTexture->_refCount, -1) == 1)
            oldEnvTexture->DeleteThis();
    }
    NiSourceTexture* oldEnvMaskTexture = this->envMaskTexture;  // src: GUESS (medium)
    NiSourceTexture* newEnvMaskTexture = src->envMaskTexture;  // src: GUESS (medium)
    if (oldEnvMaskTexture != newEnvMaskTexture) {
        if (newEnvMaskTexture)
            _InterlockedIncrement((volatile long*)&newEnvMaskTexture->_refCount);
        this->envMaskTexture = newEnvMaskTexture;
        if (oldEnvMaskTexture && _InterlockedExchangeAdd((volatile long*)&oldEnvMaskTexture->_refCount, -1) == 1)
            oldEnvMaskTexture->DeleteThis();
    }
    // POD copy: floats are moved as raw dwords
    this->envMapScale = src->envMapScale;
    this->eyeCenter[0].x = src->eyeCenter[0].x;
    this->eyeCenter[0].y = src->eyeCenter[0].y;
    this->eyeCenter[0].z = src->eyeCenter[0].z;
    this->eyeCenter[1].x = src->eyeCenter[1].x;
    this->eyeCenter[1].y = src->eyeCenter[1].y;
    unsigned int r = *(unsigned int*)&src->eyeCenter[1].z;  // src: GUESS (medium)
    *(unsigned int*)&this->eyeCenter[1].z = r;
    return (void)((long long)r);
}

// sub_1415253e0  name: BSLightingShaderMaterialEye::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_1415253e0: builds a 0x28-byte record from this+0x78 vtable results and this+0xB0..0xC8 fields, then returns sub_141523a30-derived dword
unsigned BSLightingShaderMaterialEye::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(1415253e0);
    Blob record;  // src: GUESS (medium)
    unsigned crc;  // src: GUESS (medium)
    *(long long*)&record.c4 = 0;
    BSTextureSet* textureSet = this->textureSet;
    _mm_storeu_ps((float*)&((Struct_1415253e0_record*)(&record))->unk0C[0], _mm_setzero_ps());
    if (textureSet) {
        // hash the names of texture slots 4 and 5 when a texture set is present
        void* str = ((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 4);  // src: GUESS (low)
        BSCRC32_GenerateCRC_e2240(&record.a, (const char*)str, 0);  // BSCRC32::Calculate  // src: GUESS (low)
        BSTextureSet* reloadedTextureSet = this->textureSet;  // src: GUESS (low)
        str = ((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(reloadedTextureSet))->GetTexturePath)(reloadedTextureSet, 5);
        BSCRC32_GenerateCRC_e2240(&record.b, (const char*)str, 0);  // BSCRC32::Calculate  // src: GUESS (low)
    } else {
        *(long long*)&record.a = 0;
    }
    float eyeCenterY = this->eyeCenter[1].y;  // src: GUESS (low)
    _mm_storeu_ps((float*)record.q, _mm_loadu_ps(&this->envMapScale));
    record.c0 = this->eyeCenter[1].x;
    record.c8 = this->eyeCenter[1].z;
    record.c4 = eyeCenterY;
    record.r = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);  // BSLightingShaderMaterialBase::ComputeCRC32
    BSCRC32_GenerateCRC_e2510(&crc, &record, 0x28);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_1415254c0  name: BSLightingShaderMaterialEye::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
// sub_1415254c0: guarded spinlock section that swaps a refcounted object at this+0x78 and notifies it via vtable slot 0x130.
long long BSLightingShaderMaterialEye::OnLoadTextureSet(void* loadContext /* src: GUESS (low) */, volatile long* newTextureSet /* src: GUESS (medium) */) {
    SKD_FN(1415254c0);
    long long diffuseTexBits = (long long)this->diffuseTexture;  // src: GUESS (high)
    if (!diffuseTexBits || diffuseTexBits == g_pNiSourceTexture_12) {
        BSLightingShaderMaterialBase_LoadTextureSet(this, loadContext, (void*)newTextureSet);
        // spin until the texture-set lock is acquired
        volatile long* lock = (volatile long*)&this->textureSetLock;  // src: GUESS (high)
        while (_InterlockedCompareExchange(lock, 1, 0)) {
            Sleep(0);
        }
        _mm_mfence();
        if (newTextureSet) {
            BSTextureSet* prevTextureSet = this->textureSet;  // src: GUESS (medium)
            if (((volatile long*)prevTextureSet) != newTextureSet) {
                _InterlockedIncrement(newTextureSet + 2);
                *(volatile long**)&this->textureSet = newTextureSet;
                if (prevTextureSet) {
                    // last reference dropped: release the old texture set
                    if (_InterlockedExchangeAdd((volatile long*)prevTextureSet + 2, -1) == 1) {
                        prevTextureSet->DeleteThis();
                    }
                }
            }
        }
        BSTextureSet* curTextureSet = this->textureSet;  // src: GUESS (medium)
        if (curTextureSet) {
            // notify the texture set of the eye env / env-mask textures (slots 4 and 5)
            curTextureSet->SetTexture(4, (NiSourceTexture*)&this->envTexture);
            curTextureSet->SetTexture(5, (NiSourceTexture*)&this->envMaskTexture);
        }
        diffuseTexBits = (long long)lock;
        if (lock) {
            // release the lock
            *lock = 0;
            _mm_mfence();
        }
    }
    return diffuseTexBits;  // src: GUESS (low)
}

// sub_1415255c0  name: BSLightingShaderMaterialEye::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
void BSLightingShaderMaterialEye::ClearTextures() {
    SKD_FN(1415255c0);
    // Base class clears its own textures first, then the eye-specific ones.
    this->BSLightingShaderMaterialBase::ClearTextures();
    NiSourceTexture* envTexture = this->envTexture;
    if (envTexture) {
        this->envTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&envTexture->_refCount, -1) == 1)
            envTexture->DeleteThis();
    }
    NiSourceTexture* envMaskTexture = this->envMaskTexture;
    if (envMaskTexture) {
        this->envMaskTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&envMaskTexture->_refCount, -1) == 1)
            envMaskTexture->DeleteThis();
    }
}

// sub_141525640  name: BSLightingShaderMaterialEye::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
__int64 BSLightingShaderMaterialEye::ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* a_extra7 /* src: GUESS (low) forwarded untouched to base */, void* a_extra8 /* src: GUESS (low) forwarded untouched to base */) {
    SKD_FN(141525640);
    __int64 texture;  // src: GUESS (medium) last texture loaded, also the return value
    // Forward to the base implementation first, then fill in the env textures if they are empty.
    BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, a_extra7, a_extra8);
    if (!this->envTexture) {
        texture = (__int64)g_pNiSourceTexture_9;
        if (g_pNiSourceTexture_9) {
            _InterlockedIncrement((volatile long*)&g_pNiSourceTexture_9->_refCount);
            this->envTexture = (NiSourceTexture*)texture;
        }
    }
    if (!this->envMaskTexture) {
        texture = (__int64)(*(void**)&g_pNiSourceTexture_12);
        if (g_pNiSourceTexture_12) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)(*(void**)&g_pNiSourceTexture_12))->_refCount);
            this->envMaskTexture = (NiSourceTexture*)texture;
        }
    }
    return texture;  // src: GUESS (low)
}

// sub_141525770  name: BSLightingShaderMaterialEye::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// Calls sub_141524030, then an object-held function pointer (+0x18) whose result is added to obj+8, then two sub_140edc070 calls.
void BSLightingShaderMaterialEye::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141525770);
    typedef int (*Fn)(char*, char*, int, int*, int);  // src: GUESS (low)
    this->BSLightingShaderMaterialBase::SaveBinary(kStream);
    NiBinaryStream* obj = kStream->oStr;  // src: GUESS (low)
    int v = 4;  // src: GUESS (low)
    // envMapScale is passed by address to the callee as an output slot
    *(int*)&obj->_absoluteCurrentPos += ((Fn)obj->_writeFn)((char*)obj, (char*)&this->envMapScale, 4, &v, 1);
    NiPoint3_SaveBinary((char*)this->eyeCenter, kStream);
    NiPoint3_SaveBinary((char*)&this->eyeCenter[1], kStream);
}

// sub_1415257f0  name: BSLightingShaderMaterialEye::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_1415257f0: calls sub_1415241d0, then indirect add into [obj+8], then two sub_140edbfb0 calls (tail).
void BSLightingShaderMaterialEye::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415257f0);
    typedef int (*Fn)(char*, char*, int, int*, int);
    int elementSize;  // src: GUESS (low)
    this->BSLightingShaderMaterialBase::LoadBinary(kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium)
    elementSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += ((Fn)binStream->_readFn)((char*)binStream, (char*)&this->envMapScale, 4, &elementSize, 1);
    ReadNiPoint3((char*)&this->eyeCenter[0], kStream);
    ReadNiPoint3((char*)&this->eyeCenter[1], kStream);
}

// sub_141528d90  name: BSLightingShaderMaterialEye::~BSLightingShaderMaterialEye  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialEye() override)
BSLightingShaderMaterialEye* BSLightingShaderMaterialEye::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141528d90);
    try {
        *(void**)this = BSLightingShaderMaterialEye_vftable;
        // envTexture and envMaskTexture are released by hand here (refcount at +8)
        NiSourceTexture* envRef = this->envTexture;  // src: GUESS (medium)
        if (envRef) {
            this->envTexture = 0;
            if (_InterlockedExchangeAdd((volatile long*)envRef + 2, -1) == 1)
                envRef->DeleteThis();
        }
        NiSourceTexture* envMaskRef = this->envMaskTexture;  // src: GUESS (medium)
        if (envMaskRef) {
            this->envMaskTexture = 0;
            if (_InterlockedExchangeAdd((volatile long*)envMaskRef + 2, -1) == 1)
                envMaskRef->DeleteThis();
        }
        // second pass: re-read both fields in case they were not cleared above
        NiSourceTexture* envMaskRef2 = this->envMaskTexture;  // src: GUESS (medium)
        if (envMaskRef2 && _InterlockedExchangeAdd((volatile long*)envMaskRef2 + 2, -1) == 1)
            envMaskRef2->DeleteThis();
        NiSourceTexture* envRef2 = this->envTexture;  // src: GUESS (medium)
        if (envRef2 && _InterlockedExchangeAdd((volatile long*)envRef2 + 2, -1) == 1)
            envRef2->DeleteThis();
        this->BSLightingShaderMaterialBase::Destruct();
        if (flags & 1)
            operator_delete_sized(this, 0xd0);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1415256d0  name: BSLightingShaderMaterialEye::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// Collects non-null child pointers from offsets 0x48, 0x58, 0x60, 0x68, 0xA0, 0xA8 into out array.
unsigned int BSLightingShaderMaterialEye::GetTextures(void** out) {
    SKD_FN(1415256d0);
    void** self = (void**)this;
    unsigned int count = 0;
    void* p = *(void**)&((BSLightingShaderMaterialEye*)self)->diffuseTexture;
    if (p) {
        out[0] = p;
        count = 1;
    }
    p = *(void**)&((BSLightingShaderMaterialEye*)self)->normalTexture;
    if (p) {
        out[count++] = p;
    }
    p = *(void**)&((BSLightingShaderMaterialEye*)self)->rimSoftLightingTexture;
    if (p) {
        out[count++] = p;
    }
    p = *(void**)&((BSLightingShaderMaterialEye*)self)->specularBackLightingTexture;
    if (p) {
        out[count++] = p;
    }
    p = *(void**)&((BSLightingShaderMaterialEye*)self)->envTexture;
    if (p) {
        out[count++] = p;
    }
    p = *(void**)&((BSLightingShaderMaterialEye*)self)->envMaskTexture;
    if (p) {
        out[count++] = p;
    }
    return count;
}
