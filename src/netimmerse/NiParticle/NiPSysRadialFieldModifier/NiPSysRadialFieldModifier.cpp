// NiPSysRadialFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysRadialFieldModifier.h
#include "mem_context.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysRadialFieldModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiPSysFieldModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifier.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "ni_clone_map.h"

extern "C" char vtbl_141a66630[];
extern "C" void* NiPSysFieldModifier_ctor_c12a0(void* self);  // 140fc12a0
namespace {

struct RadialFieldModifier {
    char pad[0x50];
    uint32_t field50;
    uint32_t pad54;

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RadialFieldModifier() {
        NiPSysFieldModifier_ctor_c12a0(this);
        *(void**)this = vtbl_141a66630;
        field50 = 0;
    }
};
}
extern "C" NiPSysFieldModifier* NiPSysFieldModifier_ctor_c1110(NiPSysFieldModifier* self, const char* name, void* a3, float a4, float a5, char a6, float a7);  // 140fc1110
extern "C" char DAT_141a66630[];
extern "C" float DAT_141b5be28;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysFieldModifier;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct Obj {
    char d[0x58];
    static void* operator new(size_t n) {
        return MemoryManager::Instance().Allocate(n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiPSysFieldModifier * (*)(void*)) NiPSysFieldModifier_ctor_c12a0)(this);
        F(void*, 0) = vtbl_141a66630;
        F(unsigned, 0x50) = 0;
    }
};
}

// sub_140fb76b0  name: NiPSysRadialFieldModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66630 (RTTI NiPSysRadialFieldModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysRadialFieldModifier::CreateClone
NiObject* NiPSysRadialFieldModifier::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb76b0);
    NiCloningProcess* cloning = (NiCloningProcess*)kCloning;
    AutoMemContext scope(MC_GB_PARTICLES);
    RadialFieldModifier* clone = new RadialFieldModifier();  // src: GUESS (medium)
    this->CopyFields((char*)clone, cloning);  // src: GUESS (low)
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fb77a0  name: NiPSysRadialFieldModifier::LoadBinary  // src: FO4_PDB (NiPSysRadialFieldModifier::LoadBinary, vttail_end sim 0.89)
void NiPSysRadialFieldModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fb77a0);
    this->NiPSysFieldModifier::LoadBinary(stream);
    NiStreamLoadBinary(*stream, this->radialType);
    return;  // src: GUESS (low)
}

// sub_140fb7820  name: NiPSysRadialFieldModifier::SaveBinary  // src: FO4_PDB (order: between 140fb77a0 and 140fb7880; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 62, here 79)
void NiPSysRadialFieldModifier::SaveBinary_140fb7820(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb7820);
    this->NiPSysFieldModifier::SaveBinary(stream);
    NiStreamSaveBinary(*stream, this->radialType);
}

// sub_140fb7880  name: NiPSysRadialFieldModifier::IsEqual  // src: FO4_PDB (NiPSysRadialFieldModifier::IsEqual, vttail_end sim 1.00)
// sub_140fb7880: returns (sub_140fc1080((NiPSysFieldModifier*)()) != 0) as bool.
bool NiPSysRadialFieldModifier::IsEqual(NiObject* object /* src: GUESS (high) (vtbl IsEqual slot 01C) */) {
    SKD_FN(140fb7880);
    // Test the base-class query result for non-zero.
    return this->NiPSysFieldModifier::IsEqual(object) != 0;
}

// sub_140fb7960  name: NiPSysRadialFieldModifier::NiPSysRadialFieldModifier  // src: FO4_PDB (order: between 140fb7880 and 140fb79d0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 128, here 98)
// NiPSysRadialFieldModifier-style ctor: base ctor call, set vtable, clamp float field at +0x50 to [0,1].
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::Construct_140fb7960(const char* name /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float falloff /* src: GUESS (low) */, char flag /* src: GUESS (low) */, float param7 /* src: GUESS (low) */, float clampValue /* src: GUESS (medium) */) {
    SKD_FN(140fb7960);
    NiPSysFieldModifier_ctor_c1110(this, name, parent, strength, falloff, flag, param7);
    (*(void**)this) = NiPSysRadialFieldModifier_vftable;
    __m128 clamped = _mm_max_ss(_mm_set_ss(clampValue), _mm_setzero_ps());  // src: GUESS (medium)
    clamped = _mm_min_ss(clamped, _mm_set_ss(1.0f));
    this->radialType = _mm_cvtss_f32(clamped);  // unk50: float at header offset 0x50
    return this;
}

// sub_140fb7e10  name: NiPSysRadialFieldModifier::ProcessClone  // src: FO4_PDB (NiPSysRadialFieldModifier::ProcessClone, vttail_end sim 0.74)
void NiPSysRadialFieldModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb7e10);
    const NiCloningProcess& cloning = *(const NiCloningProcess*)kCloning;
    this->NiPSysModifier::ProcessClone(kCloning);
    NiPSysRadialFieldModifier* clone = nullptr;
    NiCloneMapGetAt(cloning, this, clone);
    if (this->fieldObj)
        clone->fieldObj = NiCloneMapGet(cloning, this->fieldObj);
}

// sub_140fb7ef0  name: NiPSysRadialFieldModifier::NiPSysRadialFieldModifier  // src: FO4_PDB (NiPSysRadialFieldModifier::NiPSysRadialFieldModifier, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140fb7ef0: NiPSysRadialFieldModifier ctor (base ctor call, zero +0x50, set vptr, return this)
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::Construct_140fb7ef0() {
    SKD_FN(140fb7ef0);
    this->Construct_140fc12a0();  // src: GUESS (low)
    *(int*)&this->radialType = 0;  // writes int zero to unk50 (header types it as float); keep the int store
    (*(void**)this) = NiPSysRadialFieldModifier_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb8180  name: NiPSysRadialFieldModifier::~NiPSysRadialFieldModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysRadialFieldModifier, by order between named slots)
// sub_140fb8180: scalar deleting destructor wrapper (base dtor, then free 0x58 bytes if flag bit0 set); returns this.
NiPSysRadialFieldModifier* NiPSysRadialFieldModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fb8180);
    this->Destruct();
    // bit0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140fb78a0  name: NiPSysRadialFieldModifier::CreateObject  // src: FO4_PDB (order: between 140fb7880 and 140fb79d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 164, here 171)
// sub_140fb78a0: cloned from sub_140fb80d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fb78a0: NiPSysRadialFieldModifier factory: under alloc-tag scope 0x42 allocate 0x58 bytes, run base ctor, zero +0x50; returns object or null.
// static
void* NiPSysRadialFieldModifier::CreateObject() {
    SKD_FN(140fb78a0);
    AutoMemContext allocTag(MC_GB_PARTICLES);  // src: GUESS (medium)
    return new Obj;
}
