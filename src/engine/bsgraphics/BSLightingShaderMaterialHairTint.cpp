// BSLightingShaderMaterialHairTint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialHairTint.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialHairTint.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSShaderMaterial.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names
struct BSLightingShaderMaterialBase;
struct BSShaderMaterial;
struct MemoryManager;
struct NiStream;

namespace {
// Struct_1415270a0_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415270a0_material {
    unsigned char _pad_0[0xA0];
    double tintColor;                       // A0  src: GUESS (medium)
    unsigned int tintColorBlue;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1415270a0_material) == 0xB0, "Struct_1415270a0_material layout");
}
extern "C" char DAT_141b401a8[];
extern "C" double DAT_1420cee50;
extern "C" unsigned int DAT_1420cee58;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(BSLightingShaderMaterialBase* self, const BSShaderMaterial* src);  // 1415237e0
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" int NiColor_SaveBinary(void* field, NiStream* stream);  // 140ef2fd0
extern "C" int NiColor_LoadBinary(void* field, NiStream* stream);  // 140ef2f10
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_141527050  name: BSLightingShaderMaterialHairTint::BSLightingShaderMaterialHairTint  // src: FO4_PDB (order: between 141527010 and 1415270a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 69, here 61)
BSLightingShaderMaterialHairTint* BSLightingShaderMaterialHairTint::Construct() {
    SKD_FN(141527050);
    this->BSLightingShaderMaterialBase::Construct();
    *(void**)this = BSLightingShaderMaterialHairTint_vftable;
    *(double*)&this->tintColor.red = NiColor_WHITE;
    *(unsigned int*)&this->tintColor.blue = g_Sky_ctor_float;
    return this;
}

// sub_1415270a0  name: BSLightingShaderMaterialHairTint::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// sub_1415270a0: guarded alloc of 0xB0 object, init vtable and two fields; returns it or null.
void* BSLightingShaderMaterialHairTint::Create() {
    SKD_FN(1415270a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialBase* material = (BSLightingShaderMaterialBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
        if (!material)
            return nullptr;
        material->Construct();  // src: GUESS (low)
        *(void**)material = BSLightingShaderMaterialHairTint_vftable;  // vtable slot 0 of the object
        ((Struct_1415270a0_material*)material)->tintColor = NiColor_WHITE;  // 0xA0 is past the base layout, so offset access stays
        ((Struct_1415270a0_material*)material)->tintColorBlue = g_Sky_ctor_float;
        return material;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141527140  name: BSLightingShaderMaterialHairTint::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
// sub_141527140 -- BSLightingShaderMaterialHairTint vtable slot 0x2 (copy members from src): base copy
// (sub_1415237e0), then the 12-byte tint colour at +0xA0 (qword + dword).
void BSLightingShaderMaterialHairTint::CopyMembers(BSShaderMaterial* other /* src: GUESS (medium) */) {
    SKD_FN(141527140);
    BSLightingShaderMaterialBase_CopyMembers(this, other);
    // tintColor.red/green as one qword, blue as a dword
    _mm_store_sd((double*)&this->tintColor, _mm_load_sd((const double*)&static_cast<BSLightingShaderMaterialHairTint*>(other)->tintColor));
    this->tintColor.blue = static_cast<BSLightingShaderMaterialHairTint*>(other)->tintColor.blue;
}

// sub_141527190  name: BSLightingShaderMaterialHairTint::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_141527190 -- BSLightingShaderMaterialHairTint vtable slot 0x4 (hash): CRC-style hash (sub_140ce2510)
// over 0x10 bytes of key { tint colour qword+dword from +0xA0, base hash sub_141523a30((BSLightingShaderMaterialBase*)self, seed) }.
unsigned BSLightingShaderMaterialHairTint::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(141527190);
    // 16-byte hash key: tint colour (8 bytes + 4 bytes) followed by the base material hash
    struct Key {
        double tint0;  // src: GUESS (low)
        unsigned tint1;  // src: GUESS (low)
        unsigned base;  // src: GUESS (medium)
    } key;
    key.tint0 = *(double*)&this->tintColor.red;
    key.tint1 = *(unsigned*)&this->tintColor.blue;
    key.base = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2510(&hash, (const char*)&key, 0x10);  // src: GUESS (low)
    return hash;  // src: GUESS (low)
}

// sub_1415271f0  name: BSLightingShaderMaterialHairTint::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// sub_1415271f0 -- BSLightingShaderMaterialHairTint vtable slot 0xC (SaveBinary): base save (sub_141524030),
// then write the 12-byte tint colour at +0xA0 via sub_140ef2fd0 (tail call, (NiStream*)(its result is returned)).
void BSLightingShaderMaterialHairTint::SaveBinary(NiStream* stream) {
    SKD_FN(1415271f0);
    this->BSLightingShaderMaterialBase::SaveBinary(stream);
    return (void)(NiColor_SaveBinary(&this->tintColor, stream));
}

// sub_141527230  name: BSLightingShaderMaterialHairTint::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_141527230 -- BSLightingShaderMaterialHairTint vtable slot 0xD (LoadBinary): base load (sub_1415241d0),
// then read the 12-byte tint colour at +0xA0 via sub_140ef2f10 (tail call, (NiStream*)(its result is returned)).
void BSLightingShaderMaterialHairTint::LoadBinary(NiStream* stream) {
    SKD_FN(141527230);
    this->BSLightingShaderMaterialBase::LoadBinary(stream);
    return (void)(NiColor_LoadBinary(&this->tintColor, stream));
}

// sub_141528fb0  name: BSLightingShaderMaterialHairTint::~BSLightingShaderMaterialHairTint  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialHairTint() override)
// sub_141528fb0 -- BSLightingShaderMaterialHairTint scalar deleting destructor (flags bit0 = also free the 0xb0-byte object).
BSLightingShaderMaterialHairTint* BSLightingShaderMaterialHairTint::DeletingDtor(unsigned flags) {
    SKD_FN(141528fb0);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0xb0);
    return this;
}
