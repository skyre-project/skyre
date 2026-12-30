// BSEffectShaderMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderMaterial.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSEffectShaderMaterial.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "types/BSShaderMaterial.h"
#include <string.h>
#include <stddef.h>
extern "C" void BSShaderMaterial_ctor(void* self);  // 1415755b0
extern "C" char DAT_141b48978[];
extern "C" char DAT_1420ceed0[];
extern "C" NiSourceTexture* DAT_143336448;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141556270_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141556270_other {
    unsigned char _pad_0[0x38];
    unsigned char falloffStartAngle[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSEffectShaderMaterial)
    unsigned char baseColor[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSEffectShaderMaterial)
};
static_assert(sizeof(Struct_141556270_other) == 0x50, "Struct_141556270_other layout");
}
extern "C" void BSShaderMaterial_dtor_75600(void** a);  // 141575600
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSShaderMaterial_CopyMembers(BSShaderMaterial* self, BSShaderMaterial* src);  // 141575700
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct Frame {
    unsigned char c0[0x10];
    float f30;
    unsigned char c34[0x10];
    float f44;
    unsigned v48;
    unsigned v4c;
    unsigned char b50;
    unsigned char b51;
    short w52;
    int i54;
};

// sub_140ce2240: string-to-hash helper (CRC32Calculator-style), called on each texture path.
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
// sub_140ce2510 = CRC32Calculator::SizeOfSize (serializes the 0x38-byte frame).
extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* out, const void* src, int n);  // 140ce2510
// sub_1415757c0 = BSShaderMaterial::ComputeCRC32 on the base-class view of self.

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSShaderMaterial;
struct Cache;
struct Mat;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5be28;
extern "C" void* DAT_1432309d8;
extern "C" void* DAT_1434866e0;
extern "C" void BSEffectShaderMaterial_dtor_56130(void* m);
extern "C" BSShaderMaterial* BSShaderMaterialCache_GetOrCreateMaterial(void* cache /* src: GUESS (low) */, void* mat /* src: GUESS (low) */, bool unique /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);
// 141563d10
namespace {
struct MatLocal {
    void* vt;                           // +0x00
    char pad0[0x30];                    // +0x08
    void* z0;                           // +0x38
    void* z1;                           // +0x40
    char baseColor[16];                 // +0x48  // src: GUESS (medium)
    void* sourceTexture;                // +0x58  // src: GUESS (medium)
    void* greyscaleTexture;             // +0x60  // src: GUESS (medium)
    float softFalloffDepth;             // +0x68  // src: GUESS (medium)
    float baseColorScale;               // +0x6c  // src: GUESS (medium)
    char zz[16];                        // +0x70
    unsigned short clampAndFlags;       // +0x80  // src: GUESS (low)
};

struct Release {
    void* mat;  // src: GUESS (high)
    ~Release() { BSEffectShaderMaterial_dtor_56130(mat); }
};
}

// sub_1415560a0  name: BSEffectShaderMaterial::BSEffectShaderMaterial  // src: EXE (RTTI BSEffectShaderMaterial; stores vtbl_141b48978 as its own vptr)
// BSEffectShaderMaterial::ctor (sub_1415560a0): base ctor, vtable, field init, two refcount-inc globals
BSEffectShaderMaterial* BSEffectShaderMaterial::Construct() {
    SKD_FN(1415560a0);
    // vptr and the 8-byte zero stores don't match the header's field widths, so keep byte-offset writes
    BSShaderMaterial_ctor(this);
    *(void**)this = BSEffectShaderMaterial_vftable;
    *(void**)&this->falloffStartAngle = 0;  // zeroes falloffStartAngle + falloffStopAngle
    *(void**)&this->falloffStartOpacity = 0;  // zeroes falloffStartOpacity + falloffStopOpacity
    (*(__m128*)&this->baseColor.red) = *(const __m128*)NiColorA_WHITE;
    NiSourceTexture* sourceTex = g_pNiSourceTexture_12;  // src: GUESS (medium)
    this->sourceTexture = sourceTex;
    if (sourceTex)
        _InterlockedIncrement((volatile long*)&sourceTex->_refCount);
    NiSourceTexture* greyscaleTex = g_pNiSourceTexture_12;  // src: GUESS (medium)
    this->greyscaleTexture = greyscaleTex;
    if (greyscaleTex)
        _InterlockedIncrement((volatile long*)&greyscaleTex->_refCount);
    *(unsigned int*)&this->softFalloffDepth = 0x42C80000u;
    *(unsigned int*)&this->baseColorScale = 0x3F800000u;
    this->sourceTexturePath.data = nullptr;
    this->greyscaleTexturePath.data = nullptr;
    // 16-bit store covers effectClampMode (0x80) and unk81 (0x81) together
    *(unsigned short*)&this->effectClampMode = 0xFF03;
    return this;
}

