// NiPSysColliderManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysColliderManager.h
#include "types/NiObject.h"
#include "types/NiParticleSystem.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysCollider.h"
#include "types/NiPSysColliderManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <stdint.h>
#include "types/NiPSysData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fa9b90_linked: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fa9b90_linked {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: GUESS (low) (field of NiPSysCollider)
};
}

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char _pad_0[0x14];
    float unk14;                        // 14
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140fa99c0_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa99c0_clone {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140fa99c0_clone) == 0xC, "Struct_140fa99c0_clone layout");
}

namespace {
// Struct_140fa9e10_a4_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa9e10_a4_el {
    unsigned char position[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140fa9e10_a4_el) == 0xC, "Struct_140fa9e10_a4_el layout");
}

namespace {
// Struct_140fa9da0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa9da0_a3 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa9da0_a3) == 0x10, "Struct_140fa9da0_a3 layout");
}

namespace {
// Struct_140fa9e10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa9e10_unk00 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa9e10_unk00) == 0x138, "Struct_140fa9e10_unk00 layout");
}

namespace {
// Struct_140fa9e10_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa9e10_v16 {
    Struct_140fa9e10_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140fa9e10_v16) == 0x8, "Struct_140fa9e10_v16 layout");
}

// Opaque_140fa9da0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa9da0_v5;

// Opaque_140fa9ff0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa9ff0_cloning;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a62418[];
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        slot = &cellaudit_tls768;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream_140fa9b90;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long NiPSysModifier_ProcessClone(NiPSysModifier* self, void* a2);  // 140fa11d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
struct NiPSysModifier;
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);
// 140fa12b0
namespace {
struct TagScope_140fa9ce0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fa9ce0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fa9ce0() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140faa060 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140faa060(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140faa060() { *slot = old; }
};
}

// sub_140fa99c0  name: NiPSysColliderManager::CreateClone  // src: FO4_PDB (NiPSysColliderManager::CreateClone, vttail_end sim 0.81)
// sub_140fa99c0: TLS-tagged allocation of a 0x38 NiPSysColliderManager-like object, then refcounted source attach.
NiPSysColliderManager* NiPSysColliderManager::CreateClone(char* cloning /* src: GUESS (medium) */) {
    SKD_FN(140fa99c0);
    TagScope ts(0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysColliderManager* created = (NiPSysColliderManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (created) {
        created->Construct_140fa12b0();  // src: GUESS (low)
        (*(void**)created) = NiPSysColliderManager_vftable;
        created->colliders = 0;
    } else {
        created = 0;
    }
    this->CopyMembers(created, cloning);  // src: GUESS (low)
    NiPSysCollider* src = this->colliders;
    if (src) {
        NiObject* clone = src->CreateClone(cloning);  // src: GUESS (medium)
        NiPSysCollider* oldCollider = created->colliders;  // src: GUESS (medium)
        if (((char*)oldCollider) != (char*)clone) {
            if (clone)
                _InterlockedIncrement((volatile long*)&*(int*)&clone->_refCount);
            created->colliders = (NiPSysCollider*)clone;
            if (oldCollider && _InterlockedExchangeAdd((volatile long*)&oldCollider->_refCount, -1) == 1)
                oldCollider->DeleteThis();
        }
    }
    return created;  // src: GUESS (low)
}

// sub_140fa9b60  name: NiPSysColliderManager::LoadBinary  // src: FO4_PDB (NiPSysColliderManager::LoadBinary, vttail_end sim 1.00)
// sub_140fa9b60: calls sub_140fa0f40((NiPSysModifier*)a1, a2) then tail-jumps to sub_140ee50f0(a2).
void NiPSysColliderManager::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa9b60);
    // Base-class LoadBinary runs first, then the stream is handed to the tail call.
    this->NiPSysModifier::LoadBinary(stream);
    return NiStream_ReadLinkID((char*)stream);
}

// sub_140fa9b90  name: NiPSysColliderManager::LinkObject  // src: FO4_PDB (NiPSysColliderManager::LinkObject, vttail_end sim 0.92)
__int64 NiPSysColliderManager::LinkObject_140fa9b90(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa9b90);
    this->NiPSysModifier::LinkObject(stream);
    __int64 linked = (__int64)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) linked object from stream
    NiPSysCollider* oldCollider = this->colliders;  // src: GUESS (medium) previously held collider
    if ((__int64)oldCollider != linked) {
        if (linked)
            _InterlockedIncrement((volatile long*)&((Struct_140fa9b90_linked*)linked)->_refCount[0]);
        *(__int64*)&this->colliders = linked;
        if (oldCollider) {
            linked = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldCollider->_refCount, -1);
            if ((unsigned int)linked == 1)
                return ((__int64 (*)(volatile long*))(*(NiPSysCollider_vtbl**)(oldCollider))->DeleteThis)((volatile long*)oldCollider);
        }
    }
    return linked;  // src: GUESS (low)
}

