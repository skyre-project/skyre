// NiPSysSpawnModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSpawnModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiPSysSpawnModifier.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fb9820_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb9820_owner {
    unsigned char _pad_0[0x158];
    char* particleData;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb9820_owner) == 0x160, "Struct_140fb9820_owner layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a66c20[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
namespace {
// Tags allocations made while the clone is being built.
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpawnModifier {
    char pad[0x30];
    uint16_t f30;
    uint16_t pad32;
    uint32_t f34;
    uint16_t f38;
    uint16_t f3a;
    uint32_t f3c;
    uint32_t f40;
    uint32_t f44;
    uint32_t f48;
    uint32_t pad4c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SpawnModifier() {
        NiPSysModifier_ctor_a12b0((void**)this);
        *(void**)this = vtbl_141a66c20;
        f30 = 1;
        f34 = 0x3F800000;
        *(uint64_t*)&f38 = 0x10001;
        *(uint64_t*)&f40 = 0;
        f48 = 0;
    }
};
}
typedef int (*WriteFn)(void*, void*, int, int*, int);
#define VC(o, p, n, v) ((*(int (**)(void*, void*, int, int*, int))((char*)(o) + 0x18))((o), (p), (n), (v), 1))
extern "C" char DAT_141a66c20[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) int rand(void);
extern "C" float DAT_1420cf0b0;
extern "C" float DAT_141a24258;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// module TLS +0x768
namespace {
struct TagScope_140fb9670 {
    unsigned old;
    TagScope_140fb9670() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x42;
    }
    ~TagScope_140fb9670() { core1_tlsAllocTag = old; }
};
}

// sub_140fb90d0  name: NiPSysSpawnModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66c20 (RTTI NiPSysSpawnModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// locals: src: GUESS (confidence: high) (named from their use)
// NiPSysSpawnModifier::CreateClone
NiObject* NiPSysSpawnModifier::CreateClone(void* aw3__p /* src: GUESS (low) */) {
    SKD_FN(140fb90d0);
    NiCloningProcess* cloneContext = (NiCloningProcess*)aw3__p;
    NiPSysSpawnModifier* self = this;
    TagScope scope(0x42);  // src: GUESS (medium)
    SpawnModifier* clone = new SpawnModifier();  // src: GUESS (medium)
    self->CopyMembers((NiPSysModifier*)clone, cloneContext);  // src: GUESS (low)
    clone->f30 = self->numSpawnGenerations;
    clone->f34 = *(uint32_t*)&self->percentageSpawned;
    clone->f38 = self->minNumToSpawn;
    clone->f3a = self->maxNumToSpawn;
    clone->f3c = *(uint32_t*)&self->spawnSpeedChaos;
    clone->f40 = *(uint32_t*)&self->spawnDirChaos;
    clone->f44 = *(uint32_t*)&self->lifeSpan;
    clone->f48 = *(uint32_t*)&self->lifeSpanVar;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fb9260  name: NiPSysSpawnModifier::LoadBinary  // src: FO4_PDB (NiPSysSpawnModifier::LoadBinary, vttail_end sim 0.66)
int NiPSysSpawnModifier::SaveBinary_140fb9260(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb9260);
    int ioSize;  // src: GUESS (low)
    int written;  // src: GUESS (medium)
    NiBinaryStream* binStream;  // src: GUESS (medium)

    this->NiPSysModifier::LoadBinary(stream);

    binStream = stream->iStr;
    ioSize = 2;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->numSpawnGenerations, 2, &ioSize, 1);
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->percentageSpawned, 4, &ioSize, 1);
    ioSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->minNumToSpawn, 2, &ioSize, 1);
    ioSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->maxNumToSpawn, 2, &ioSize, 1);
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->spawnSpeedChaos, 4, &ioSize, 1);
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->spawnDirChaos, 4, &ioSize, 1);
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->lifeSpan, 4, &ioSize, 1);
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;

    binStream = stream->iStr;
    written = (((WriteFn)binStream->_readFn))(binStream, &this->lifeSpanVar, 4, &ioSize, 1);
    *(int*)&binStream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140fb9430  name: NiPSysSpawnModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysSpawnModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fb9430: init pass over a1 fields via a2->0x2a0 vtable write/accumulate sequence
void NiPSysSpawnModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb9430);
    int elemSize;  // src: GUESS (low)
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* outStream;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    // each write is followed by adding its byte count to the stream counter at +8
    outStream = kStream->oStr;
    elemSize = 2;
    written = VC(outStream, &this->numSpawnGenerations, 2, &elemSize);
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->percentageSpawned, 4, &elemSize);
    elemSize = 2;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->minNumToSpawn, 2, &elemSize);
    elemSize = 2;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->maxNumToSpawn, 2, &elemSize);
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->spawnSpeedChaos, 4, &elemSize);
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->spawnDirChaos, 4, &elemSize);
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->lifeSpan, 4, &elemSize);
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = VC(outStream, &this->lifeSpanVar, 4, &elemSize);
    *(int*)&outStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fb95e0  name: NiPSysSpawnModifier::IsEqual  // src: FO4_PDB (NiPSysSpawnModifier::IsEqual, vttail_end sim 0.98)
// sub_140fb95e0: record equality test (base-call + 16-bit and float field compares)
bool NiPSysSpawnModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb95e0);
    NiPSysSpawnModifier* other = (NiPSysSpawnModifier*)pkObject;
    // base class compares first; bail out before the subclass fields
    if (!this->NiPSysModifier::IsEqual(other))
        return false;
    if (other->numSpawnGenerations != this->numSpawnGenerations)
        return false;
    if (this->percentageSpawned != other->percentageSpawned)
        return false;
    if (other->minNumToSpawn != this->minNumToSpawn)
        return false;
    if (other->maxNumToSpawn != this->maxNumToSpawn)
        return false;
    if (this->spawnSpeedChaos != other->spawnSpeedChaos)
        return false;
    if (this->spawnDirChaos != other->spawnDirChaos)
        return false;
    if (this->lifeSpan != other->lifeSpan)
        return false;
    if (this->lifeSpanVar != other->lifeSpanVar)
        return false;
    return true;
}

