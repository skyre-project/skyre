// BSLightingShaderMaterialParallax: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialParallax.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSLightingShaderMaterialParallax.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/BSShaderMaterial.h"
#include "types/BSTextureSet.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_141525e50_newTexture: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141525e50_newTexture {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_141525e50_newTexture) == 0x10, "Struct_141525e50_newTexture layout");
}

namespace {
// Struct_141526080_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141526080_ret {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_141526080_ret) == 0xC, "Struct_141526080_ret layout");
}
extern "C" char DAT_141b3ffc8[];
namespace {
struct RefRel {
    volatile long* p;
    __forceinline ~RefRel() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long self, long long param_2);  // 1415237e0
struct BSTextureSet;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* out, const char* in, int n);  // 140ce2510
extern "C" long long DAT_143336448;
namespace {
struct SpinRelease {
    volatile long* p;
    ~SpinRelease() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" __int64 BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(BSLightingShaderMaterialBase* material /* src: GUESS (low) */, char skinned /* src: GUESS (medium) */, char rimLighting /* src: GUESS (medium) */, char softLighting /* src: GUESS (medium) */, unsigned char backLighting /* src: GUESS (medium) */, char msn /* src: GUESS (medium) */, void* extra7 /* src: GUESS (low) */, void* extra8 /* src: GUESS (low) */);  // 141523f00
extern "C" NiSourceTexture* DAT_143336428;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141525cf0  name: BSLightingShaderMaterialParallax::BSLightingShaderMaterialParallax  // src: LE_MAP (??0BSLightingShaderMaterialParallax@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialParallax::Ctor)
// BSLightingShaderMaterialParallax ctor: base ctor, set vptr, zero +0xa0, return this.
BSLightingShaderMaterialParallax* BSLightingShaderMaterialParallax::Construct() {
    SKD_FN(141525cf0);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialParallax_vftable;
    // +0xa0 is the parallax-only heightTexture pointer, cleared to null
    this->heightTexture = 0;
    return this;
}

// sub_141525d30  name: BSLightingShaderMaterialParallax::~BSLightingShaderMaterialParallax  // src: FO4_PDB (order: between 141525c70 and 141525dc0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 127)
void BSLightingShaderMaterialParallax::Destruct() {
    SKD_FN(141525d30);
    // vtable pointer is the first qword of the object
    *(void**)this = BSLightingShaderMaterialParallax_vftable;
    {
        NiSourceTexture* heightRef = this->heightTexture;  // src: GUESS (medium)
        if (heightRef) {
            this->heightTexture = 0;
            if (_InterlockedExchangeAdd((volatile long*)heightRef + 2, -1) == 1)
                heightRef->DeleteThis();
        }
    }
    {
        RefRel r = {(volatile long*)this->heightTexture};
        (void)r;
    }
    this->BSLightingShaderMaterialBase::Destruct();
}

// sub_141525dc0  name: BSLightingShaderMaterialParallax::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Allocates a 0xA8-byte BSLightingShaderMaterialParallax, runs its init, sets vtable, returns it (or null).
void* BSLightingShaderMaterialParallax::Create() {
    SKD_FN(141525dc0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialParallax* material = (BSLightingShaderMaterialParallax*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8u, 0, false);  // src: GUESS (medium)
        if (!material)
            return nullptr;
        material->BSLightingShaderMaterialBase::Construct();  // base ctor runs first (src: GUESS (low))
        *(void**)material = BSLightingShaderMaterialParallax_vftable;  // vtable pointer
        material->heightTexture = 0;  // zero the trailing 8-byte pointer
        return material;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141525e50  name: BSLightingShaderMaterialParallax::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
long long BSLightingShaderMaterialParallax::CopyMembers_141525e50(BSShaderMaterial* src /* src: GUESS (high) */) {
    SKD_FN(141525e50);
    BSLightingShaderMaterialBase_CopyMembers((long long)this, (long long)src);
    NiSourceTexture* oldTexture = this->heightTexture;  // src: GUESS (medium) (previous heightTexture, released below)
    long long newTexture = *(long long*)((char*)src + 0xa0);  // src: GUESS (medium) (source heightTexture at 0xA0, no header member)
    if (((volatile long*)oldTexture) != (volatile long*)newTexture) {
        if (newTexture)
            _InterlockedIncrement((volatile long*)((Struct_141525e50_newTexture*)newTexture)->_refCount);  // +8 is NiSourceTexture::_refCount
        *(long long*)&this->heightTexture = newTexture;
        if (oldTexture) {
            newTexture = (unsigned int)_InterlockedExchangeAdd((volatile long*)((char*)oldTexture + 8), -1);
            if ((int)newTexture == 1)
                return ((long long (*)(volatile long*))(*(const NiSourceTexture_vtbl**)(oldTexture))->DeleteThis)((volatile long*)oldTexture);
        }
    }
    return newTexture;  // src: GUESS (low)
}

// sub_141525ec0  name: BSLightingShaderMaterialParallax::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_141525ec0: reads this->+0x78 vtable slot 0x128 (mode 3) into a string, calls BSCRC32::Calculate on it, then BSLightingShaderMaterialBase::ComputeCRC32 and CRC32Calculator::SizeOfSize to produce the result.
unsigned BSLightingShaderMaterialParallax::ComputeCRC32(int flags /* src: GUESS (low) */) {
    SKD_FN(141525ec0);
    unsigned crc;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x40..0x48 {nameBuf +0x0, baseCrc +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_nameBuf[0x0 + 0x10];
    using slf_nameBuf_t0 = unsigned;  // src: GUESS (low)
    slf_nameBuf_t0& nameBuf = *reinterpret_cast<slf_nameBuf_t0*>(slf_nameBuf + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_nameBuf_t0) <= 0x4, "splitlocal_fix: nameBuf overruns its retail slot");
    using slf_nameBuf_t1 = int;  // src: GUESS (low)
    slf_nameBuf_t1& baseCrc = *reinterpret_cast<slf_nameBuf_t1*>(slf_nameBuf + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_nameBuf_t1) <= 0x4, "splitlocal_fix: baseCrc overruns its retail slot");
    BSTextureSet* textureSet = this->textureSet;
    if (textureSet) {
        // Virtual slot 0x128 yields a name string for the texture set (mode 3).
        const char* texName = (char*)((void* (*)(void*, int))(*(const BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 3);  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&nameBuf, texName, 0);  // src: GUESS (low)
    } else {
        nameBuf = 0;
    }
    baseCrc = this->BSLightingShaderMaterialBase::ComputeCRC32(flags);  // src: GUESS (low)
    BSCRC32_GenerateCRC_e2510(&crc, (char*)&nameBuf, 8);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_141525f40  name: BSLightingShaderMaterialParallax::OnLoadTextureSet  // src: COMMONLIB (vtable slot 0x8: void OnLoadTextureSet(std::uint64_t a_arg1, BSTextureSet* a_textureSet) override)
// sub_141525f40: spin-lock at +0x98 guards swap of refcounted ptr at +0x78, then vcall +0x130 on it
long long BSLightingShaderMaterialParallax::OnLoadTextureSet(void* a_arg1 /* src: COMMONLIB (vtable slot 0x8 OnLoadTextureSet) */, volatile long* a_textureSet /* src: COMMONLIB (vtable slot 0x8 OnLoadTextureSet) */) {
    SKD_FN(141525f40);
    long long resultPtr = (long long)this->diffuseTexture;  // src: GUESS (low)
    if (!resultPtr || resultPtr == g_pNiSourceTexture_12) {
        this->BSLightingShaderMaterialBase::OnLoadTextureSet(a_arg1, (long long*)a_textureSet, 0);
        // spin-lock on textureSetLock (+0x98) while swapping textureSet
        SpinRelease g = {(volatile long*)&this->textureSetLock};  // src: GUESS (medium)
        while (_InterlockedCompareExchange(g.p, 1, 0))
            Sleep(0);
        _mm_mfence();
        if (a_textureSet) {
            BSTextureSet* prevTextureSet = this->textureSet;  // src: GUESS (medium)
            if (((volatile long*)prevTextureSet) != a_textureSet) {
                _InterlockedIncrement(a_textureSet + 2);
                *(volatile long**)&this->textureSet = a_textureSet;
                if (prevTextureSet) {
                    if (_InterlockedExchangeAdd((volatile long*)prevTextureSet + 2, -1) == 1)
                        prevTextureSet->DeleteThis();
                }
            }
        }
        BSTextureSet* textureSet = this->textureSet;
        if (textureSet)
            // vcall +0x130 on the current texture set, passing the height texture slot
            textureSet->SetTexture(3, (NiSourceTexture*)&this->heightTexture);
        resultPtr = (long long)&this->textureSetLock;
    }
    return resultPtr;  // src: GUESS (low)
}

// sub_141526030  name: BSLightingShaderMaterialParallax::ClearTextures  // src: COMMONLIB (vtable slot 0x9: void ClearTextures() override)
// sub_141526030 -- BSLightingShaderMaterial{Glowmap,Parallax,ParallaxOcc} vtable slot 0x9 (release textures):
void BSLightingShaderMaterialParallax::ClearTextures() {
    SKD_FN(141526030);
    this->BSLightingShaderMaterialBase::ClearTextures();
    NiSourceTexture* p = this->heightTexture;
    if (p) {
        this->heightTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            p->DeleteThis();
    }
}

// sub_141526080  name: BSLightingShaderMaterialParallax::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN) override)
void BSLightingShaderMaterialParallax::ReceiveValuesFromRootMaterial(bool skinned /* src: GUESS (medium) */, bool rimLighting /* src: GUESS (medium) */, bool softLighting /* src: GUESS (medium) */, bool backLighting /* src: GUESS (medium) */, bool msn /* src: GUESS (medium) */, void* extra7 /* src: GUESS (low) */, void* extra8 /* src: GUESS (low) */) {
    SKD_FN(141526080);
    Struct_141526080_ret* ret;  // src: GUESS (high) (return value, reused as cache temp)
    ret = (Struct_141526080_ret*)BSLightingShaderMaterialBase_ReceiveValuesFromRootMaterial(this, skinned, rimLighting, softLighting, backLighting, msn, extra7, extra8);  // src: GUESS (low)
    if (!this->heightTexture) {
        ret = (Struct_141526080_ret*)g_pNiSourceTexture_8;
        if (ret) {
            _InterlockedIncrement((volatile long*)&ret->_refCount);
            this->heightTexture = (NiSourceTexture*)ret;
        }
    }
    return;  // src: GUESS (low)
}

// sub_1415290b0  name: BSLightingShaderMaterialParallax::~BSLightingShaderMaterialParallax  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialParallax() override)
BSLightingShaderMaterialParallax* BSLightingShaderMaterialParallax::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1415290b0);
    // reset vtable to the base class before releasing members
    *(void**)this = BSLightingShaderMaterialParallax_vftable;
    // release heightTexture (NiPointer) and clear the slot first
    NiSourceTexture* heightRef = this->heightTexture;  // src: GUESS (medium)
    if (heightRef) {
        this->heightTexture = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)heightRef + 2, -1) == 1)
            heightRef->DeleteThis();
    }
    // second check of the same slot, after the clear
    NiSourceTexture* heightRefAgain = this->heightTexture;  // src: GUESS (medium)
    if (heightRefAgain && _InterlockedExchangeAdd((volatile long*)heightRefAgain + 2, -1) == 1)
        heightRefAgain->DeleteThis();
    this->BSLightingShaderMaterialBase::Destruct();
    // bit 0 set: free the object itself (size 0xA8)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xa8);
    return this;
}

// sub_1415260f0  name: BSLightingShaderMaterialParallax::GetTextures  // src: COMMONLIB (vtable slot 0xb: void GetTextures(void) override)
// sub_1415260f0: packs non-null pointers at +0x48, +0x58, +0x60, +0x68, +0xA0 into out[] and returns count
unsigned int BSLightingShaderMaterialParallax::GetTextures(void** out) {
    SKD_FN(1415260f0);
    void** self = (void**)this;
    unsigned int count = 0;

    if (void* p = self[9]) {
        out[count++] = p;
    }
    if (void* p = self[11]) {
        out[count++] = p;
    }
    if (void* p = self[12]) {
        out[count++] = p;
    }
    if (void* p = self[13]) {
        out[count++] = p;
    }
    if (void* p = self[20]) {
        out[count++] = p;
    }

    return count;
}
