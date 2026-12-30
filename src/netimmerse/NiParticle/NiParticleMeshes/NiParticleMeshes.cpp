// NiParticleMeshes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticleMeshes.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/NiParticles.h"
#include "types/NiParticleMeshes.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiAVObject.h"
#include <math.h>
#include <emmintrin.h>
#include "types/BSGeometry.h"
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140f15e40_obj;
}
namespace {
// Struct_140f15e40_particleData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f15e40_particleData {
    unsigned char _pad_0[0x90];
    Struct_140f15e40_obj* meshRoot;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140f15e40_particleData) == 0x98, "Struct_140f15e40_particleData layout");
}

namespace {
// Struct_140f15e40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f15e40_obj {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140f15e40_obj) == 0xF8, "Struct_140f15e40_obj layout");
}
extern "C" char DAT_141a4e498[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiParticles_CopyMembers(NiParticles* a, __int64 b, __int64 c);  // 140f04e40
namespace {
struct TagScope {
    char* base;
    unsigned old;
    TagScope(char* b) : base(b) {
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = 0x3d;
    }
    ~TagScope() { *(unsigned*)(base + 0x768) = old; }
};
}
extern "C" void NiParticleMeshesData_UpdateParticles(void* p);  // 140f15820
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140f15c20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f15c20_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    int unk168;  // 168
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_140f15c20_p) == 0x170, "Struct_140f15c20_p layout");
}
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_140f15c20 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140f15c20(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_140f15c20() { *slot = old; }
};
}
struct MemoryManager;
struct NiParticles;
extern "C" NiParticles* NiParticles_ctor_05720(NiParticles* self);
namespace {
// Struct_140f15ef0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f15ef0_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    int unk168;  // 168
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_140f15ef0_obj) == 0x170, "Struct_140f15ef0_obj layout");
}
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_140f15ef0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140f15ef0(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_140f15ef0() { *slot = old; }
};
}

// sub_140f15ae0  name: NiParticleMeshes::CreateClone  // src: FO4_PDB (NiParticleMeshes::CreateClone, vttail_end sim 0.69)
// sub_140f15ae0: TLS-tagged alloc of 0x170-byte NiParticleMeshes, init fields, then sub_140f04e40((NiParticles*)a1, obj, a2); returns obj. (src: GUESS (low))
__int64 NiParticleMeshes::CreateClone(NiCloningProcess* data /* src: GUESS (low) (second arg forwarded to sub_140f04e40) */) {
    SKD_FN(140f15ae0);
    unsigned long long idx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base)
    char* tls = (char*)arr[idx];  // src: GUESS (medium) (per-thread memory block)
    TagScope tag(tls);  // src: GUESS (medium) (RAII tag save/restore)
    __int64 obj;  // src: GUESS (high) (returned object)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiParticleMeshes* allocated = (NiParticleMeshes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170u, 0, 0);  // src: GUESS (high) (raw allocation)
    obj = (__int64)allocated;
    if (allocated) {
        allocated->Construct_140f05720();
        *(void**)obj = NiParticleMeshes_vftable;
        ((NiParticleMeshes*)obj)->updateControllers = 1;
        ((NiParticleMeshes*)obj)->time = 0;
    } else {
        obj = 0;
    }
    NiParticles_CopyMembers(this, obj, (__int64)data);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140f15ce0  name: NiParticleMeshes::NiParticleMeshes  // src: FO4_PDB (NiParticleMeshes::NiParticleMeshes, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.752), agrees with candidate rank 1)
// sub_140f15ce0: NiParticleMeshes-style ctor; base ctor, vptr store, flag bytes, returns this.
NiParticleMeshes* NiParticleMeshes::Construct_140f15ce0(volatile signed __int32* refCount /* src: GUESS (low) */) {
    SKD_FN(140f15ce0);
    this->Construct_140f05470(refCount);  // src: GUESS (low)
    // 0x168/0x16C lie past the known header prefix, so they stay as raw offsets
    this->updateControllers = 1;
    (*(void**)this) = NiParticleMeshes_vftable;
    this->time = 0;
    return this;  // src: GUESS (low)
}

namespace {
// Struct_140f15d80_pdata: a record only this function uses (the particle data viewed past NiParticlesData's known 0x90 bytes); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140f15d80_pdata {
    unsigned char _pad_0[0x90];
    NiAVObject* particleMeshes;  // 90  (local transform at +0x48 and NiAVObject vtable slots 0x2B/0x2C used on it)  src: GUESS (low) (field of NiParticleMeshesData)
};
static_assert(sizeof(Struct_140f15d80_pdata) == 0x98, "Struct_140f15d80_pdata layout");
}

