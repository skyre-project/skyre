// BSPSysMultiTargetEmitterCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysMultiTargetEmitterCtlr.h
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterCtlr.h"
#include <stdint.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "types/BSPSysMultiTargetEmitterCtlr.h"
#include "types/NiStream.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiPSysModifierCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/NiInterpolator.h"
#include "types/NiObject.h"
#include <math.h>

namespace {
// Struct_140ff52b0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff52b0_found {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_140ff52b0_found) == 0x98, "Struct_140ff52b0_found layout");
}

namespace {
// Struct_140ff52b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff52b0_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140ff52b0_node) == 0x18, "Struct_140ff52b0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int NiPSysEmitterCtlr_CopyMembers(char* a1, NiPSysEmitterCtlr* a2, void* a3);  // 140f9a3f0
extern "C" NiPSysEmitterCtlr* NiPSysEmitterCtlr_ctor_9ba70(void* a1);  // 140f9ba70
extern "C" char vtbl_141a70b88[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BSPSysMultiTargetEmitterCtlr_140ff4e50 {
    void* vftable;
    char pad08[0x88];
    uint64_t unk90;
    uint16_t unk98;
    char pad9A[0x6];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSPSysMultiTargetEmitterCtlr_140ff4e50() {
        NiPSysEmitterCtlr_ctor_9ba70(this);
        vftable = vtbl_141a70b88;
        unk90 = 0;
        unk98 = 0;
    }
};
}
extern "C" long long NiStream_ResolveLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5310
extern "C" char DAT_141a70b88[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140ff5120 {
    int* slot;
    int old;
    TagScope_140ff5120(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140ff5120() { *slot = old; }
};
}
namespace {
// Struct_NiPSysEmitterCtlr_interpolator: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiPSysEmitterCtlr_interpolator {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;                // 1A
    unsigned char unk1B;                // 1B
};
}
namespace {
// Struct_140ff53a0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ff53a0_arr_el {
    void* unk00;                        // 00
    unsigned char _pad_8[0x18];         // 08
};
}
namespace {
// Struct_140ff53a0_obj38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff53a0_obj38 {
    unsigned char _pad_0[0x18C];
    float unk18C;  // 18C
};
static_assert(sizeof(Struct_140ff53a0_obj38) == 0x190, "Struct_140ff53a0_obj38 layout");
}
namespace {
// Struct_140ff53a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff53a0_vtbl {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff53a0_vtbl) == 0x150, "Struct_140ff53a0_vtbl layout");
}
namespace {
// Struct_140ff53a0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff53a0_mgr {
    unsigned char _pad_0[0x160];
    unsigned short unk160;  // 160
};
static_assert(sizeof(Struct_140ff53a0_mgr) == 0x162, "Struct_140ff53a0_mgr layout");
}
namespace {
// Struct_140ff53a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff53a0_self {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x2];
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    Struct_140ff53a0_obj38* unk38;  // 38
    unsigned char _pad_40[0x8];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
    unsigned char _pad_60[0x10];
    float unk70;  // 70
    unsigned char _pad_74[0x1C];
    Struct_140ff53a0_mgr* unk90;  // 90
};
static_assert(sizeof(Struct_140ff53a0_self) == 0x98, "Struct_140ff53a0_self layout");
}
extern "C" uint8_t NiBlendInterpolator_GetHighestWeightedIndex(void* obj);
extern "C" void BSPSysMultiTargetEmitterCtlr_EmitParticles(void* self, float a2, float a3, float a4, float a5, float a6, float a7);
extern "C" float crt_fmodf(float x, float y);
extern "C" float DAT_1417f4248;
extern "C" uint8_t DAT_141a52960;
extern "C" char DAT_14331ebb8[];
extern "C" char DAT_14331ec38[];
namespace {

struct NiRTTI {
    const char* name;
    const NiRTTI* base;
};

struct InterpolatorObject {
    void** vtbl;
    unsigned char _pad_8[0x18];
    char* unk20;                        // 20
    void* unk28;                        // 28
};

__forceinline const NiRTTI* GetRTTI(InterpolatorObject* obj) {
    return ((const NiRTTI* (*)(InterpolatorObject*))((const NiObject_vtbl*)obj->vtbl)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline bool IsKindOf(InterpolatorObject* obj, const NiRTTI* target) {
    const NiRTTI* rtti = GetRTTI(obj);
    if (rtti) {
        while (rtti != target) {
            rtti = rtti->base;
            if (!rtti) {
                return false;
            }
        }
        return true;
    }
    return false;
}

template <const NiRTTI* Target>
__forceinline InterpolatorObject* DynamicCast(InterpolatorObject* obj) {
    if (!obj) {
        return nullptr;
    }
    bool ok = IsKindOf(obj, Target);
    return ok ? obj : nullptr;
}

}

// sub_140ff4e50  name: BSPSysMultiTargetEmitterCtlr::CreateClone  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::CreateClone, vttail_end sim 0.71)
// sub_140ff4e50: BSPSysMultiTargetEmitterCtlr::Clone
void* BSPSysMultiTargetEmitterCtlr::Clone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(140ff4e50);
    TagScope tag(0x3D);  // src: GUESS (low) scoped allocation tag held for the clone
    BSPSysMultiTargetEmitterCtlr_140ff4e50* obj = new BSPSysMultiTargetEmitterCtlr_140ff4e50();  // src: GUESS (medium)
    NiPSysEmitterCtlr_CopyMembers((char*)this, (NiPSysEmitterCtlr*)obj, cloning);
    obj->unk98 = this->maxFullEmitters;
    return obj;
}

// sub_140ff4f80  name: BSPSysMultiTargetEmitterCtlr::LoadBinary  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::LoadBinary, vttail_end sim 0.77)
// sub_140ff4f80: init-style routine; calls helpers, indirect vfn-slot update, stores result at self+0x90
long long BSPSysMultiTargetEmitterCtlr::LoadBinary_140ff4f80(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ff4f80);
    this->NiPSysEmitterCtlr::LinkObject((BSStream*)stream);
    // iStr at NiStream+0x298 is a NiBinaryStream*; its layout is not in the shown headers, so it stays char*
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    int count = 2;  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->maxFullEmitters, 2, &count, 1);
    if (!this->maxFullEmitters)
        this->maxFullEmitters = 1;
    long long loaded = NiStream_ResolveLinkID(stream);  // src: GUESS (low)
    *(long long*)&this->masterParticleSystem = loaded;
    return loaded;  // src: GUESS (low)
}