// sub_141556130  name: BSEffectShaderMaterial::~BSEffectShaderMaterial  // src: LE_MAP (??1BSEffectShaderMaterial@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSEffectShaderMaterial::Destruct() {
    SKD_FN(141556130);
    BSEffectShaderMaterial* self = this;  // src: GUESS (high)
    ((void**)this)[0] = BSEffectShaderMaterial_vftable;
    NiSourceTexture* tex = self->sourceTexture;  // src: GUESS (medium)
    if (tex) {
        self->sourceTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
            tex->DeleteThis();
    }
    tex = self->greyscaleTexture;
    if (tex) {
        self->greyscaleTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
            tex->DeleteThis();
    }
    // BSFixedString members are released after the texture pointers
    BSFixedString_Release(&self->greyscaleTexturePath);
    BSFixedString_Release(&self->sourceTexturePath);
    tex = self->greyscaleTexture;
    if (tex && _InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
        tex->DeleteThis();
    tex = self->sourceTexture;
    if (tex && _InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
        tex->DeleteThis();
    return BSShaderMaterial_dtor_75600((void**)this);
}

// sub_141556200  name: BSEffectShaderMaterial::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Lazy-init MM singleton, allocate 0x88 bytes, and hand a non-null block to sub_1415560a0.
void* BSEffectShaderMaterial::Create() {
    SKD_FN(141556200);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x88 matches sizeof(BSEffectShaderMaterial)
        BSEffectShaderMaterial* material = (BSEffectShaderMaterial*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) (0x88 block sized like BSEffectShaderMaterial)
        if (material)
            return material->Construct();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_141556270  name: BSEffectShaderMaterial::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
// Copy-assign of a 0x82-byte record: shared refs at +0x58/+0x60, fields at +0x38..+0x81.
long long BSEffectShaderMaterial::CopyMembers_141556270(BSShaderMaterial* other /* src: GUESS (high) */) {
    SKD_FN(141556270);
    BSShaderMaterial_CopyMembers(this, other);
    NiSourceTexture* oldSource = this->sourceTexture;  // src: GUESS (medium)
    volatile long* newSource = (*(volatile long**)&static_cast<BSEffectShaderMaterial*>(other)->sourceTexture);  // src: GUESS (medium)
    if (((volatile long*)oldSource) != newSource) {
        if (newSource)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)newSource)->_refCount);
        *(volatile long**)&this->sourceTexture = newSource;
        if (oldSource && _InterlockedExchangeAdd((volatile long*)&oldSource->_refCount, -1) == 1)
            oldSource->DeleteThis();
    }
    NiSourceTexture* oldGreyscale = this->greyscaleTexture;  // src: GUESS (medium)
    volatile long* newGreyscale = (*(volatile long**)&static_cast<BSEffectShaderMaterial*>(other)->greyscaleTexture);  // src: GUESS (medium)
    if (((volatile long*)oldGreyscale) != newGreyscale) {
        if (newGreyscale)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)newGreyscale)->_refCount);
        *(volatile long**)&this->greyscaleTexture = newGreyscale;
        if (oldGreyscale && _InterlockedExchangeAdd((volatile long*)&oldGreyscale->_refCount, -1) == 1)
            oldGreyscale->DeleteThis();
    }
    // Block copy of the 16-byte spans at +0x38 and +0x48 (falloff values and base color)
    _mm_storeu_si128((__m128i*)&this->falloffStartAngle, _mm_loadu_si128((const __m128i*)((Struct_141556270_other*)other)->falloffStartAngle));
    this->softFalloffDepth = static_cast<BSEffectShaderMaterial*>(other)->softFalloffDepth;
    _mm_storeu_si128((__m128i*)&this->baseColor, _mm_loadu_si128((const __m128i*)((Struct_141556270_other*)other)->baseColor));
    this->baseColorScale = static_cast<BSEffectShaderMaterial*>(other)->baseColorScale;
    BSFixedString_assign_b11e0((char**)&this->sourceTexturePath, (char**)(&static_cast<BSEffectShaderMaterial*>(other)->sourceTexturePath));
    BSFixedString_assign_b11e0((char**)&this->greyscaleTexturePath, (char**)(&static_cast<BSEffectShaderMaterial*>(other)->greyscaleTexturePath));
    this->effectClampMode = static_cast<BSEffectShaderMaterial*>(other)->effectClampMode;
    long long unk81Value = static_cast<BSEffectShaderMaterial*>(other)->lightingInfluence;  // src: GUESS (low)
    this->lightingInfluence = unk81Value;
    return unk81Value;  // src: GUESS (low)
}

