// NiPSysCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysCollider.h
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/NiCloningProcess.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiPSysCollider.h"
#include "types/NiStream.h"
#include "types/NiPSysPlanarCollider.h"
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiPSysSpawnModifier.h"
#include "types/NiPSysData.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiPSysColliderManager.h"
#include "types/Struct_1402887e0_unk10_el.h"

namespace {
// Struct_140fc1c50_newObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc1c50_newObj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: GUESS (low) (field of NiPSysPlanarCollider)
};
}

namespace {
// Struct_140fc1fe0_cloneEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc1fe0_cloneEntry {
    unsigned char _pad_0[0x18];
    unsigned long long spawnModifier;  // 18  src: GUESS (low) (field of NiPSysCollider)
    unsigned char _pad_20[0x10];
    unsigned long long manager;  // 30  src: GUESS (low) (field of NiPSysCollider)
};
static_assert(sizeof(Struct_140fc1fe0_cloneEntry) == 0x38, "Struct_140fc1fe0_cloneEntry layout");
}

namespace {
// Struct_140fc1fe0_colliderNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc1fe0_colliderNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long remapped;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc1fe0_colliderNode) == 0x18, "Struct_140fc1fe0_colliderNode layout");
}

namespace {
// Struct_140fc1fe0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc1fe0_node {
    void* key;                        // 00  src: GUESS (medium)
    void* cloneEntry;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc1fe0_node) == 0x18, "Struct_140fc1fe0_node layout");
}
extern "C" long long NiCloningProcess_AddCloneMapping(long long self, long long value, char* owner);  // 140edc750
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
// sub_140fc1c50: caches three sub_140ee5390 results into a1 fields and swaps a refcounted pointer at a1+0x38 (release on last ref).
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* hashOut /* src: GUESS (medium) */, unsigned long long objKey /* src: GUESS (medium) */);  // 140ce25f0
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a68400[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fc1ae0  name: NiPSysCollider::CopyMembers  // src: FO4_PDB (NiPSysCollider::CopyMembers, Diaphora partial match (Local affinity, ratio 0.838), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/FreeFunction_fc1ae0.cpp)
void NiPSysCollider::CopyMembers(char* dst /* src: GUESS (medium) */, char* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fc1ae0);
    NiCloningProcess_AddCloneMapping((long long)this, (long long)dst, kCloning);
    NiPSysCollider* const copy = (NiPSysCollider*)dst;
    copy->bounce = this->bounce;
    copy->spawnOnCollide = this->spawnOnCollide;
    copy->dieOnCollide = this->dieOnCollide;
    if (this->next) {
        // clone the next collider, then take a reference on it before releasing the old one
        NiPSysPlanarCollider* const clone = (NiPSysPlanarCollider*)this->next->CreateClone(kCloning);
        NiObject* const old = (NiObject*)copy->next;
        if (old != (NiObject*)clone) {
            if (clone)
                _InterlockedIncrement((volatile long*)&((NiObject*)clone)->_refCount);
            copy->next = clone;
            if (old) {
                const long count = _InterlockedDecrement((volatile long*)&old->_refCount);
                if (!count)
                    ((void (*)(NiObject*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
            }
        }
    }
}

// sub_140fc1b70  name: NiPSysCollider::LoadBinary  // src: FO4_PDB (NiPSysCollider::LoadBinary, vttail_end sim 0.73)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fc1b70: stream-read helper; reads an int and two bools via stream vtable, accumulates counters, then calls sub_140ee50f0 three times.
void NiPSysCollider::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc1b70);
    NiObject_LoadBinary();
    NiBinaryStream* s = stream->iStr;  // src: GUESS (medium) binary stream held by NiStream::iStr
    int readSize = 4;  // src: GUESS (medium) byte count passed to the read call
    int readResult = ((int (*)(void*, void*, int, int*, int))s->_readFn)(s, &this->bounce, 4, &readSize, 1);  // src: GUESS (medium) bytes read by the stream call
    readSize = 1;
    *(int*)&s->_absoluteCurrentPos += readResult;
    NiBinaryStream* spawnStream = stream->iStr;  // src: GUESS (medium) binary stream re-fetched for the next read
    char flagA;  // src: GUESS (medium) first bool read from the stream
    int readResult2 = ((int (*)(void*, void*, int, int*, int))spawnStream->_readFn)(spawnStream, &flagA, 1, &readSize, 1);  // src: GUESS (medium) bytes read by the stream call
    readSize = 1;
    *(int*)&spawnStream->_absoluteCurrentPos += readResult2;
    this->spawnOnCollide = (flagA != 0);
    NiBinaryStream* dieStream = stream->iStr;  // src: GUESS (medium) binary stream re-fetched for the third read
    char flagB;  // src: GUESS (medium) second bool read from the stream
    int readResult3 = ((int (*)(void*, void*, int, int*, int))dieStream->_readFn)(dieStream, &flagB, 1, &readSize, 1);  // src: GUESS (medium) bytes read by the stream call
    *(int*)&dieStream->_absoluteCurrentPos += readResult3;
    this->dieOnCollide = (flagB != 0);
    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);
    NiStream_ReadLinkID((char*)stream);
}

