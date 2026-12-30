// NiPSysAgeDeathModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAgeDeathModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiPSysAgeDeathModifier.h"
#include "types/NiStream.h"
#include "types/NiPSysSpawnModifier.h"
#include "types/NiObject.h"
#include "types/NiPSysData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fa6950_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa6950_resolved {
    unsigned char _pad_0[0x38];
    long long spawnModifier;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa6950_resolved) == 0x40, "Struct_140fa6950_resolved layout");
}

namespace {
// Struct_140fa6950_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa6950_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long resolved;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa6950_entry) == 0x18, "Struct_140fa6950_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a61ba0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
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

struct NiPSysAgeDeathModifier_140fa63e0 {
    void* vftable;
    char pad08[0x28];
    unsigned char bSpawnOnDeath;
    char pad31[7];
    void* pkSpawnModifier;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysAgeDeathModifier_140fa63e0() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141a61ba0;
        bSpawnOnDeath = 0;
        pkSpawnModifier = nullptr;
    }
};

}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a61ba0[];
namespace {
struct TmpGuard {
    void* v;
    // sub_140eb1100 is BSFixedString::Release
    ~TmpGuard() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifier;
namespace {
// Struct_140fa66b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa66b0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140fa66b0_p) == 0x40, "Struct_140fa66b0_p layout");
}
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140fa66b0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fa66b0(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140fa66b0() { *slot = old; }
};
}

// sub_140fa63e0  name: NiPSysAgeDeathModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a61ba0 (RTTI NiPSysAgeDeathModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysAgeDeathModifier::CreateClone
NiObject* NiPSysAgeDeathModifier::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fa63e0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);
    NiPSysAgeDeathModifier_140fa63e0* clone = new NiPSysAgeDeathModifier_140fa63e0();  // src: GUESS (high)
    this->CopyMembers((NiPSysModifier*)clone, cloning);  // src: GUESS (low)
    clone->bSpawnOnDeath = *(unsigned char*)&this->spawnOnDeath;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fa64f0  name: NiPSysAgeDeathModifier::LoadBinary  // src: FO4_PDB (NiPSysAgeDeathModifier::LoadBinary, vttail_end sim 0.89)
// sub_140fa64f0: calls sub_140fa0f40, queries vfunc at a2->0x298, stores flag to a1+0x30, calls sub_140ee50f0, clears a1+0x18.
void NiPSysAgeDeathModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa64f0);
    char spawnFlag;  // src: GUESS (medium) (byte read into spawnOnDeath)
    int count;  // src: GUESS (low) (count argument passed by pointer)
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (NiStream::iStr vfunc target)
    count = 1;
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, char*, int, int*, int))binStream->_readFn)(binStream, &spawnFlag, 1, &count, 1);
    this->spawnOnDeath = spawnFlag != 0;
    NiStream_ReadLinkID((char*)stream);
    this->order = 0;  // clears order (+0x18)
}

// sub_140fa6570  name: NiPSysAgeDeathModifier::LinkObject  // src: FO4_PDB (NiPSysAgeDeathModifier::LinkObject, vttail_end sim 1.00)
// sub_140fa6570: call sub_140fa1010((NiPSysModifier*)a1, a2), then store sub_140ee5390(a2) at a1+0x38 and return it.
void NiPSysAgeDeathModifier::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa6570);
    this->NiPSysModifier::LinkObject(stream);
    NiPSysSpawnModifier* spawnModifier = (NiPSysSpawnModifier*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    this->pkSpawnModifier = spawnModifier;
    return (void)((NiPSysSpawnModifier*)spawnModifier);  // src: GUESS (low)
}

// sub_140fa65c0  name: NiPSysAgeDeathModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysAgeDeathModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140fa65c0: calls sub_140fa1090, updates a counter via a fn-ptr at (a2+0x2a0)+0x18, tail-calls vfunc +0x60 on a2.
void NiPSysAgeDeathModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa65c0);
    this->NiPSysModifier::SaveBinary(kStream);
    // oStr is the output stream; its vtable-like block takes the write callback
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium)
    char spawnFlag = *(char*)&this->spawnOnDeath;  // src: GUESS (high)
    int count = 1;  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += ((int (*)(void*, char*, int, int*, int))oStream->_writeFn)(oStream, &spawnFlag, 1, &count, 1);
    return (void)(kStream->SaveLinkID(this->pkSpawnModifier));
}