// sub_140fa9bf0  name: NiPSysColliderManager::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_140fa9bf0: if sub_140fa1040((NiPSysModifier*)self, a) succeeds, forward a to self->+0x30 vfunc[0xD0] and return 1; else return the failure.
bool NiPSysColliderManager::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa9bf0);
    char registered = this->NiPSysModifier::RegisterStreamables(stream);  // src: GUESS (high)
    if (registered) {
        NiPSysCollider* collider = this->colliders;  // src: GUESS (low)
        if (collider)
            collider->RegisterStreamables(stream);
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140fa9c40  name: NiPSysColliderManager::SaveBinary  // src: FO4_PDB (NiPSysColliderManager::SaveBinary, obj order: same position between paired neighbours, sim 0.92)
// sub_140fa9c40: call sub_140fa1090((NiPSysModifier*)a1, a2), then tail-dispatch a2->vfunc[+0x60](a2, a1->[+0x30]).
void NiPSysColliderManager::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa9c40);
    this->NiPSysModifier::SaveBinary(stream);
    // Tail-dispatch to the stream's SaveLinkID slot, passing the collider stored at +0x30.
    return (void)(stream->SaveLinkID(this->colliders));
}

// sub_140fa9c80  name: NiPSysColliderManager::IsEqual  // src: LE_MAP (?IsEqual@NiPSysColliderManager@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fa9c80: gate on sub_140fa1140, then compare the +0x30 sub-objects via vtable[0xE0].
bool NiPSysColliderManager::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fa9c80);
    NiPSysColliderManager* other = (NiPSysColliderManager*)other__p;
    NiPSysCollider* collider;  // src: GUESS (medium)
    NiPSysCollider* otherCollider;  // src: GUESS (medium)
    if (!this->NiPSysModifier::IsEqual(other))
        return 0;
    collider = this->colliders;
    otherCollider = other->colliders;
    // Both sides must agree: either both have no collider, or the vtable compare passes.
    if (collider) {
        if (!otherCollider || !collider->IsEqual(otherCollider))
            return 0;
    } else if (otherCollider) {
        return 0;
    }
    return 1;
}

// sub_140fa9da0  name: NiPSysColliderManager::NiPSysColliderManager  // src: FO4_PDB (NiPSysColliderManager::NiPSysColliderManager, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_140fa9da0: NiPSysColliderManager ctor - sets vtable, init call, stores+addrefs a3 at +0x30
// locals: src: GUESS (confidence: medium) (named from their use)
NiPSysColliderManager* NiPSysColliderManager::Construct_140fa9da0(const char* fixedText /* src: GUESS (high) */, void* colliderManager /* src: GUESS (medium) */) {
    SKD_FN(140fa9da0);
    NiPSysColliderManager* pSysColliderManager = this;
    Opaque_140fa9da0_v5* nameHandle = (Opaque_140fa9da0_v5*)BSFixedString_ctor_b0f90((char**)&pSysColliderManager, fixedText);
    this->Construct_140fa12f0((char**)nameHandle, 0x1388);
    BSFixedString_Release((clib::BSFixedString*)&pSysColliderManager);
    *((void**)this) = NiPSysColliderManager_vftable;
    ((void**)this)[6] = colliderManager;
    if (colliderManager)
        _InterlockedIncrement((volatile long*)((Struct_140fa9da0_a3*)colliderManager)->refCount);
    return this;
}

// sub_140fa9e10  name: NiPSysColliderManager::Update  // src: FO4_PDB (NiPSysColliderManager::Update, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.786), agrees with candidate rank 1)
// sub_140fa9e10: per-element virtual dispatch loop over a3 (count at +0x7C), stores float result at element +0x14 (stride 0x20).
// locals: src: GUESS (confidence: medium) (named from their use)
char NiPSysColliderManager::UpdateParticles(float time /* src: GUESS (medium) */, NiPSysData* pSysData, void* collisionTimes /* src: GUESS (medium) */, void* a5, void* a6) {
    SKD_FN(140fa9e10);
    typedef void* (*F128)(void*, float, float*, void*, unsigned short, char*);  // retail: xmm1 = the float, rdx unused
    typedef void (*F130)(void*, float, void*, unsigned short, void*, void*, void*);
    NiPSysCollider* colliders = this->colliders;
    if (colliders && pSysData->active) {
        colliders->SetResolveConstants();
    }
    unsigned short index = 0;
    if (pSysData->active) {
        do {
            NiPSysCollider* reloadedColliders = this->colliders;
            unsigned savedIndex = index;
            float lastUpdate = this->target->lastUpdate;
            float curValue = time;
            Struct_140fa9e10_v16* hitCollider;
            if (reloadedColliders &&
                (hitCollider = (Struct_140fa9e10_v16*)reloadedColliders->Resolve(lastUpdate, &curValue, pSysData, index, (void*)((Struct_140fa9e10_a4_el*)collisionTimes)[index].position)) != 0) {
                ((void (*)(void*, float, void*, unsigned short, void*, void*, void*))(*(const NiPSysCollider_vtbl**)hitCollider)->Update)(hitCollider, time, pSysData, index, collisionTimes, a5, a6);  // (F130*: the function in the slot, not the slot); class: RECORDED (receiver seen in the original game)
                lastUpdate = curValue;
            } else {
                curValue = lastUpdate;
            }
            ++index;
            ((Struct_NiPSysData_particleInfo_el*)(*(void**)&pSysData->particleInfo))[savedIndex].unk14 = lastUpdate;
        } while (index < pSysData->active);
    }
    return 1;
}