// sub_140fc1c50  name: NiPSysCollider::LinkObject  // src: FO4_PDB (NiPSysCollider::LinkObject, vttail_end sim 0.94)
__int64 NiPSysCollider::LinkObject_140fc1c50(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc1c50);
    NiObject_LinkObject();
    this->spawnModifier = (NiPSysSpawnModifier*)(NiStream_GetObjectFromLinkID(stream));
    this->manager = (NiPSysColliderManager*)(NiStream_GetObjectFromLinkID(stream));
    __int64 newObj = (__int64)NiStream_GetObjectFromLinkID(stream);  // scratch: new refcounted collider, reused as return value (src: GUESS (low))
    NiPSysPlanarCollider* oldCollider = this->next;  // src: GUESS (high) (old unk38 released below)
    if ((__int64)oldCollider != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&((Struct_140fc1c50_newObj*)newObj)->_refCount[0]);
        *(__int64*)&this->next = newObj;
        if (oldCollider) {
            newObj = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldCollider->_refCount, 0xFFFFFFFF);
            if ((int)newObj == 1)
                return ((__int64 (*)(volatile long*))(*(NiPSysPlanarCollider_vtbl**)(oldCollider))->DeleteThis)((volatile long*)oldCollider);
        }
    }
    return newObj;  // src: GUESS (low)
}

// sub_140fc1cd0  name: NiPSysCollider::RegisterStreamables  // src: FO4_PDB (NiPSysCollider::RegisterStreamables, vttail_end sim 0.96)
// sub_140fc1cd0: if sub_140edc7b0(a1,a2) is true, call a1->+0x38 vfunc 0xd0 (if set) and return 1; else return 0.
bool NiPSysCollider::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fc1cd0);
    char ok = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium)
    if (ok) {
        NiPSysPlanarCollider* planar = this->next;  // src: GUESS (medium)
        if (planar)
            planar->RegisterStreamables(stream);  // vfunc 0x1A at +0xD0
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140fc1d20  name: NiPSysCollider::SaveBinary  // src: FO4_PDB (NiPSysCollider::SaveBinary, obj order: same position between paired neighbours, sim 0.71)
void NiPSysCollider::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fc1d20);
    NiObject_SaveBinary();
    NiBinaryStream* ioStr = stream->oStr;  // src: GUESS (medium) (oStr write-stream vtable call)
    int value = 4;  // src: GUESS (medium) (4-byte float field written as a block)
    int count;  // src: GUESS (medium) (element count argument for the write call)
    int wrote1 = ((int (*)(char*, int*, int, int*, int))ioStr->_writeFn)((char*)ioStr, (int*)&this->bounce, 4, &value, 1);  // src: GUESS (medium)
    count = 1;
    *(int*)&ioStr->_absoluteCurrentPos += wrote1;
    NiBinaryStream* ioStr2 = stream->oStr;  // src: GUESS (medium) (oStr write-stream vtable call)
    *(unsigned char*)&value = this->spawnOnCollide;
    int wrote2 = ((int (*)(char*, int*, int, int*, int))ioStr2->_writeFn)((char*)ioStr2, &value, 1, &count, 1);  // src: GUESS (medium)
    count = 1;
    *(int*)&ioStr2->_absoluteCurrentPos += wrote2;
    NiBinaryStream* ioStr3 = stream->oStr;  // src: GUESS (medium) (oStr write-stream vtable call)
    *(unsigned char*)&value = this->dieOnCollide;
    *(int*)&ioStr3->_absoluteCurrentPos += ((int (*)(char*, int*, int, int*, int))ioStr3->_writeFn)((char*)ioStr3, &value, 1, &count, 1);
    stream->SaveLinkID(this->spawnModifier);
    stream->SaveLinkID((NiObject*)this->manager);
    return (void)(stream->SaveLinkID(this->next));
}