// sub_140f15d80  name: NiParticleMeshes::UpdateWorldData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x30 of NiAVObject; 7 of 7 other sourced functions in this slot have the name)
long long NiParticleMeshes::UpdateWorldData(char* data /* src: GUESS (medium) */) {
    SKD_FN(140f15d80);
    this->NiAVObject::UpdateWorldData((NiUpdateData*)data);
    NiParticlesData* particleData = this->particleData;
    NiParticleMeshesData_UpdateParticles(particleData);
    // config block lives at particleData+0x90; filled from this's world transform
    NiAVObject* configBlock = ((Struct_140f15d80_pdata*)particleData)->particleMeshes;  // src: GUESS (medium) (an NiAVObject: its local transform receives our world transform)
    _mm_storeu_si128((__m128i*)&configBlock->local, _mm_loadu_si128((const __m128i*)&this->world));
    _mm_storeu_si128((__m128i*)&configBlock->local.rotate.entry[1][1], _mm_loadu_si128((const __m128i*)&this->world.rotate.entry[1][1]));
    configBlock->local.rotate.entry[2][2] = this->world.rotate.entry[2][2];
    configBlock->local.translate.x = this->world.translate.x;
    configBlock->local.translate.y = this->world.translate.y;
    configBlock->local.translate.z = this->world.translate.z;
    __m128 absScale = _mm_load_ss(&this->world.scale);  // src: GUESS (low)
    absScale = _mm_and_ps(absScale, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    _mm_store_ss(&configBlock->local.scale, absScale);
    return ((long long (*)(NiAVObject*, void*, int))(*(NiAVObject_vtbl**)configBlock)->UpdateDownwardPass)(configBlock, data, 0);  // retail hands back the slot's rax
}

// sub_140f15e40  name: NiParticleMeshes::SetSelectiveUpdateFlags  // src: FO4_PDB (NiParticleMeshes::SetSelectiveUpdateFlags, callerprop (fixpoint) sim 0.92)
// sub_140f15e40: forwards to sub_140efc680, dispatches vslot+0x158 on sub-object, clears *a4, clears flag 0x10 at +0xf4, returns vcall result
void NiParticleMeshes::SetSelectiveUpdateFlags(bool* selectiveUpdate /* src: GUESS (medium) */, char unusedArg3 /* src: GUESS (low) */, char* clearedFlag /* src: GUESS (low) */) {
    SKD_FN(140f15e40);
    this->SetSelectiveUpdateFlags_140efc680(selectiveUpdate, true, clearedFlag);
    Struct_140f15e40_obj* obj = ((Struct_140f15e40_particleData*)this->particleData)->meshRoot;  // src: GUESS (low)
    __int64 vcallResult = (*(__int64 (**)(void*, void*, bool, char*))(*(char**)obj + 0x158))(obj, selectiveUpdate, true, clearedFlag);  // src: GUESS (medium)
    *clearedFlag = 0;
    obj->flags &= ~0x10u;
    return;  // src: GUESS (low)
}

// sub_140f15eb0  name: NiParticleMeshes::NiParticleMeshes  // src: GUESS (confidence: medium) (ctor writes vtable and init fields)
// NiParticleMeshes-like ctor: base init, set flag byte +0x16C, vtable at +0, zero dword +0x168, return this.
NiParticleMeshes* NiParticleMeshes::Construct_140f15eb0() {
    SKD_FN(140f15eb0);
    this->Construct_140f05720();
    // 0x16C and 0x168 are past the known header prefix, so they stay raw offsets
    this->updateControllers = 1;
    (*(void**)this) = NiParticleMeshes_vftable;
    this->time = 0;
    return this;
}

// sub_140f15fb0  name: NiParticleMeshes::~NiParticleMeshes  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiParticleMeshes, by order between named slots)
NiParticleMeshes* NiParticleMeshes::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f15fb0);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x170);
    return this;
}

// sub_140f15c20  name: NiParticleMeshes::CreateObject  // src: FO4_PDB (order: between 140f15bd0 and 140f15ce0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 178, here 182)
// sub_140f15c20: TLS-tagged NiParticleMeshes allocate+construct factory (0x170 bytes), returns object or null.
// static
NiParticleMeshes* NiParticleMeshes::CreateObject_140f15c20() {
    SKD_FN(140f15c20);
    TagScope_140f15c20 tag(0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f15c20_p* p = (Struct_140f15c20_p*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x170, 0, 0);
    if (p) {
        NiParticles_ctor_05720((NiParticles*)p);
        p->vtbl = NiParticleMeshes_vftable;
        ((char*)p)[0x16C] = 1;
        p->unk168 = 0;
        return (NiParticleMeshes*)p;
    }
    return nullptr;
}

// sub_140f15ef0  name: NiParticleMeshes::CreateClone  // src: GUESS (confidence: medium) (allocates 0x170-byte object via MemoryManager, installs vtable, runs init helper, returns object or )
// sub_140f15ef0: cloned from sub_140f15c20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f15ef0: TLS-tagged NiParticleMeshes allocate+construct factory (0x170 bytes), returns object or null.
// static
NiParticleMeshes* NiParticleMeshes::CreateClone_140f15ef0() {
    SKD_FN(140f15ef0);
    TagScope_140f15ef0 tag(0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocation past the NiParticleMeshes header; trailing fields (0x168, 0x16C) are not in the layout yet
    Struct_140f15ef0_obj* obj = (Struct_140f15ef0_obj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x170, 0, 0);  // src: GUESS (medium)
    if (obj) {
        NiParticles_ctor_05720((NiParticles*)obj);  // src: GUESS (low)
        obj->vtbl = NiParticleMeshes_vftable;  // installs the NiParticleMeshes vtable
        ((char*)obj)[0x16C] = 1;
        obj->unk168 = 0;
        return (NiParticleMeshes*)obj;  // src: GUESS (low)
    }
    return nullptr;
}