// sub_140ff5020  name: BSPSysMultiTargetEmitterCtlr::RegisterStreamables  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140ff5020: returns (sub_140f9a880((NiPSysEmitterCtlr*)a1, a2) != 0).
bool BSPSysMultiTargetEmitterCtlr::RegisterStreamables_140ff5020(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ff5020);
    return ((NiPSysEmitterCtlr*)this)->NiPSysEmitterCtlr::LoadBinary(kStream) != 0;
}

// sub_140ff5040  name: BSPSysMultiTargetEmitterCtlr::SaveBinary  // src: LE_MAP (?SaveBinary@BSPSysMultiTargetEmitterCtlr@@UAEXAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// sub_140ff5040: calls sub_140f9a8d0, invokes obj(+0x2a0)->vf[0x18] and adds result to obj+8, then tail-calls a2->vf[0x60](a2, a1->+0x90).
long long BSPSysMultiTargetEmitterCtlr::SaveBinary_140ff5040(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ff5040);
    int count;  // src: GUESS (low) -- passed by pointer as the vfunc's count argument
    // base emitter-controller update runs first
    this->ForwardToHandler(kStream);
    NiBinaryStream* subObj = kStream->oStr;  // src: GUESS (low)
    count = 2;
    *(int*)&subObj->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))(subObj->_writeFn))(subObj, &this->maxFullEmitters, 2, &count, 1);
    // tail call: ctx vfunc 0x60 receives the multi-target particle system
    return kStream->SaveLinkID((NiObject*)this->masterParticleSystem);
}

// sub_140ff50c0  name: BSPSysMultiTargetEmitterCtlr::IsEqual  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::IsEqual, vttail_end sim 0.96)
// sub_140ff50c0: returns true if sub_140f9a910 matches and fields at +0x90 (qword) and +0x98 (word) are equal.
bool BSPSysMultiTargetEmitterCtlr::IsEqual(BSPSysMultiTargetEmitterCtlr* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140ff50c0);
    // Base-class comparison first, then the target-side fields at +0x90 and +0x98.
    return this->NiPSysEmitterCtlr::IsEqual(pkObject) && (unsigned long long)this->masterParticleSystem == (unsigned long long)pkObject->masterParticleSystem && this->maxFullEmitters == pkObject->maxFullEmitters;
}