// sub_140fc1e20  name: NiPSysCollider::IsEqual  // src: FO4_PDB (NiPSysCollider::IsEqual, obj order: same position between paired neighbours, sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
bool NiPSysCollider::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140fc1e20);
    NiPSysCollider* other = (NiPSysCollider*)other__p;
    if (!this->NiObject::IsEqual(other)) return false;
    float otherUnk10 = other->bounce;  // src: GUESS (low)
    if (otherUnk10 != this->bounce) return false;
    uint8_t otherSpawnFlag = other->spawnOnCollide;  // src: GUESS (low)
    if (this->spawnOnCollide != otherSpawnFlag) return false;
    uint8_t otherDieFlag = other->dieOnCollide;  // src: GUESS (low)
    if (this->dieOnCollide != otherDieFlag) return false;
    // Spawn modifier pointers must be both null or both non-null and equal.
    NiPSysSpawnModifier* spawn = this->spawnModifier;  // src: GUESS (medium)
    NiPSysSpawnModifier* otherSpawn = other->spawnModifier;  // src: GUESS (medium)
    if (spawn) {
        if (!otherSpawn) return false;
        if (!spawn->IsEqual(otherSpawn)) return false;
    } else if (otherSpawn) {
        return false;
    }
    NiPSysColliderManager* otherMgr = other->manager;  // src: GUESS (medium)
    if (this->manager) {
        if (!otherMgr) return false;
    } else if (otherMgr) {
        return false;
    }
    NiPSysPlanarCollider* selfPlanar = this->next;  // src: GUESS (medium)
    NiPSysPlanarCollider* otherPlanar = other->next;  // src: GUESS (medium)
    if (selfPlanar) {
        if (!otherPlanar) return false;
        return selfPlanar->IsEqual(otherPlanar);
    }
    return otherPlanar == 0;  // src: GUESS (low)
}

// sub_140fc1f30  name: NiPSysCollider::Update  // src: FO4_PDB (NiPSysCollider::Update, obj order: same position between paired neighbours, sim 0.95)
// Stores a 12-byte record at records[3*index], conditionally dispatches vtable slots +0x150 and +0x138, returns the call result.
long long NiPSysCollider::Update(void* ctx /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (low) */, unsigned short index /* src: GUESS (medium) */, int* records /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, void* callArg /* src: GUESS (low) */) {
    SKD_FN(140fc1f30);
    long long callResult;  // src: GUESS (medium)
    records[3 * index] = *(int32_t*)&this->collisionPoint.x;
    records[3 * index + 1] = *(int32_t*)&this->collisionPoint.y;
    callResult = *(uint32_t*)&this->collisionPoint.z;
    records[3 * index + 2] = callResult;
    if (this->spawnOnCollide) {
        NiPSysSpawnModifier* modifier = this->spawnModifier;  // src: GUESS (medium)
        if (modifier) {
            callResult = ((long long (*)(void*, void*, float, unsigned short, void*, int*, void*))(*(NiPSysSpawnModifier_vtbl**)(modifier))->SpawnParticles)(
                modifier,
                this->manager,
                this->collisionTime,
                index,
                *(void**)&this->manager->target,
                records,
                callArg);
        }
    }
    if (this->dieOnCollide) {
        return ((long long (*)(void*, unsigned short))(*(NiPSysData_vtbl**)(particleData))->RemoveParticle)(particleData, index);
    }
    return callResult;  // src: GUESS (low)
}

