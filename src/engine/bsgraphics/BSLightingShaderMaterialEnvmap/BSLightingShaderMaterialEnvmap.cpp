// BSLightingShaderMaterialEnvmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialEnvmap.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSLightingShaderMaterialEnvmap.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
#include <windows.h>
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
extern "C" char DAT_141b3fe60[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long param_1, long long param_2);  // 1415237e0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSCRC32_GenerateCRC_e2510(void* dst, const void* src, int n);  // 140ce2510
namespace {
struct Rec16 {
    unsigned lo;
    unsigned hi;
    float f;
    int r;
};
}
extern "C" long long DAT_143336448;
namespace {
struct LockRelease {
    volatile long* p;
    ~LockRelease() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" unsigned long long BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase*, char, char, char, unsigned char, char, unsigned long long, unsigned long long);  // 141523f00
extern "C" NiSourceTexture* DAT_143336430;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141524a60  name: BSLightingShaderMaterialEnvmap::BSLightingShaderMaterialEnvmap  // src: LE_MAP (??0BSLightingShaderMaterialEnvmap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialEnvmap::Ctor)
// sub_141524a60: ctor for BSLightingShaderMaterialEnvmap-like object; base ctor, vptr, zero fields, float 1.0 at +0xb0, returns this
BSLightingShaderMaterialEnvmap* BSLightingShaderMaterialEnvmap::Construct() {
    SKD_FN(141524a60);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialEnvmap_vftable;
    this->envTexture = nullptr;  // zero env texture and mask pointers
    this->envMaskTexture = nullptr;
    this->envMapScale = 1.0f;  // default envmap scale
    return this;
}

// sub_141524ab0  name: BSLightingShaderMaterialEnvmap::~BSLightingShaderMaterialEnvmap  // src: FO4_PDB (order: between 1415248c0 and 141524b80; position, no other candidate close, 1 direct neighbour paired; FO4 size 159, here 200)
void BSLightingShaderMaterialEnvmap::Destruct() {
    SKD_FN(141524ab0);
    *(void**)this = BSLightingShaderMaterialEnvmap_vftable;
    NiSourceTexture* envTextureRef = this->envTexture;  // src: GUESS (medium)
    if (envTextureRef) {
        this->envTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)envTextureRef + 2, -1) == 1)
            envTextureRef->DeleteThis();
    }
    NiSourceTexture* envMaskTextureRef = this->envMaskTexture;  // src: GUESS (medium)
    if (envMaskTextureRef) {
        this->envMaskTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)envMaskTextureRef + 2, -1) == 1)
            envMaskTextureRef->DeleteThis();
    }
    NiSourceTexture* envMaskTextureRef2 = this->envMaskTexture;  // src: GUESS (low)
    if (envMaskTextureRef2 && _InterlockedExchangeAdd((volatile long*)envMaskTextureRef2 + 2, -1) == 1)
        envMaskTextureRef2->DeleteThis();
    NiSourceTexture* envTextureRef2 = this->envTexture;  // src: GUESS (low)
    if (envTextureRef2 && _InterlockedExchangeAdd((volatile long*)envTextureRef2 + 2, -1) == 1)
        envTextureRef2->DeleteThis();
    this->BSLightingShaderMaterialBase::Destruct();  // tail-call to base dtor
}

// sub_141524b80  name: BSLightingShaderMaterialEnvmap::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Allocates and initializes a BSLightingShaderMaterialEnvmap (0xB8 bytes) via the MM singleton.
void* BSLightingShaderMaterialEnvmap::Create() {
    SKD_FN(141524b80);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialEnvmap* p = (BSLightingShaderMaterialEnvmap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);
        if (!p)
            return nullptr;
        p->BSLightingShaderMaterialBase::Construct();
        *(void**)p = BSLightingShaderMaterialEnvmap_vftable;
        p->envTexture = 0;
        p->envMaskTexture = 0;
        p->envMapScale = 1.0f;
        return p;
    } catch (...) {
        throw;
    }
}