// sub_140fa6640  name: NiPSysAgeDeathModifier::IsEqual  // src: LE_MAP (?IsEqual@NiPSysAgeDeathModifier@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
bool NiPSysAgeDeathModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fa6640);
    NiPSysAgeDeathModifier* other = (NiPSysAgeDeathModifier*)pkObject;
    if (!this->NiPSysModifier::IsEqual(other) || *((char*)&other->spawnOnDeath) != *((char*)&this->spawnOnDeath))
        return 0;
    NiPSysSpawnModifier* otherSpawnModifier = other->pkSpawnModifier;  // src: GUESS (medium)
    NiPSysSpawnModifier* spawnModifier = this->pkSpawnModifier;  // src: GUESS (medium)
    if (otherSpawnModifier) {
        // Both must hold spawn modifiers and the virtual compare must succeed.
        if (!spawnModifier || !otherSpawnModifier->IsEqual(spawnModifier))
            return 0;
    } else if (spawnModifier) {
        return 0;
    }
    return 1;
}

// sub_140fa6770  name: NiPSysAgeDeathModifier::NiPSysAgeDeathModifier  // src: FO4_PDB (NiPSysAgeDeathModifier::NiPSysAgeDeathModifier, grow rv6 G3)
// sub_140fa6770: NiPSysAgeDeathModifier-style ctor; temp via sub_140eb0f90, sub_140fa12f0, RAII temp teardown, sets vtable/fields.
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::Construct_140fa6770(const char* str /* src: GUESS (medium) */, char spawnOnDeath /* src: GUESS (high) */, NiPSysSpawnModifier* spawnModifier /* src: GUESS (medium) */) {
    SKD_FN(140fa6770);
    char** strRef;  // src: GUESS (low)
    {
        // temp string is released by TmpGuard when this scope ends
        TmpGuard g;
        g.v = this;
        strRef = BSFixedString_ctor_b0f90((char**)&g.v, str);
        this->Construct_140fa12f0(strRef, 0);
    }
    (*(const NiPSysAgeDeathModifier_vtbl**)this) = (const NiPSysAgeDeathModifier_vtbl*)NiPSysAgeDeathModifier_vftable;
    // raw char store kept: assigning to the bool member would change the emitted code
    *((char*)&this->spawnOnDeath) = spawnOnDeath;
    this->pkSpawnModifier = spawnModifier;
    return this;
}

// sub_140fa67f0  name: NiPSysAgeDeathModifier::Update  // src: LE_MAP (?Update@NiPSysAgeDeathModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Per-entry float timer update over a3->+0x90 array; fires vfuncs when a timer exceeds its threshold.
bool NiPSysAgeDeathModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, void* position /* src: GUESS (low) */, void* flags /* src: GUESS (low) */, void* rotation /* src: GUESS (low) */) {
    SKD_FN(140fa67f0);
    if (this->spawnOnDeath && this->pkSpawnModifier) {
        unsigned short remaining = particleData->active;  // src: GUESS (medium)
        while (remaining) {
            --remaining;
            float* entry = (float*)((float(*)[8])particleData->particleInfo)[(size_t)remaining];  // src: GUESS (medium)
            float lifeSpan = entry[4];  // src: GUESS (medium)
            float age = (time - entry[5]) + entry[3];  // src: GUESS (medium)
            entry[3] = age;
            if (age > lifeSpan) {
                NiPSysSpawnModifier* obj = this->pkSpawnModifier;  // src: GUESS (medium)
                float excess = (lifeSpan + time) - age;  // src: GUESS (low)
                ((void (*)(void*, float, float, int, void*, void*, void*))(*(const NiPSysSpawnModifier_vtbl**)(obj))->SpawnParticles)(
                    obj, time, excess, remaining, this->target, position, rotation);
                ((void (*)(void*, unsigned short))(*(const NiPSysData_vtbl**)(particleData))->RemoveParticle)(particleData, remaining);
            }
        }
    } else {
        unsigned short remaining = particleData->active;  // src: GUESS (medium)
        while (remaining) {
            --remaining;
            float* entry = (float*)((float(*)[8])particleData->particleInfo)[(size_t)remaining];  // src: GUESS (medium)
            float delta = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(time - entry[5]), _mm_setzero_ps()));  // src: GUESS (medium)
            float age = delta + entry[3];  // src: GUESS (medium)
            entry[3] = age;
            if (age > entry[4])
                ((void (*)(void*, unsigned short))(*(const NiPSysData_vtbl**)(particleData))->RemoveParticle)(particleData, remaining);
        }
    }
    return 1;
}