// sub_140ff51f0  name: BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr  // src: LE_MAP (??0BSPSysMultiTargetEmitterCtlr@@QAE@PBDPAVBSMasterParticleSystem@@G@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 8.9)
// sub_140ff51f0: BSPSysMultiTargetEmitterCtlr ctor (base ctor call, vptr, +0x90 qword, +0x98 word)
BSPSysMultiTargetEmitterCtlr* BSPSysMultiTargetEmitterCtlr::Construct_140ff51f0(const char* name /* src: GUESS (low) */, BSMasterParticleSystem* masterSystem /* src: GUESS (medium) */, short value /* src: GUESS (low) */) {
    SKD_FN(140ff51f0);
    ((NiPSysEmitterCtlr*)this)->Construct_140f9aa50(name);  // src: GUESS (low)
    // +0x90 holds the particle system pointer; +0x98 is a 16-bit field set from the argument
    this->masterParticleSystem = masterSystem;
    (*(void**)this) = BSPSysMultiTargetEmitterCtlr_vftable;
    this->maxFullEmitters = value;
    return this;  // src: GUESS (low)
}

// sub_140ff5240  name: BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr, obj order: same position between paired neighbours, sim 0.68)
// sub_140ff5240: BSPSysMultiTargetEmitterCtlr deleting-base teardown (vptr set, release +0x60, tail-call base dtor)
void BSPSysMultiTargetEmitterCtlr::Destruct() {
    SKD_FN(140ff5240);
    (*(void**)this) = BSPSysMultiTargetEmitterCtlr_vftable;  // reset to this class's vtable before releasing members
    this->masterParticleSystem = nullptr;  // drop the master particle system reference
    crt_NiFree((char*)this->emitTimes);
    NiBoolInterpolator* boolInterp = (NiBoolInterpolator*)(this->emitterActiveInterpolator);  // src: GUESS (medium) (refcounted object released here)
    if (boolInterp && _InterlockedExchangeAdd((volatile long*)&boolInterp->_refCount, -1) == 1)
        boolInterp->DeleteThis();
    ((NiPSysModifierCtlr*)this)->Destruct();
}

// sub_140ff52b0  name: BSPSysMultiTargetEmitterCtlr::ProcessClone  // src: LE_MAP (?ProcessClone@BSPSysMultiTargetEmitterCtlr@@UAEXAAVNiCloningProcess@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever C))
// sub_140ff52b0: two chained hash-table lookups (keys a1 and a1->[0x90]); stores result into [0x90] of found node.
long long BSPSysMultiTargetEmitterCtlr::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ff52b0);
    unsigned hash;  // src: GUESS (medium) hash bucket index of this
    Struct_140ff52b0_found* found = 0;  // src: GUESS (medium) value found for this, 0 if absent
    Struct_140ff52b0_node* node;  // src: GUESS (medium) current bucket entry
    long long slotOffset;  // src: GUESS (low) return value, byte offset of bucket slot
    ((NiPSysEmitterCtlr*)this)->NiPSysEmitterCtlr::ProcessClone(kCloning);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    unsigned long long* buckets = *(unsigned long long**)((unsigned long long)kCloning + 0x28);  // src: GUESS (medium) bucket array
    if (buckets) {
        node = (Struct_140ff52b0_node*)(buckets + 3ULL * (hash & (unsigned)(*(unsigned*)((unsigned long long)kCloning + 0xc) - 1)));
        if (node->unk10) {
            while (node->unk00 != (unsigned long long)this) {
                node = (Struct_140ff52b0_node*)node->unk10;
                if ((unsigned long long*)node == *(unsigned long long**)((unsigned long long)kCloning + 0x18))
                    goto LABEL_7;
            }
            found = (Struct_140ff52b0_found*)node->unk08;
        }
    }
LABEL_7: {
    unsigned long long unk90Key = (unsigned long long)this->masterParticleSystem;  // src: GUESS (medium) second lookup key
    BSCRC32_CRC_8Bytes(&hash, unk90Key);
    unsigned long long* buckets2 = *(unsigned long long**)((unsigned long long)kCloning + 0x28);  // src: GUESS (medium) bucket array
    if (buckets2 && (slotOffset = 3LL * (hash & (unsigned)(*(unsigned*)((unsigned long long)kCloning + 0xc) - 1)),
                     node = (Struct_140ff52b0_node*)(buckets2 + 3ULL * (hash & (unsigned)(*(unsigned*)((unsigned long long)kCloning + 0xc) - 1))),
                     node->unk10)) {
        while (node->unk00 != unk90Key) {
            node = (Struct_140ff52b0_node*)node->unk10;
            if ((unsigned long long*)node == *(unsigned long long**)((unsigned long long)kCloning + 0x18)) {
                found->unk90 = (unsigned long long)found;
                return slotOffset;  // src: GUESS (low)
            }
        }
        found->unk90 = node->unk08;
    } else {
        found->unk90 = (unsigned long long)found;
    }
    return slotOffset;  // src: GUESS (low)
}
}