// sub_141524c20  name: BSLightingShaderMaterialEnvmap::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
void BSLightingShaderMaterialEnvmap::CopyMembers(BSShaderMaterial* other) {
    SKD_FN(141524c20);
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)other);
    // swap envTexture: take a ref on the new one, release the old one
    NiSourceTexture* oldEnvTexture = this->envTexture;  // src: GUESS (medium)
    char* newEnvTexture = (char*)((BSLightingShaderMaterialEnvmap*)other)->envTexture;  // src: GUESS (medium)
    if (((char*)oldEnvTexture) != newEnvTexture) {
        if (newEnvTexture)
            _InterlockedIncrement((volatile long*)&((NiSourceTexture*)newEnvTexture)->_refCount);
        *(char**)&this->envTexture = newEnvTexture;
        if (oldEnvTexture && _InterlockedExchangeAdd((volatile long*)&oldEnvTexture->_refCount, -1) == 1)
            oldEnvTexture->DeleteThis();
    }
    // swap envMaskTexture: same ref-count handling as above
    NiSourceTexture* oldEnvMaskTexture = this->envMaskTexture;  // src: GUESS (medium)
    char* newEnvMaskTexture = (char*)((BSLightingShaderMaterialEnvmap*)other)->envMaskTexture;  // src: GUESS (medium)
    if (((char*)oldEnvMaskTexture) != newEnvMaskTexture) {
        if (newEnvMaskTexture)
            _InterlockedIncrement((volatile long*)&((NiSourceTexture*)newEnvMaskTexture)->_refCount);
        *(char**)&this->envMaskTexture = newEnvMaskTexture;
        if (oldEnvMaskTexture && _InterlockedExchangeAdd((volatile long*)&oldEnvMaskTexture->_refCount, -1) == 1)
            oldEnvMaskTexture->DeleteThis();
    }
    // envMapScale is copied as raw bits
    unsigned int envMapScaleBits = *(unsigned int*)&((BSLightingShaderMaterialEnvmap*)other)->envMapScale;  // src: GUESS (medium)
    *(unsigned int*)&this->envMapScale = envMapScaleBits;
    return;  // src: GUESS (low)
}

// sub_141524ce0  name: BSLightingShaderMaterialEnvmap::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
unsigned BSLightingShaderMaterialEnvmap::ComputeCRC32(int crcSeed /* src: GUESS (low) */) {
    SKD_FN(141524ce0);
    Rec16 rec;  // src: GUESS (medium) packed hash input
    unsigned out[4];  // src: GUESS (medium) output buffer, out[0] returned
    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        const char* texPath4 = ((char* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 4);  // src: GUESS (low) texture name, slot 4
        BSCRC32_GenerateCRC_e2240(&rec.lo, texPath4, 0);
        const char* texPath5 = ((char* (*)(void*, int))(*(const BSTextureSet_vtbl**)(this->textureSet))->GetTexturePath)(this->textureSet, 5);  // src: GUESS (low) texture name, slot 5
        BSCRC32_GenerateCRC_e2240(&rec.hi, texPath5, 0);
    } else {
        rec.lo = 0;
    }
    rec.f = this->envMapScale;
    rec.r = this->BSLightingShaderMaterialBase::ComputeCRC32(crcSeed);
    BSCRC32_GenerateCRC_e2510(out, &rec, 0x10);
    return out[0];
}