// sub_140fc1fe0  name: NiPSysCollider::ProcessClone  // src: FO4_PDB (NiPSysCollider::ProcessClone, Diaphora partial match (Local affinity, ratio 0.613) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Remaps cloned object pointers at +0x18 and +0x30 using scatter table cloneMap, then calls vfunc +0xE8 on +0x38.
uint64_t NiPSysCollider::ProcessClone(char* cloneMap__p /* src: GUESS (medium) */) {
    clib::BSTScatterTable* cloneMap = (clib::BSTScatterTable*)cloneMap__p;
    SKD_FN(140fc1fe0);
    unsigned hash;  // src: GUESS (medium) (hash of the object key)
    this->NiObject::ProcessClone((long long)cloneMap);
    Struct_140fc1fe0_cloneEntry* cloneEntry = nullptr;  // src: GUESS (low) (destination entry for the this mapping)
    uint64_t remapped = BSCRC32_CRC_8Bytes(&hash, (uint64_t)this);  // src: GUESS (medium)
    uint64_t buckets = (uint64_t)cloneMap->entries;  // src: GUESS (medium) (scatter bucket array)
    if (buckets) {
        remapped = 3ULL * (hash & (unsigned)(cloneMap->capacity - 1));
        Struct_140fc1fe0_node* node = (Struct_140fc1fe0_node*)&((Struct_1402887e0_unk10_el*)buckets)[remapped];  // src: GUESS (low)
        if (node->next) {
            while ((uint64_t*)node->key != (uint64_t*)this) {
                node = (Struct_140fc1fe0_node*)node->next;
                if ((uint64_t**)node == (uint64_t**)cloneMap->sentinel)
                    goto LABEL_7;
            }
            cloneEntry = (Struct_140fc1fe0_cloneEntry*)node->cloneEntry;
        }
    }
LABEL_7:
    uint64_t spawnModifier = (uint64_t)this->spawnModifier;  // src: GUESS (medium) (NiPSysSpawnModifier at +0x18)
    if (spawnModifier) {
        BSCRC32_CRC_8Bytes(&hash, spawnModifier);
        uint64_t spawnBuckets = (uint64_t)cloneMap->entries;  // src: GUESS (medium)
        Struct_140fc1fe0_colliderNode* spawnNode;  // src: GUESS (low)
        if (spawnBuckets && (spawnNode = &((Struct_140fc1fe0_colliderNode*)spawnBuckets)[(hash & (unsigned)(cloneMap->capacity - 1))], spawnNode->next)) {
            while (spawnNode->key != spawnModifier) {
                spawnNode = (Struct_140fc1fe0_colliderNode*)spawnNode->next;
                if ((uint64_t*)spawnNode == (uint64_t*)cloneMap->sentinel)
                    goto LABEL_12;
            }
            remapped = spawnNode->remapped;
        } else {
        LABEL_12:
            remapped = (uint64_t)this->spawnModifier;
        }
        cloneEntry->spawnModifier = remapped;
    }
    uint64_t colliderManager = (uint64_t)this->manager;  // src: GUESS (medium) (NiPSysColliderManager at +0x30)
    if (colliderManager) {
        BSCRC32_CRC_8Bytes(&hash, colliderManager);
        uint64_t colliderBuckets = (uint64_t)cloneMap->entries;  // src: GUESS (medium)
        Struct_140fc1fe0_colliderNode* colliderNode;  // src: GUESS (low)
        if (colliderBuckets && (colliderNode = &((Struct_140fc1fe0_colliderNode*)colliderBuckets)[(hash & (unsigned)(cloneMap->capacity - 1))], colliderNode->next)) {
            while (colliderNode->key != colliderManager) {
                colliderNode = (Struct_140fc1fe0_colliderNode*)colliderNode->next;
                if ((uint64_t*)colliderNode == (uint64_t*)cloneMap->sentinel)
                    goto LABEL_19;
            }
            remapped = colliderNode->remapped;
        } else {
        LABEL_19:
            remapped = (uint64_t)this->manager;
        }
        cloneEntry->manager = remapped;
    }
    NiPSysPlanarCollider* planarCollider = this->next;  // src: GUESS (medium) (NiPSysPlanarCollider at +0x38)
    if (planarCollider)
        return ((uint64_t (*)(uint64_t, char*))(*(NiPSysPlanarCollider_vtbl**)(planarCollider))->ProcessClone)((uint64_t)planarCollider, (char*)cloneMap);
    return remapped;  // src: GUESS (low)
}

