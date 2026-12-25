// BSLightingShaderMaterialFacegenTint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialFacegenTint.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterialFacegenTint.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSShaderMaterial.h"
#include <emmintrin.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names
struct BSLightingShaderMaterialBase;
struct BSShaderMaterial;
struct MemoryManager;
struct NiStream;
extern "C" char vtbl_141b40130[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b40130[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSLightingShaderMaterialBase_CopyMembers(BSLightingShaderMaterialBase* self, const BSShaderMaterial* src);  // 1415237e0
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" int NiColor_SaveBinary(void* field, NiStream* stream);  // 140ef2fd0
extern "C" int NiColor_LoadBinary(void* field, NiStream* stream);  // 140ef2f10
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_141526e30  name: BSLightingShaderMaterialFacegenTint::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BSLightingShaderMaterialFacegenTint ctor
long long* BSLightingShaderMaterialFacegenTint::Ctor() {
    SKD_FN(141526e30);
    // base ctor runs first, then this class's vtable replaces the base vtable
    this->BSLightingShaderMaterialBase::Construct();
    ((long long*)this)[0] = (long long)vtbl_141b40130;
    *(long long*)&this->tintColor.red = 0;
    *(int*)(((long long*)this) + 0x15) = 0;
    return (long long*)this;
}

// sub_141526e90  name: BSLightingShaderMaterialFacegenTint::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
// Allocates and initialises a BSLightingShaderMaterialFacegenTint (0xB0 bytes) from the MM singleton; returns it or null.
BSLightingShaderMaterialFacegenTint* BSLightingShaderMaterialFacegenTint::Create_141526e90() {
    SKD_FN(141526e90);
    try {
        // one-time init of the MM singleton (MemoryManager::OneTimeInit) before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLightingShaderMaterialFacegenTint* alloc = (BSLightingShaderMaterialFacegenTint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium) raw 0xB0-byte MM allocation (MemoryManager::GetThreadScrapHeap)
        BSLightingShaderMaterialFacegenTint* mat = alloc;  // src: GUESS (medium) same allocation, kept for the return value
        if (alloc) {
            alloc->BSLightingShaderMaterialBase::Construct();  // BSLightingShaderMaterial::Construct on the fresh allocation
            *(void**)mat = BSLightingShaderMaterialFacegenTint_vftable;  // vtable pointer for the Facegen tint subclass
            *(unsigned long long*)&mat->tintColor.red = 0;
            *(unsigned int*)&mat->tintColor.blue = 0;
            return mat;  // src: GUESS (low)
        }
        return alloc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141526f20  name: BSLightingShaderMaterialFacegenTint::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
// sub_141526f20 -- BSLightingShaderMaterialFacegenTint vtable slot 0x2 (copy members from src): base copy
// (sub_1415237e0), then the 12-byte tint colour at +0xA0 (qword + dword).
void BSLightingShaderMaterialFacegenTint::CopyMembers(BSShaderMaterial* other) {
    SKD_FN(141526f20);
    BSLightingShaderMaterialBase_CopyMembers(this, other);
    _mm_store_sd((double*)&this->tintColor, _mm_load_sd((const double*)&static_cast<BSLightingShaderMaterialFacegenTint*>(other)->tintColor));
    this->tintColor.blue = static_cast<BSLightingShaderMaterialFacegenTint*>(other)->tintColor.blue;
}

// sub_141526f70  name: BSLightingShaderMaterialFacegenTint::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// sub_141526f70 -- BSLightingShaderMaterialFacegenTint vtable slot 0x4 (hash): CRC-style hash (sub_140ce2510)
// over 0x14 bytes of key { tint colour qword+dword from +0xA0, 4 uninitialised padding bytes (retail hashes them), base hash sub_141523a30(self, seed) }.
unsigned BSLightingShaderMaterialFacegenTint::ComputeCRC32(unsigned seed /* src: GUESS (medium) */) {
    SKD_FN(141526f70);
    struct Key {
        double tint0;  // src: GUESS (medium)
        unsigned tint1;  // src: GUESS (medium)
        unsigned pad;  // src: GUESS (high) (uninitialised padding, hashed by retail)
        unsigned base;  // src: GUESS (medium)
    } k;  // src: GUESS (medium)
    k.tint0 = *(double*)&this->tintColor.red;
    k.tint1 = *(unsigned int*)&this->tintColor.blue;
    k.base = this->BSLightingShaderMaterialBase::ComputeCRC32(seed);
    unsigned out;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2510(&out, (const char*)&k, 0x14);
    return out;
}

// sub_141526fd0  name: BSLightingShaderMaterialFacegenTint::SaveBinary  // src: COMMONLIB (vtable slot 0xc: void SaveBinary(NiStream& a_stream) override)
// sub_141526fd0 -- BSLightingShaderMaterialFacegenTint vtable slot 0xC (SaveBinary): base save (sub_141524030),
// then write the 12-byte tint colour at +0xA0 via sub_140ef2fd0 (tail call, void return).
void BSLightingShaderMaterialFacegenTint::SaveBinary(NiStream* stream) {
    SKD_FN(141526fd0);
    BSLightingShaderMaterialBase* self = this;
    self->BSLightingShaderMaterialBase::SaveBinary(stream);
    NiColor_SaveBinary(&static_cast<BSLightingShaderMaterialFacegenTint*>(self)->tintColor, stream);
}

// sub_141527010  name: BSLightingShaderMaterialFacegenTint::LoadBinary  // src: COMMONLIB (vtable slot 0xd: void LoadBinary(NiStream& a_stream) override)
// sub_141527010 -- BSLightingShaderMaterialFacegenTint vtable slot 0xD (LoadBinary): base load (sub_1415241d0),
// then the 12-byte tint colour at +0xA0 is read by sub_140ef2f10.
void BSLightingShaderMaterialFacegenTint::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141527010);
    BSLightingShaderMaterialFacegenTint* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSLightingShaderMaterialFacegenTint)
    self->BSLightingShaderMaterialBase::LoadBinary(stream);
    NiColor_LoadBinary(&self->tintColor, stream);
}

// sub_141528ec0  name: BSLightingShaderMaterialFacegenTint::~BSLightingShaderMaterialFacegenTint  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialFacegenTint() override)
// sub_141528ec0 -- BSLightingShaderMaterialFacegenTint scalar deleting destructor (flags bit0 = also free the 0xb0-byte object).
// Resets the vptr to the class's own vtable, then runs the base-chain destructor.
void* BSLightingShaderMaterialFacegenTint::DeletingDtor(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(141528ec0);
    BSLightingShaderMaterialBase* self = this;
    *(void**)self = vtbl_141b40130;
    self->Destruct();
    if (flags & 1) operator_delete_sized(self, 0xb0);
    return self;
}