// sub_141524d90  name: BSLightingShaderMaterialEnvmap::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
// Spin-locked swap of refcounted ref at this+0x78 (guarded by this+0x98), with callee dispatch.
long long BSLightingShaderMaterialEnvmap::OnLoadTextureSet(void* loadContext /* src: COMMONLIB (a_arg1, std::uint64_t) */, volatile long* textureSet /* src: COMMONLIB (a_textureSet, BSTextureSet*) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(141524d90);
    long long result = (long long)this->diffuseTexture;  // src: GUESS (medium) (cached first field, compared against sentinel)
    if (result == 0 || result == g_pNiSourceTexture_12) {
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(loadContext, (long long*)textureSet, extra);
        volatile long* lock = (volatile long*)&this->textureSetLock;  // src: GUESS (high) (spin lock at +0x98)
        while (_InterlockedCompareExchange(lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        LockRelease g{lock};  // src: GUESS (low) (RAII guard that releases the spin lock)
        if (textureSet) {
            BSTextureSet* oldTextureSet = this->textureSet;  // src: GUESS (medium) (previous ref being replaced)
            if (((volatile long*)oldTextureSet) != textureSet) {
                _InterlockedIncrement(textureSet + 2);
                *(volatile long**)&this->textureSet = textureSet;
                if (oldTextureSet) {
                    if (_InterlockedExchangeAdd((volatile long*)oldTextureSet + 2, -1) == 1)
                        oldTextureSet->DeleteThis();
                }
            }
        }
        BSTextureSet* curTextureSet = this->textureSet;  // src: GUESS (medium) (current ref after swap)
        if (curTextureSet) {
            // Slots 0x130 on BSTextureSet: fetch the envmap and envmask textures by index.
            ((void (*)(volatile long*, long long, char*))(*(const BSTextureSet_vtbl**)(curTextureSet))->SetTexture)((volatile long*)curTextureSet, 4, (char*)&this->envTexture);
            ((void (*)(volatile long*, long long, char*))(*(const BSTextureSet_vtbl**)(curTextureSet))->SetTexture)((volatile long*)curTextureSet, 5, (char*)&this->envMaskTexture);
        }
        return (long long)lock;
    }
    return result;
}

// sub_141524e90  name: BSLightingShaderMaterialEnvmap::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
// sub_141524e90: call sub_141523e50(this), then release refcounted ptrs at +0xa0 and +0xa8.
void BSLightingShaderMaterialEnvmap::ClearTextures() {
    SKD_FN(141524e90);
    this->BSLightingShaderMaterialBase::ClearTextures();
    // Each texture: clear the slot, then drop its refcount and destroy on last release.
    NiSourceTexture* envTexture = this->envTexture;
    if (envTexture) {
        this->envTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)envTexture + 2, -1) == 1)
            envTexture->DeleteThis();
    }
    NiSourceTexture* envMaskTexture = this->envMaskTexture;
    if (envMaskTexture) {
        this->envMaskTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)envMaskTexture + 2, -1) == 1)
            envMaskTexture->DeleteThis();
    }
}

// sub_141524f10  name: BSLightingShaderMaterialEnvmap::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141524f10: forwards 8 args to sub_141523f00, then lazily caches the global singleton into this+0xA0 with an interlocked addref.
void BSLightingShaderMaterialEnvmap::ReceiveValuesFromRootMaterial(bool a_skinned__p /* src: GUESS (medium) */, bool a_rimLighting__p /* src: GUESS (medium) */, bool a_softLighting__p /* src: GUESS (medium) */, bool a_backLighting__p /* src: GUESS (medium) */, bool a_MSN__p /* src: GUESS (medium) */, void* arg7__p /* src: GUESS (low) */, void* arg8__p /* src: GUESS (low) */) {
    SKD_FN(141524f10);
    char a_skinned = a_skinned__p;
    char a_rimLighting = a_rimLighting__p;
    char a_softLighting = a_softLighting__p;
    unsigned char a_backLighting = a_backLighting__p;
    char a_MSN = a_MSN__p;
    unsigned long long extraFlags = (unsigned long long)arg7__p;
    unsigned long long extraState = (unsigned long long)arg8__p;
    // forward all args first; the envTexture cache below is filled afterwards
    unsigned long long ret /* src: GUESS (low) */ = BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, extraFlags, extraState);
    if (!this->envTexture) {
        ret = (unsigned long long)g_pNiSourceTexture_9;
        if (ret) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)ret)->_refCount);
            this->envTexture = (NiSourceTexture*)ret;
        }
    }
    return;  // src: GUESS (low)
}