// sub_140fb9740  name: NiPSysSpawnModifier::NiPSysSpawnModifier  // src: FO4_PDB (NiPSysSpawnModifier::NiPSysSpawnModifier, grow rv6 G3)
// sub_140fb9740: NiPSysSpawnModifier init (vtable + fields from args), returns this
NiPSysSpawnModifier* NiPSysSpawnModifier::Construct_140fb9740(const char* name /* src: GUESS (medium) */, short value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, short value38 /* src: GUESS (low) */, short value3A /* src: GUESS (low) */, float value3C /* src: GUESS (low) */, float value40 /* src: GUESS (low) */, float value44 /* src: GUESS (low) */, float value48 /* src: GUESS (low) */) {
    SKD_FN(140fb9740);
    try {
        NiPSysSpawnModifier* nameSlot /* src: GUESS (medium) */ = this;
        char** nameRef /* src: GUESS (medium) */ = BSFixedString_ctor_b0f90((char**)&nameSlot, name);
        this->Construct_140fa12f0(nameRef, 0x3E8);
        BSFixedString_Release((clib::BSFixedString*)&nameSlot);
        (*(void**)this) = NiPSysSpawnModifier_vftable;  // vtable pointer for NiPSysSpawnModifier
        this->numSpawnGenerations = value30;  // uint16_t field, short param: raw store
        this->percentageSpawned = value34;
        this->minNumToSpawn = value38;
        this->maxNumToSpawn = value3A;
        this->spawnSpeedChaos = value3C;
        this->spawnDirChaos = value40;
        this->lifeSpan = value44;
        this->lifeSpanVar = value48;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140fb9820  name: NiPSysSpawnModifier::SpawnParticles  // src: LE_MAP (?SpawnParticles@NiPSysSpawnModifier@@UAEXMMGPAVNiParticleSystem@@PBVNiPoint3@@PBVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
// sub_140fb9820: table-indexed random roll; returns rand() or the first roll value
int NiPSysSpawnModifier::SpawnParticles(void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, unsigned short tableIndex /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */) {
    SKD_FN(140fb9820);
    int roll = this->numSpawnGenerations;  // src: GUESS (medium)
    char* table = *(char**)(((Struct_140fb9820_owner*)owner)->particleData + 0x90);  // src: GUESS (medium)
    // table entry at tableIndex (32-byte stride); if it exceeds the current roll, reroll
    if (*(unsigned short*)(table + ((uint64_t)tableIndex << 5) + 0x18) < (unsigned short)roll) {
        roll = rand();
        float scaled = (float)roll * kFloat_3p051851em5;  // src: GUESS (medium)
        if (scaled <= NiParticles_fGlobalEmissionScaleS * this->percentageSpawned)
            return rand();
    }
    return roll;  // src: GUESS (low)
}

// sub_140fb9890  name: NiPSysSpawnModifier::NiPSysSpawnModifier  // src: FO4_PDB (NiPSysSpawnModifier::NiPSysSpawnModifier, Diaphora partial match (Same constants, ratio 0.955), agrees with candidate rank 1)
// sub_140fb9890: NiPSysSpawnModifier constructor (base ctor, vtable, field init); returns this.
NiPSysSpawnModifier* NiPSysSpawnModifier::Construct_140fb9890() {
    SKD_FN(140fb9890);
    this->Construct_140fa12b0();
    (*(void**)this) = NiPSysSpawnModifier_vftable;
    *(uint32_t*)&this->percentageSpawned = 0x3f800000u;  // 1.0f bit pattern
    this->numSpawnGenerations = 1;
    *(unsigned long long*)&this->spawnDirChaos = 0;  // zeroes unk40 and unk44
    *(uint32_t*)&this->lifeSpanVar = 0;
    *(unsigned long long*)&this->minNumToSpawn = 0x10001ULL;  // unk38 = 1, unk3A = 1
    return this;
}

// sub_140fb99b0  name: NiPSysSpawnModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysSpawnModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysSpawnModifier::~NiPSysSpawnModifier (src: FNV_XBOX_PDB))
// sub_140fb99b0: base teardown on self, conditional sized delete (0x50) when flags&1, returns self
NiPSysSpawnModifier* NiPSysSpawnModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb99b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140fb9200  name: NiPSysSpawnModifier::CopyMembers  // src: FO4_PDB (NiPSysSpawnModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140fb9200: call sub_140fa0f00(src,dst), then copy fields 0x30..0x48 from src to dst; returns dword at src+0x48
long long NiPSysSpawnModifier::CopyMembers_140fb9200(NiPSysSpawnModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb9200);
    this->CopyMembers(pkDest, kCloning);
    // 0x34..0x48 are float fields but copied as raw dwords, so they stay as integer accesses
    pkDest->numSpawnGenerations = this->numSpawnGenerations;
    pkDest->percentageSpawned = this->percentageSpawned;
    pkDest->minNumToSpawn = this->minNumToSpawn;
    pkDest->maxNumToSpawn = this->maxNumToSpawn;
    pkDest->spawnSpeedChaos = this->spawnSpeedChaos;
    pkDest->spawnDirChaos = this->spawnDirChaos;
    pkDest->lifeSpan = this->lifeSpan;
    unsigned int value = *(unsigned int*)&this->lifeSpanVar;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->lifeSpanVar = value;
    return value;
}

// sub_140fb9670  name: NiPSysSpawnModifier::CreateObject  // src: FO4_PDB (NiPSysSpawnModifier::CreateObject, grow rv6 G3)
// sub_140fb9670: TLS-tagged allocation of an NiPSysSpawnModifier (0x50 bytes), ctor and field init; returns object or null.
// static
unsigned short* NiPSysSpawnModifier::CreateObject() {
    SKD_FN(140fb9670);
    TagScope_140fb9670 scope;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysSpawnModifier* rawMem = (NiPSysSpawnModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    NiPSysSpawnModifier* obj = rawMem;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa12b0();
        (*(void**)obj) = NiPSysSpawnModifier_vftable;
        obj->numSpawnGenerations = 1;
        obj->percentageSpawned = 1.0f;  // unk34 float bits: 1.0f
        *(unsigned long long*)&obj->minNumToSpawn = 0x10001;  // unk38/unk3A packed pair
        *(unsigned long long*)&obj->spawnDirChaos = 0;  // unk40/unk44 zeroed
        *(unsigned int*)&obj->lifeSpanVar = 0;  // unk48 zeroed
        return (unsigned short*)obj;
    }
    return nullptr;
}