// sub_141556360  name: BSEffectShaderMaterial::DoIsCopy  // src: COMMONLIB (vtable slot 0x3: bool DoIsCopy(BSShaderMaterial* a_other) override)
// body: MUDCRAB (bsshader/BSEffectShaderMaterial_1556360.cpp)
bool BSEffectShaderMaterial::DoIsCopy(BSShaderMaterial* other) {
    SKD_FN(141556360);
    bool isCopy = this->BSShaderMaterial::DoIsCopy(other);
    if (isCopy) {
        // other is the same object viewed as its effect-material subclass
        BSEffectShaderMaterial* otherEffect = static_cast<BSEffectShaderMaterial*>(other);  // src: GUESS (high)
        isCopy = falloffStartAngle == otherEffect->falloffStartAngle && falloffStopAngle == otherEffect->falloffStopAngle && falloffStartOpacity == otherEffect->falloffStartOpacity && falloffStopOpacity == otherEffect->falloffStopOpacity && softFalloffDepth == otherEffect->softFalloffDepth && baseColor.red == otherEffect->baseColor.red && baseColor.green == otherEffect->baseColor.green && baseColor.blue == otherEffect->baseColor.blue && baseColor.alpha == otherEffect->baseColor.alpha && baseColorScale == otherEffect->baseColorScale && effectClampMode == otherEffect->effectClampMode && lightingInfluence == otherEffect->lightingInfluence && (unsigned long long)sourceTexturePath.data == (unsigned long long)otherEffect->sourceTexturePath.data && (unsigned long long)greyscaleTexturePath.data == (unsigned long long)otherEffect->greyscaleTexturePath.data;
    }
    return isCopy;
}

// sub_141556450  name: BSEffectShaderMaterial::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// Copies a 0x38-byte state block from *this, fills two sub-results and an int, then serializes it via sub_140ce2510.
unsigned BSEffectShaderMaterial::ComputeCRC32(int flags /* src: GUESS (low) */) {
    SKD_FN(141556450);
    Frame frame;  // src: GUESS (medium) (serialized state block)
    unsigned hash;  // src: GUESS (medium) (output of serialization)
    _mm_storeu_si128((__m128i*)frame.c0, _mm_loadu_si128((const __m128i*)&this->falloffStartAngle));
    frame.f30 = this->softFalloffDepth;
    _mm_storeu_si128((__m128i*)frame.c34, _mm_loadu_si128((const __m128i*)&this->baseColor));
    frame.f44 = this->baseColorScale;
    BSCRC32_GenerateCRC_e2240(&frame.v48, this->sourceTexturePath.data, 0);
    BSCRC32_GenerateCRC_e2240(&frame.v4c, this->greyscaleTexturePath.data, 0);
    frame.b50 = this->effectClampMode;
    frame.b51 = this->lightingInfluence;
    frame.w52 = 0;
    frame.i54 = this->BSShaderMaterial::ComputeCRC32(flags);
    BSCRC32_GenerateCRC_e2510(&hash, &frame, 0x38);  // src: GUESS (low)
    return hash;  // src: GUESS (low)
}

// sub_141556630  name: BSEffectShaderMaterial::~BSEffectShaderMaterial  // src: COMMONLIB (vtable slot 0x0: ~BSEffectShaderMaterial() override)
// Scalar deleting dtor wrapper: base teardown, optional sized free (size 0x88), returns this.
BSEffectShaderMaterial* BSEffectShaderMaterial::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141556630);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_141556510  name: BSEffectShaderMaterial::InitDefaultMaterial  // src: GUESS (confidence: medium) (lazily fills global DAT_1434866e0 once, building a stack material and passing it to a factory)
// sub_141556510: lazy-init cached BSEffectShaderMaterial into DAT_1434866e0 (builds stack Mat, calls factory, releases).
// static
void BSEffectShaderMaterial::InitDefaultMaterial() {
    SKD_FN(141556510);
    if (BSEffectShaderMaterial_pEffectDefault == 0) {
        MatLocal mat;  // src: GUESS (high)
        ((BSShaderMaterial * (*)(BSShaderMaterial * m)) BSShaderMaterial_ctor)((BSShaderMaterial*)&mat);
        Release guard = {&mat};  // src: GUESS (high)
        mat.vt = BSEffectShaderMaterial_vftable;
        mat.z0 = 0;
        mat.z1 = 0;
        _mm_storeu_si128((__m128i*)mat.baseColor, _mm_loadu_si128((const __m128i*)NiColorA_WHITE));
        NiSourceTexture* tex = g_pNiSourceTexture_12;  // src: GUESS (medium)
        mat.sourceTexture = g_pNiSourceTexture_12;
        if (g_pNiSourceTexture_12) {
            // refcount bump on the shared texture before the Mat takes a reference
            _InterlockedIncrement((volatile long*)&g_pNiSourceTexture_12->_refCount);
            tex = g_pNiSourceTexture_12;
        }
        mat.greyscaleTexture = tex;
        if (tex)
            _InterlockedIncrement((volatile long*)&tex->_refCount);
        mat.softFalloffDepth = kFloat_100;
        mat.baseColorScale = kFloat_1_copy10;
        _mm_storeu_si128((__m128i*)mat.zz, _mm_setzero_si128());
        mat.clampAndFlags = 0xFF03;
        // sub_141563d10 is BSShaderMaterialCache::GetOrCreateMaterial
        BSEffectShaderMaterial_pEffectDefault = BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, &mat, false, false);
    }
}