// sub_141524f80  name: BSLightingShaderMaterialEnvmap::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// sub_141524f80 -- collect the non-null texture slots (+0x48,+0x58,+0x60,+0x68,+0xa0,+0xa8) into textures[]; returns the count.
unsigned BSLightingShaderMaterialEnvmap::GetTextures(void** textures /* src: GUESS (medium) */) {
    SKD_FN(141524f80);
    unsigned n = 0;
    NiSourceTexture* tex;  // src: GUESS (medium)
    tex = this->diffuseTexture;
    if (tex) {
        textures[0] = tex;
        n = 1;
    }
    tex = this->normalTexture;
    if (tex) { textures[n++] = tex; }
    tex = this->rimSoftLightingTexture;
    if (tex) { textures[n++] = tex; }
    tex = this->specularBackLightingTexture;
    if (tex) { textures[n++] = tex; }
    tex = this->envTexture;
    if (tex) { textures[n++] = tex; }
    tex = this->envMaskTexture;
    if (tex) {
        textures[n] = tex;
        return n + 1;
    }
    return n;
}

// sub_141525020  name: BSLightingShaderMaterialEnvmap::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// Calls sub_141524030, then vtable[0x18] on a2->[0x2a0] with a1+0xb0 and count 4; accumulates result at +8.
void BSLightingShaderMaterialEnvmap::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141525020);
    this->BSLightingShaderMaterialBase::SaveBinary(kStream);
    // oStr is the output stream; the vtable call below writes through it as raw bytes
    NiBinaryStream* oStr = kStream->oStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, char*, int, int*, int))oStr->_writeFn))(oStr, (char*)&this->envMapScale, 4, &count, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += result;
    return;
}

// sub_141525080  name: BSLightingShaderMaterialEnvmap::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_141525080: forwards to sub_1415241d0, then calls fn at (a2+0x298)->+0x10 and accumulates its result into (a2+0x298)->+8
void BSLightingShaderMaterialEnvmap::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141525080);
    this->BSLightingShaderMaterialBase::LoadBinary(kStream);
    NiBinaryStream* binStream = kStream->iStr;
    int expectedSize = 4;  // src: GUESS (low) (in/out size passed by pointer)
    // read via the stream's _readFn; returns the count, which is added to the stream position
    int bytesRead = ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(binStream, &this->envMapScale, 4, &expectedSize, 1);  // src: GUESS (medium) (read count returned by stream call)
    binStream->_absoluteCurrentPos += bytesRead;
    return;  // src: GUESS (low)
}

// sub_141528ca0  name: BSLightingShaderMaterialEnvmap::~BSLightingShaderMaterialEnvmap  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialEnvmap() override)
BSLightingShaderMaterialEnvmap* BSLightingShaderMaterialEnvmap::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141528ca0);
    BSLightingShaderMaterialEnvmap* self = this;
    *(void**)self = BSLightingShaderMaterialEnvmap_vftable;

    // Refcount lives at +8 of the referenced object; decrement and release on zero.
    NiSourceTexture* envTexRef = this->envTexture;  // src: GUESS (medium)
    if (envTexRef) {
        this->envTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)envTexRef + 2, -1) == 1)
            envTexRef->DeleteThis();
    }

    NiSourceTexture* envMaskRef = this->envMaskTexture;  // src: GUESS (medium)
    if (envMaskRef) {
        this->envMaskTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)envMaskRef + 2, -1) == 1)
            envMaskRef->DeleteThis();
    }

    // Re-read of the env-mask slot: the code releases it again if still non-null.
    NiSourceTexture* envMaskRefAgain = this->envMaskTexture;  // src: GUESS (low)
    if (envMaskRefAgain && _InterlockedExchangeAdd((volatile long*)envMaskRefAgain + 2, -1) == 1)
        envMaskRefAgain->DeleteThis();

    // Re-read of the env slot, same release pattern.
    NiSourceTexture* envRefAgain = this->envTexture;  // src: GUESS (low)
    if (envRefAgain && _InterlockedExchangeAdd((volatile long*)envRefAgain + 2, -1) == 1)
        envRefAgain->DeleteThis();

    self->BSLightingShaderMaterialBase::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0xb8);
    return self;
}