// sub_140ff5670  name: BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr  // src: LE_MAP (??0BSPSysMultiTargetEmitterCtlr@@IAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.5)
// BSPSysMultiTargetEmitterCtlr ctor: base ctor, set vptr, zero +0x90 (qword) and +0x98 (word), return this.
BSPSysMultiTargetEmitterCtlr* BSPSysMultiTargetEmitterCtlr::Construct_140ff5670() {
    SKD_FN(140ff5670);
    ((NiPSysEmitterCtlr*)this)->Construct_140f9ba70();
    (*(void**)this) = BSPSysMultiTargetEmitterCtlr_vftable;
    this->masterParticleSystem = nullptr;  // unk90 is a pointer slot, zeroed as qword
    this->maxFullEmitters = 0;
    return this;
}

// sub_140ff5a30  name: BSPSysMultiTargetEmitterCtlr::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysMultiTargetEmitterCtlr@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysMultiTargetEmitterCtlr; was: BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr (src: FNV_XBOX_PDB))
BSPSysMultiTargetEmitterCtlr* BSPSysMultiTargetEmitterCtlr::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140ff5a30);
    (*(void**)this) = BSPSysMultiTargetEmitterCtlr_vftable;
    this->masterParticleSystem = nullptr;
    crt_NiFree((char*)this->emitTimes);
    // Release the reference held in unk60 (refcount at +8, slot 1 frees it).
    NiBoolInterpolator* held = (NiBoolInterpolator*)this->emitterActiveInterpolator;  // src: GUESS (low)
    if (held && _InterlockedExchangeAdd((long*)&held->_refCount, -1) == 1)
        held->DeleteThis();
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_140ff5120  name: BSPSysMultiTargetEmitterCtlr::CreateObject  // src: FO4_PDB (BSPSysMultiTargetEmitterCtlr::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// Factory: TLS-tag-guarded allocation and construction of BSPSysMultiTargetEmitterCtlr (0xA0 bytes); returns nullptr on alloc failure.
// static
BSPSysMultiTargetEmitterCtlr* BSPSysMultiTargetEmitterCtlr::CreateObject() {
    SKD_FN(140ff5120);
    TagScope_140ff5120 tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x3D);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSPSysMultiTargetEmitterCtlr* obj = (BSPSysMultiTargetEmitterCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140f9ba70();
        (*(void**)obj) = BSPSysMultiTargetEmitterCtlr_vftable;
        obj->masterParticleSystem = 0;  // no particle system attached yet
        obj->maxFullEmitters = 0;
        return obj;
    }
    return nullptr;
}