// sub_140fa9ff0  name: NiPSysColliderManager::ProcessClone  // src: LE_MAP (?ProcessClone@NiPSysColliderManager@@UAEXAAVNiCloningProcess@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fa9ff0: call sub_140fa11d0((NiPSysModifier*)self, a2); if self->[+0x30] non-null, return vfunc[+0xe8](obj,a2), else first result.
void NiPSysColliderManager::ProcessClone(long long cloning__p /* src: GUESS (high) */) {
    SKD_FN(140fa9ff0);
    Opaque_140fa9ff0_cloning* cloning = (Opaque_140fa9ff0_cloning*)cloning__p;
    long long modifierResult = NiPSysModifier_ProcessClone(this, cloning);  // src: GUESS (medium)
    NiPSysCollider* collider = this->colliders;  // src: GUESS (medium)
    if (collider)
        return (void)(((long long (*)(void*, void*))(*(NiPSysCollider_vtbl**)(collider))->ProcessClone)(collider, cloning));
    return;  // src: GUESS (low)
}

// sub_140faa030  name: NiPSysColliderManager::NiPSysColliderManager  // src: FO4_PDB (NiPSysColliderManager::NiPSysColliderManager, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.911), agrees with candidate rank 1)
// sub_140faa030: NiPSysColliderManager ctor - base init, set vftable, zero +0x30, return this
NiPSysColliderManager* NiPSysColliderManager::Construct_140faa030() {
    SKD_FN(140faa030);
    this->Construct_140fa12b0();
    *((void**)this) = NiPSysColliderManager_vftable;
    ((void**)this)[6] = 0;
    return this;
}

namespace {
struct ModifierBase140faa120 {
    ~ModifierBase140faa120() { ((NiPSysModifier*)this)->Destruct(); }
};
struct ColliderRef140faa120 {
    NiPSysCollider* object;
    ~ColliderRef140faa120() {
        NiPSysCollider* p = object;
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            p->DeleteThis();
    }
};
struct ColliderManager140faa120 : ModifierBase140faa120 {
    unsigned char unk00[0x30];
    ColliderRef140faa120 colliders;
    ~ColliderManager140faa120() {}
};
}

// sub_140faa120  name: NiPSysColliderManager::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysColliderManager@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysColliderManager::~NiPSysColliderManager (src: FNV_XBOX_PDB))
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
NiPSysColliderManager* NiPSysColliderManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(140faa120);
    ((ColliderManager140faa120*)this)->~ColliderManager140faa120();
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_140fa9ce0  name: NiPSysColliderManager::CreateObject  // src: FO4_PDB (NiPSysColliderManager::CreateObject, grow rv6 G3)
// Allocates a 0x38-byte NiPSysColliderManager under a TLS tag guard; returns it initialised or null.
// static
NiPSysColliderManager* NiPSysColliderManager::CreateObject() {
    SKD_FN(140fa9ce0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    TagScope_140fa9ce0 tag((unsigned*)&tls->memContext, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** p = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38ull, 0u, false);
    if (p) {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)p);
        *p = NiPSysColliderManager_vftable;
        p[6] = 0;
        return (NiPSysColliderManager*)p;
    }
    return nullptr;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope140faa060 {
    unsigned int previous;
    explicit AllocTagScope140faa060(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope140faa060() { core1_tlsAllocTag = previous; }
};
struct NewColliderManager140faa060 {
    char bytes[0x38];
    static void* operator new(size_t size) throw() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* block) { operator_delete_sized(block, 0x38); }
    NewColliderManager140faa060() {
        NiPSysColliderManager* mgr = (NiPSysColliderManager*)this;
        mgr->Construct_140fa12b0();
        (*(void**)mgr) = NiPSysColliderManager_vftable;
        mgr->colliders = nullptr;
    }
};
}

// sub_140faa060  name: NiPSysColliderManager::Create  // src: GUESS (confidence: medium) (allocates 0x38 bytes via MemoryManager, runs base ctor sub_140fa12b0, sets vtable and null field, re)
// sub_140faa060: allocate+construct NiPSysColliderManager (0x38) under TLS tag 0x42 scope.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived3.cpp)
NiPSysColliderManager* NiPSysColliderManager::Create() {
    SKD_FN(140faa060);
    AllocTagScope140faa060 tag(0x42);  // src: GUESS
    return (NiPSysColliderManager*)(new NewColliderManager140faa060);
}
