// BSLightingShaderMaterialSnow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialSnow.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialSnow.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <intrin.h>
#include <string.h>
#include "types/BSShaderMaterial.h"
#include <xmmintrin.h>
#include "types/NiStream.h"
extern "C" char DAT_141b40310[];
extern "C" char DAT_1420ceed0[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSLightingShaderMaterialBase;
struct BSShaderMaterial;
struct MemoryManager;
struct NiStream;

namespace {
// Struct_141528000_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141528000_material {
    unsigned char _pad_0[0xA0];
    unsigned char sparkleParams[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSLightingShaderMaterialSnow)
};
static_assert(sizeof(Struct_141528000_material) == 0xA8, "Struct_141528000_material layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(BSLightingShaderMaterialBase* self, const BSShaderMaterial* src);  // 1415237e0
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" int NiColorA_SaveBinary_f32b0(void* field, NiStream* stream);  // 140ef32b0
extern "C" void NiColorA_LoadBinary_f31c0(void* field, NiStream* stream);  // 140ef31c0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_141527fc0  name: BSLightingShaderMaterialSnow::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BSLightingShaderMaterialSnow ctor: base init, vptr store, 16-byte default at +0xA0, returns this.
// +0xA0 lies past BSLightingShaderMaterialBase (size 0xA0), so it is a Snow-only field.
BSLightingShaderMaterialSnow* BSLightingShaderMaterialSnow::Ctor() {
    SKD_FN(141527fc0);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialSnow_vftable;
    (*(__m128*)&this->sparkleParams.red) = *(const __m128*)NiColorA_WHITE;
    return this;
}

// sub_141528000  name: BSLightingShaderMaterialSnow::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
void* BSLightingShaderMaterialSnow::Create() {
    SKD_FN(141528000);
    try {
        // one-time init of the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // allocate the 0xB0-byte material object
        BSLightingShaderMaterialBase* material = (BSLightingShaderMaterialBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
        if (!material)
            return nullptr;
        material->Construct();  // src: GUESS (low)
        // install the vtable pointer and copy the 16-byte default block at +0xA0
        *(void**)material = BSLightingShaderMaterialSnow_vftable;
        *(__m128i*)((Struct_141528000_material*)material)->sparkleParams = *(__m128i*)NiColorA_WHITE;
        return material;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141528090  name: BSLightingShaderMaterialSnow::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_src) override)
// sub_141528090 -- BSLightingShaderMaterialSnow vtable slot 0x2 (copy members from src): base copy
// (sub_1415237e0), then the 16-byte sparkle parameters at +0xA0.
void BSLightingShaderMaterialSnow::CopyMembers(BSShaderMaterial* src) {
    SKD_FN(141528090);
    BSLightingShaderMaterialBase* self = this;
    BSLightingShaderMaterialBase_CopyMembers(self, src);
    // +0xA0 lies past the end of the base type's header layout, so it stays a raw offset.
    _mm_storeu_ps((float*)&static_cast<BSLightingShaderMaterialSnow*>(self)->sparkleParams, _mm_loadu_ps((const float*)&static_cast<BSLightingShaderMaterialSnow*>(src)->sparkleParams));
}

// sub_1415280d0  name: BSLightingShaderMaterialSnow::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_1415280d0 -- BSLightingShaderMaterialSnow vtable slot 0x4 (hash): CRC-style hash (sub_140ce2510)
// over 0x14 bytes of key { 16-byte sparkle params from +0xA0, base hash sub_141523a30(self, seed) }.
unsigned BSLightingShaderMaterialSnow::ComputeCRC32(int seed /* src: GUESS (medium) */) {
    SKD_FN(1415280d0);
    BSLightingShaderMaterialBase* self = this;
    // +0xA0 is past the base layout; the Snow-only sparkle params live there.
    struct Key {
        __m128 v;
        unsigned base;
    } key;  // src: GUESS (medium) hashed key blob
    key.v = _mm_loadu_ps((const float*)&static_cast<BSLightingShaderMaterialSnow*>(self)->sparkleParams);
    key.base = self->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    unsigned out;  // src: GUESS (high) hash result written by sub_140ce2510
    BSCRC32_GenerateCRC_e2510(&out, (const char*)&key, 0x14);
    return out;
}

// sub_141528120  name: BSLightingShaderMaterialSnow::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// sub_141528120 -- BSLightingShaderMaterialSnow vtable slot 0xC (SaveBinary): base save (sub_141524030),
// then write the 16-byte sparkle parameters at +0xA0 via sub_140ef32b0 (tail call, (NiStream*)(its result is returned)).
void BSLightingShaderMaterialSnow::SaveBinary(NiStream* stream) {
    SKD_FN(141528120);
    this->BSLightingShaderMaterialBase::SaveBinary(stream);
    return (void)(NiColorA_SaveBinary_f32b0(&this->sparkleParams, stream));
}

// sub_141528160  name: BSLightingShaderMaterialSnow::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_141528160 -- BSLightingShaderMaterialSnow vtable slot 0xD (LoadBinary): base load (sub_1415241d0),
// then read the 16-byte sparkle parameters at +0xA0 via sub_140ef31c0 (void call, not a returned tail call).
void BSLightingShaderMaterialSnow::LoadBinary(NiStream* stream) {
    SKD_FN(141528160);
    BSLightingShaderMaterialBase* self = this;
    self->BSLightingShaderMaterialBase::LoadBinary(stream);
    NiColorA_LoadBinary_f31c0(&static_cast<BSLightingShaderMaterialSnow*>(self)->sparkleParams, stream);
}

// sub_141529210  name: BSLightingShaderMaterialSnow::~BSLightingShaderMaterialSnow  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialSnow() override)
// sub_141529210 -- BSLightingShaderMaterialSnow scalar deleting destructor (flags bit0 = also free the 0xb0-byte object).
void* BSLightingShaderMaterialSnow::DeletingDtor(unsigned flags) {
    SKD_FN(141529210);
    BSLightingShaderMaterialBase* self = this;
    self->Destruct();
    if (flags & 1) operator_delete_sized(self, 0xb0);
    return self;
}