// sub_140ff53a0  name: BSPSysMultiTargetEmitterCtlr::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of BSPSysMultiTargetEmitterCtlr, by order between named slots)
// sub_140ff53a0: updates controller scaled time and steps the target evaluator
void BSPSysMultiTargetEmitterCtlr::Update_140ff53a0(float* timePtr /* src: GUESS (medium) */) {
    SKD_FN(140ff53a0);
    Struct_140ff53a0_self* self /* src: GUESS (high) */ = (Struct_140ff53a0_self*)this;
    Struct_140ff53a0_mgr* mgr = self->unk90;  // src: GUESS (medium) master particle system at 0x90
    if (mgr->unk160 == 0) {
        self->unk28 = *timePtr;
        return;
    }

    float lastTime = self->unk28;  // src: GUESS (medium) lastTime at 0x28
    if (lastTime > *timePtr) {
        *(uint32_t*)&self->unk70 = 0xFF7FFFFFu;
    }

    if (self->unk38 == nullptr) {
        return;
    }
    if (self->unk58 == nullptr) {
        return;
    }

    uint16_t flags = self->unk10;  // src: GUESS (medium) flags at 0x10
    if (((uint8_t)(flags >> 3) & 1) == 0) {
        return;
    }

    float curTime = *timePtr;  // src: GUESS (medium) current time
    if (lastTime == curTime && ((uint8_t)(flags >> 7) & 1) == 0) {
        return;
    }

    float negMax = kFloat_NegMax;  // src: GUESS (low) sentinel value
    if (self->unk24 == negMax) {
        self->unk24 = curTime;
        curTime = *timePtr;
    }

    float delta;  // src: GUESS (medium) time delta
    if (lastTime == negMax) {
        delta = 0.0f;
    } else {
        delta = curTime - lastTime;
    }

    float freq = self->unk14;  // src: GUESS (medium) frequency at 0x14
    float hiKey = self->unk20;  // src: GUESS (medium) hiKeyTime at 0x20
    float acc = delta * freq + self->unk2C;  // src: GUESS (medium) weightedLastTime at 0x2C
    self->unk2C = acc;
    float scaled = acc + self->unk18;  // src: GUESS (medium) phase at 0x18
    self->unk30 = scaled;
    self->unk28 = *timePtr;

    float modTime;  // src: GUESS (medium) scaled time wrapped into key range
    if (hiKey == 0.0f) {
        *(uint32_t*)&self->unk30 = 0;
        modTime = 0.0f;
    } else {
        modTime = crt_fmodf(scaled, hiKey);
        self->unk30 = modTime;
        if (modTime < 0.0f) {
            modTime = modTime + hiKey;
            self->unk30 = modTime;
        }
    }

    if (self->unk70 == negMax) {
        if (modTime <= 0.0f) {
            self->unk70 = modTime;
            return;
        }
        *(uint32_t*)&self->unk70 = 0;
    }

    InterpolatorObject* target = (InterpolatorObject*)self->unk48;  // src: GUESS (medium) interpolator at 0x48
    InterpolatorObject* evalObj = DynamicCast<(const NiRTTI*)NiFloatInterpolator_ms_RTTI>(target);  // src: GUESS (medium) evaluator object
    if (!evalObj) {
        InterpolatorObject* multi = DynamicCast<(const NiRTTI*)NiBlendFloatInterpolator_ms_RTTI>((InterpolatorObject*)self->unk48);  // src: GUESS (low) multi-target evaluator
        if (multi) {
            uint8_t idx = NiBlendInterpolator_GetHighestWeightedIndex(multi);  // src: GUESS (low) target index
            if (idx != kInt8_255) {
                if (((Struct_NiPSysEmitterCtlr_interpolator*)multi)->unk1A == 1 && idx == ((Struct_NiPSysEmitterCtlr_interpolator*)multi)->unk1B) {
                    evalObj = ((InterpolatorObject*)multi->unk28);
                } else {
                    char* arr = multi->unk20;  // src: GUESS (low) target array
                    evalObj = *(InterpolatorObject**)&((Struct_140ff53a0_arr_el*)arr)[(size_t)idx].unk00;
                }
            } else {
                evalObj = nullptr;
            }
        } else {
            evalObj = nullptr;
        }
    }

    Struct_140ff53a0_obj38* obj38 = self->unk38;  // src: GUESS (medium) target object at 0x38
    bool wrapped = false;  // src: GUESS (medium) time wrapped past hiKeyTime
    float curScaled = self->unk30;  // src: GUESS (medium) current scaled time
    float prevScaled = self->unk70;  // src: GUESS (medium) previous scaled time
    float off18c = obj38->unk18C;  // src: GUESS (low) offset from target
    float diff;  // src: GUESS (medium) scaled time delta
    if (curScaled > prevScaled) {
        diff = curScaled - prevScaled;
    } else {
        wrapped = true;
        diff = (self->unk20 - prevScaled) + curScaled;
    }

    if (evalObj) {
        float fBirthRate /* name src: FO4_PDB */;  // name was: outVal (GUESS low) evaluator output
        typedef bool (*VFunc148)(InterpolatorObject*, float, void*, float*);
        VFunc148 fn = ((VFunc148)((const NiInterpolator_vtbl*)evalObj->vtbl)->Update5);  // class: GUESS (confidence: medium) (read, not recorded)
        if (fn(evalObj, 0.0f, obj38, &fBirthRate)) {
            float totalHi = self->unk20;  // src: GUESS (medium) hiKeyTime
            float endVal = wrapped ? totalHi : self->unk30;  // src: GUESS (low) end of range
            BSPSysMultiTargetEmitterCtlr_EmitParticles(self, diff + off18c, endVal, self->unk70, 0.0f, totalHi, fBirthRate);
        }
    }

    self->unk70 = self->unk30;
}