// sub_140fa6950  name: NiPSysAgeDeathModifier::ProcessClone  // src: FO4_PDB (NiPSysAgeDeathModifier::ProcessClone, vttail_end sim 0.74)
// sub_140fa6950: hash-map lookup of a1 and a1->0x38 in table a2; stores resolved value into v4+0x38.
long long NiPSysAgeDeathModifier::ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa6950);
    unsigned hash;  // src: GUESS (medium)
    Struct_140fa6950_resolved* resolved = 0;  // src: GUESS (low)
    long long result;  // src: GUESS (medium)
    this->NiPSysModifier::ProcessClone((long long)kCloning);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* buckets = (char*)kCloning->cloneMap.entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned idx = hash & (kCloning->cloneMap.capacity - 1);  // src: GUESS (medium)
        Struct_140fa6950_entry* entry = &((Struct_140fa6950_entry*)buckets)[idx];  // src: GUESS (medium)
        if (entry->next) {
            while (entry->key != (unsigned long long)this) {
                entry = (Struct_140fa6950_entry*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)kCloning->cloneMap.sentinel)
                    goto LABEL_7;
            }
            resolved = (Struct_140fa6950_resolved*)entry->resolved;
        }
    }
LABEL_7: {
    // Remap the spawn modifier pointer through the same clone map.
    unsigned long long spawnKey = (unsigned long long)this->pkSpawnModifier;  // src: GUESS (medium)
    if (spawnKey) {
        BSCRC32_CRC_8Bytes(&hash, spawnKey);
        char* buckets2 = (char*)kCloning->cloneMap.entries;  // src: GUESS (medium)
        Struct_140fa6950_entry* node;  // src: GUESS (medium)
        if (buckets2 && (node = &((Struct_140fa6950_entry*)buckets2)[(hash & (kCloning->cloneMap.capacity - 1))], node->next)) {
            while (node->key != spawnKey) {
                node = (Struct_140fa6950_entry*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)kCloning->cloneMap.sentinel)
                    goto LABEL_12;
            }
            result = node->resolved;
        } else {
        LABEL_12:
            result = (long long)this->pkSpawnModifier;
        }
        resolved->spawnModifier = result;
    }
    return result;
}
}

// sub_140fa6a30  name: NiPSysAgeDeathModifier::NiPSysAgeDeathModifier  // src: FO4_PDB (NiPSysAgeDeathModifier::NiPSysAgeDeathModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.919), agrees with candidate rank 1)
// sub_140fa6a30: NiPSysAgeDeathModifier ctor - calls base ctor, sets vptr, clears +0x30 byte and +0x38 qword, returns this
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::Construct_140fa6a30() {
    SKD_FN(140fa6a30);
    this->Construct_140fa12b0();
    this->spawnOnDeath = false;
    (*(void**)this) = NiPSysAgeDeathModifier_vftable;
    this->pkSpawnModifier = nullptr;
    return this;
}

// sub_140fa6b30  name: NiPSysAgeDeathModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysAgeDeathModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysAgeDeathModifier::~NiPSysAgeDeathModifier (src: FNV_XBOX_PDB))
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fa6b30);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 requests the sized free (delete-operator path)
        operator_delete_sized(this, 0x40u);
    return this;
}

// sub_140fa64c0  name: NiPSysAgeDeathModifier::CopyMembers  // src: FO4_PDB (NiPSysAgeDeathModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
long long NiPSysAgeDeathModifier::CopyMembers_140fa64c0(NiPSysAgeDeathModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa64c0);  // this: GUESS (confidence: medium) (read off the code: dst -> NiPSysAgeDeathModifier)
    this->CopyMembers(pkDest, kCloning);
    // spawnOnDeath sits at +0x30; the copy keeps the raw byte store
    long long result = this->spawnOnDeath;  // this: GUESS (medium)
    *(char*)&pkDest->spawnOnDeath = result;
    return result;
}

// sub_140fa66b0  name: NiPSysAgeDeathModifier::CreateObject  // src: FO4_PDB (NiPSysAgeDeathModifier::CreateObject, grow rv6 G3)
// sub_140fa66b0: TLS-tagged allocation of a 0x40-byte NiPSysAgeDeathModifier-style object (base ctor + vptr + zeroed fields), returns null on alloc failure.
// static
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::CreateObject() {
    SKD_FN(140fa66b0);
    TagScope_140fa66b0 t((unsigned*)(((char*)((char**)__readgsqword(0x58))[(unsigned)g_tls_index]) + 0x768));
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140fa66b0_p* p = (Struct_140fa66b0_p*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (p) {
        ((NiPSysModifier * (*)(NiPSysModifier * self)) NiPSysModifier_ctor_a12b0)((NiPSysModifier*)p);
        p->vtbl = NiPSysAgeDeathModifier_vftable;
        ((char*)p)[0x30] = 0;
        p->unk38 = 0;
        return (NiPSysAgeDeathModifier*)p;
    }
    return nullptr;
}