// sub_140fc2130  name: NiPSysCollider::NiPSysCollider  // src: LE_MAP (??0NiPSysCollider@@IAE@M_N0PAVNiPSysSpawnModifier@@@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// NiPSysCollider-style ctor: base ctor call, vtable store, field inits, returns this.
NiPSysCollider* NiPSysCollider::Construct_140fc2130(float unk10Value /* src: GUESS (low) */, char unk14Value /* src: GUESS (low) */, char unk15Value /* src: GUESS (low) */, NiPSysSpawnModifier* spawnModifier /* src: GUESS (medium) */) {
    SKD_FN(140fc2130);
    NiObject_ctor(this);
    this->bounce = unk10Value;
    (*(void**)this) = NiPSysCollider_vftable;
    this->spawnModifier = spawnModifier;
    this->spawnOnCollide = unk14Value;
    this->dieOnCollide = unk15Value;
    this->collisionPoint.x = NiPoint3_ZERO;
    this->collisionPoint.y = g_HighProcessData_ctor_float;
    this->collisionPoint.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->collisionTime = 0;
    this->manager = nullptr;
    this->next = nullptr;
    return this;
}

// sub_140fc21d0  name: NiPSysCollider::NiPSysCollider  // src: GUESS (confidence: high) (ctor: base init, vtable store, defaults)
NiPSysCollider* NiPSysCollider::Construct_140fc21d0() {
    SKD_FN(140fc21d0);
    NiObject_ctor(this);
    // 0x3F800000 is the bit pattern of 1.0f
    this->bounce = 1.0f;
    (*(void**)this) = NiPSysCollider_vftable;
    // unk18 and unk20 are cleared together as one 8-byte store
    this->spawnModifier = nullptr;
    // unk14 and unk15 are cleared together as one 2-byte store
    *(uint16_t*)&this->spawnOnCollide = 0;
    this->collisionPoint.x = NiPoint3_ZERO;
    this->collisionPoint.y = g_HighProcessData_ctor_float;
    this->collisionPoint.z = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->collisionTime = 0;
    this->manager = nullptr;
    this->next = nullptr;
    return this;
}

// sub_140fc2240  name: NiPSysCollider::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysCollider@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysCollider::~NiPSysCollider (src: FNV_XBOX_PDB))
NiPSysCollider* NiPSysCollider::DeletingDtor(unsigned int flags) {
    SKD_FN(140fc2240);
    NiPSysPlanarCollider* planarCollider = this->next;  // src: GUESS (medium) (refcounted member at +0x38)
    if (planarCollider && _InterlockedExchangeAdd((volatile long*)&planarCollider->_refCount, -1) == 1)
        planarCollider->DeleteThis();
    (*(void**)this) = NiRefObject_vftable;  // reset to NiRefObject vtable
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}
