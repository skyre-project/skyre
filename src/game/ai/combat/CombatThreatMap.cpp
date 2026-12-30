// CombatThreatMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreatMap.h
#include "types/CombatThreatMap.h"
#include "types/CombatThreat.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "types/Projectile.h"
#include "types/Struct_140864710.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "types/CombatUtilities.h"
#include <stddef.h>
#include "types/CombatProjectileAimController.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140864840_resArr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140864840_resArr {
    unsigned char _pad_0[0x34];
    float damage;  // 34  src: GUESS (medium)
};
}
extern "C" char DAT_1420b9de0[];
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230
namespace {
// Struct_140864270_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864270_self {
    unsigned char _pad_0[0x8];
    unsigned char threats[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatThreatMap)
};
static_assert(sizeof(Struct_140864270_self) == 0x38, "Struct_140864270_self layout");
}
namespace {
// Struct_140864270_firstLive: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864270_firstLive {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864270_firstLive) == 0x18, "Struct_140864270_firstLive layout");
}
namespace {
// Struct_140864270_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864270_cur {
    unsigned char _pad_0[0x8];
    char* threat;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864270_cur) == 0x18, "Struct_140864270_cur layout");
}
namespace {
// Struct_140864270_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864270_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140864270_unk20) == 0x10, "Struct_140864270_unk20 layout");
}
namespace {
// Struct_140864270_handleTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140864270_handleTarget {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x1C];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864270_handleTarget) == 0x60, "Struct_140864270_handleTarget layout");
}
namespace {
// Struct_140864270_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140864270_target {
    unsigned char _pad_0[0x20];
    Struct_140864270_unk20* handleRefObject;      // 20  src: GUESS (low)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x1C];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864270_target) == 0x60, "Struct_140864270_target layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void CombatThreat_UpdateThreatDirection(char* self, char* projectile);  // 140863f50
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void* BSTHashMap_EraseIterator_660d0(char* self, void* out, void* in);  // 1408660d0
extern "C" char DAT_14324430c[];
namespace {
struct Range {
    char* cur;
    char* end;
};
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_140864490_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864490_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140864490_p) == 0x14, "Struct_140864490_p layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
extern "C" bool BSTHashMap_Pop_65270(void*, void*, unsigned int, void*, void*);  // 140865270
// 140865270
namespace {
struct Lock {
    void* p;
    __forceinline Lock(void* q /* src: GUESS (low) lock target */) {
        p = q;
        ((void (*)(void*))BSReadWriteLock_LockForWrite)(q);
    }
    __forceinline ~Lock() {
        if (p) ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(p);
    }
};
struct Ref {
    char* p;
    __forceinline ~Ref() {
        char* q = p;  // src: GUESS (low) local copy of the held pointer
        if (q && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)q)->_refCount, -1) == 1) ((NiRefObject*)q)->DeleteThis();
    }
};
}
namespace {
// Struct_140864600_targetSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140864600_targetSub {
    unsigned char _pad_0[0xCC];
    float damage;  // CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864600_targetSub) == 0xD0, "Struct_140864600_targetSub layout");
}
namespace {
// Struct_140864600_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140864600_target {
    unsigned char _pad_0[0x80];
    unsigned int targetFlags;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x2C];
    void* targetSub;  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x34];
    float healthValue;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_140864600_target) == 0xF0, "Struct_140864600_target layout");
}
extern "C" void CombatThreatMap_AddThreat_64fc0(void* self, void* key, float a3, float a4, float weight);  // 140864fc0
extern "C" char DAT_1419430f8[];
extern "C" float DAT_1417ed6a8;
namespace {
struct Tmp {
    void* vt;
    unsigned long long q;
    unsigned long long r[2];
};
}
extern "C" float BGSExplosion_GetOuterRadius(void* obj);  // 140261290
// 140ce2570
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Entry {
    unsigned int key;
    unsigned int pad;
    RefObj* val;
    Entry* next;
};

struct Table {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t capacity;
    uint64_t pad10;
    Entry* sentinel;
    uint64_t pad20;
    Entry* entries;
};

}
struct Actor;
namespace {
// Struct_140864840_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140864840_elem {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of CombatThreat)
};
static_assert(sizeof(Struct_140864840_elem) == 0xC, "Struct_140864840_elem layout");
}
namespace {
// Struct_140864840_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864840_target {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140864840_target) == 0xC0, "Struct_140864840_target layout");
}
namespace {
// Struct_140864840_results: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140864840_results {
    unsigned char _pad_0[0x8];
    void* resArr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140864840_results) == 0x20, "Struct_140864840_results layout");
}
struct ScatterTable;
struct FilterContext;
extern "C" void Actor_BuildCollisionCapsule(Actor* self, const void* diff, void* bounds);  // 140566ce0
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" bool sub_1408655b0(void* scatter, void* ctx);
extern "C" uint32_t DAT_1432049b4;
extern "C" uint32_t DAT_1432049a4;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct BoundsData {
    uint32_t f0;
    uint32_t f4;
    float v1[3];
    float v2[3];
    uint64_t zero;
    float v3[3];
};
}
// namespace
struct FilterContext {
    char* obj;
    unsigned handle;
    uint32_t pad;
    BoundsData* bounds;
    float time;
    uint32_t pad2;
    char* outArr;
    float angle;
    uint32_t pad3;
    __forceinline ~FilterContext() {}
};
namespace {
// Struct_140864a40_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864a40_params {
    unsigned int shapeType;                 // 00  src: GUESS (low)
    float startX;                        // 04  src: GUESS (low)
    float startY;                        // 08  src: GUESS (low)
    float startZ;                        // 0C  src: GUESS (low)
    float endX;                        // 10  src: GUESS (low)
    float endY;                        // 14  src: GUESS (low)
    float endZ;                        // 18  src: GUESS (low)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140864a40_params) == 0x20, "Struct_140864a40_params layout");
}
namespace {
// Struct_140864a40_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140864a40_refHolder {
    unsigned char _pad_0[0x8];
    void* refs;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int refCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140864a40_refHolder) == 0x20, "Struct_140864a40_refHolder layout");
}
extern "C" unsigned int CombatMathUtilities_CreateCapsule(Actor* a, void* b, void* c);  // 140566b20
extern "C" double CombatThreatMap_CheckLocationForThreats(CombatThreatMap* a, TESObjectREFR* b, void* c, float d, void* e);  // 140864b70
struct BGSLoadGameBuffer;
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream /* src: GUESS (low) */);  // 140855090
extern "C" char BSTHashMap_Insert_65990(void*, void*, void*, void*);  // 140865990
extern "C" void AITimeStamp_LoadGame(void* self /* src: GUESS (low) */, BGSLoadGameBuffer* p /* src: GUESS (low) */);  // 140736ff0
// 140736ff0: LoadGameFloatWithOffset
namespace {
struct RefRel {
    volatile long* p;  // src: GUESS (medium)
    ~RefRel() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
// CombatThreat in sub_140864fc0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140864fc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140864fc0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* threat;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140864fc0_node) == 0x18, "Struct_140864fc0_node layout");
}
extern "C" void CombatThreat_InitFromReference(CombatThreat* threat, void* key, float a, float b, float c);  // 140863620
struct CombatThreat;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141955f18[];
extern "C" float DAT_1420a37d8;
namespace {
struct LockGuard_140864fc0 {
    void* p;
    LockGuard_140864fc0(void* q) : p(q) { ((void (*)(void*))BSReadWriteLock_LockForWrite)(q); }
    ~LockGuard_140864fc0() {
        if (p) ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(p);
    }
};
struct Threat {
    void* vt;
    int rc;
    char pad[0x68 - 12];
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    Threat(int* key, float a, float b, float c) {
        CombatThreat* s = (CombatThreat*)this;
        vt = vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vt = vtbl_141955f18;
        *(unsigned long long*)&s->threatRefHandle = 0;
        *(unsigned long long*)&s->threatLocation.y = 0;
        *(unsigned long long*)&s->threatAngle.x = 0;
        *(int*)&s->threatAngle.z = 0;
        unsigned mf = 0xff7fffffu;
        *(unsigned*)&s->endTimeStamp[0] = mf;
        *(int*)&s->ownerHandle = 0;
        *(unsigned long long*)&s->cachedLinearVelocity.x = 0;
        *(int*)&s->cachedLinearVelocity.z = 0;
        *(unsigned*)&s->cachedLinearVelocityTimer = mf;
        CombatThreat_InitFromReference((CombatThreat*)this, key, a, b, c);
        *(unsigned long long*)&s->cachedNode = 0;
        *(unsigned long long*)&s->cachedRigidBody = 0;
        s->cachedLinearVelocity.x = NiPoint3_ZERO;
        s->cachedLinearVelocity.y = g_HighProcessData_ctor_float;
        s->cachedLinearVelocity.z = g_HighProcessData_ctor_float_2;
        *(unsigned*)&s->cachedLinearVelocityTimer = mf;
    }
};
}

// sub_140864150  name: CombatThreatMap::CombatThreatMap  // src: LE_MAP (??0CombatThreatMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
CombatThreatMap* CombatThreatMap::Construct() {
    SKD_FN(140864150);
    CombatThreatMap* self = this;
    *(u64*)&self->threatMap.capacity = 0;  // one 8-byte store clearing the capacity and the free count; src: GUESS (confidence: medium)
    self->threatMap.good = 0;
    self->threatMap.sentinel = g_CombatThreatMap_ctor_data;
    self->threatMap.entries = 0;
    try {
        BSReadWriteLock_ctor(&self->lock);
    } catch (...) {
        throw;
    }
    *(unsigned int*)&self->lastThreatAddTime = 0xFF7FFFFF;  // default float value, -FLT_MAX
    return self;  // src: GUESS (low)
}

// sub_140864270  name: CombatThreatMap::UpdateThreats  // src: FO4_PDB (order: between 1408639d0 and 140864490; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 603, here 536)
// sub_140864270: under the lock at a1+0x30, walk the 0x18-byte hash-map nodes (array at a1+0x28, count a1+0xc);
// for each live node refresh the tracked actor's cached position/rotation from its handle, dropping nodes whose
// handle no longer resolves or whose timestamp is below DAT_14324430c.
void CombatThreatMap::UpdateThreats() {
    SKD_FN(140864270);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    LockGuard g{(char*)((Struct_140864270_self*)self)->lock};
    BSReadWriteLock_LockForWrite((volatile unsigned long*)((Struct_140864270_self*)self)->lock);
    unsigned count = self->capacity;  // src: GUESS (medium)
    if (count != self->free) {
        Struct_140864270_firstLive* firstLive = 0;  // src: GUESS (medium)
        char* arrEnd = 0;  // src: GUESS (medium)
        char* arrBase = (char*)self->entries;  // src: GUESS (medium)
        if (arrBase) {
            arrEnd = (char*)&((Struct_Holder_cap_el*)arrBase)[(unsigned long long)count];
            unsigned char found = 0;  // src: GUESS (low)
            firstLive = (Struct_140864270_firstLive*)*(char**)&self->entries;
            do {
                if ((char*)firstLive >= arrEnd) break;
                if (firstLive->next)
                    found = 1;
                else
                    ++firstLive;
            } while (!found);
        }
        Range it;
        it.cur = (char*)firstLive;
        it.end = arrEnd;
        for (;;) {
            char* arr = (char*)self->entries;  // src: GUESS (medium)
            char* endNode = arr ? (char*)&((Struct_Holder_cap_el*)arr)[(unsigned long long)self->capacity] : 0;  // src: GUESS (medium)
            if (it.cur == endNode) break;
            CombatThreat* actor = 0;  // src: GUESS (medium)
            CombatThreat* actorHeld = 0;  // src: GUESS (medium)
            if (it.cur) {
                CombatThreat* actorObj = (CombatThreat*)((Struct_140864270_cur*)it.cur)->threat;  // src: GUESS (medium)
                if (actorObj) {
                    actor = actorObj;
                    _InterlockedIncrement((volatile long*)&actorObj->_refCount);
                    actorHeld = actorObj;
                }
            }
            bool dropNode = false;  // src: GUESS (medium)
            bool skip = *(float*)AITimer_fTimer > *(float*)&actor->endTimeStamp;
            if (!skip) {
                Struct_140864270_handleTarget* handleTarget = 0;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&actor->threatRefHandle, (char**)&handleTarget);
                Struct_140864270_target* target = (Struct_140864270_target*)handleTarget;  // src: GUESS (medium)
                if (target) {
                    actor->threatLocation.x = target->locationX;
                    actor->threatLocation.y = target->locationY;
                    actor->threatLocation.z = target->locationZ;
                    actor->threatAngle.x = target->angleX;
                    actor->threatAngle.y = target->angleY;
                    actor->threatAngle.z = target->angleZ;
                    CombatThreat_UpdateThreatDirection((char*)actor, (char*)target);
                } else {
                    dropNode = true;
                }
                if (target) {
                    if ((_InterlockedExchangeAdd(&target->refCount, -1) - 1 & 0x3FF) == 0)
                        ((NiRefObject*)&target->handleRefObject)->DeleteThis();
                    actor = actorHeld;
                }
            }
            if (skip || dropNode) {
                actor->threatID = 0;
                Range out;
                BSTHashMap_EraseIterator_660d0((char*)((Struct_140864270_self*)self)->threats, &out, &it);
                it = out;
            } else {
                do {
                    it.cur += 0x18;
                } while (it.cur < it.end && !((Struct_140864270_cur*)it.cur)->next);
            }
            if (_InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1) == 1)
                ((NiRefObject*)actorHeld)->DeleteThis();
        }
    }
}

// sub_140864490  name: CombatThreatMap::RemoveThreat  // src: FO4_PDB (order: between 1408639d0 and 1408654e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 157, here 184)
// sub_140864490 -- under the lock at this+0x30: look up/insert via sub_140865270(this+8, this->+0x28, hash, &key, &out) with the
// key = a->+0x14; if it reports success, zero the dword at out->+0x10; release the out refcount (vtbl[1] when last).
void CombatThreatMap::RemoveThreat(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140864490);
    CombatThreatMap* self = this;
    Lock g((char*)&self->lock);  // src: GUESS (medium) scoped lock on this+0x30
    Ref r;  // src: GUESS (medium) out-ref holder
    r.p = 0;
    unsigned key = form->formID;  // src: GUESS (medium) lookup key is the form ID
    unsigned h;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&h, key);
    Ref* rp = &r;  // src: GUESS (low) out-ref slot
    if (BSTHashMap_Pop_65270(&self->threatMap.pad08, self->threatMap.entries, h, &key, &rp)) ((Struct_140864490_p*)r.p)->unk10 = 0;
}

// sub_140864600  name: CombatThreatMap::AddThreat  // src: LE_MAP (?AddThreat@CombatThreatMap@@QAEXPAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Health/damage float accumulation on the actor's combat state, then dispatch to sub_140864fc0.
void CombatThreatMap::AddThreat(Projectile* obj /* src: GUESS (medium) */) {
    SKD_FN(140864600);
    CombatThreatMap* self = this;
    if (*(unsigned char*)&obj->flags & 1)
        return;
    Struct_140864600_target* target = (Struct_140864600_target*)*(char**)&obj->data.objectReference;  // src: GUESS (low)
    float healthValue = target->healthValue;  // src: GUESS (low)
    float damageTotal = obj->weaponDamage;  // src: GUESS (medium)
    float damageAlt = kFloat_Max;  // src: GUESS (low)
    Struct_140864600_targetSub* targetSub = (Struct_140864600_targetSub*)target->targetSub;  // src: GUESS (low)
    unsigned int targetFlags = target->targetFlags;  // src: GUESS (low)
    if (((targetFlags >> 1) & 1) && targetSub) {
        damageTotal = damageTotal + targetSub->damage;
        if ((targetFlags >> 2) & 1) {
            // Explosion timer overrides the alt value when it differs from the default.
            float timer = obj->explosionTimer;  // src: GUESS (low)
            if (timer != damageAlt)
                damageAlt = timer;
        }
    }
    MagicItem* spellPtr = (MagicItem*)(*(char**)&obj->spell);  // src: GUESS (low)
    if (spellPtr) {
        Tmp tmp;  // src: GUESS (low)
        tmp.vt = HealthDamageFunctor_vftable;
        tmp.q = 0;
        _mm_storeu_si128((__m128i*)tmp.r, _mm_setzero_si128());
        spellPtr->Traverse((MagicItemDataCollector*)&tmp);
        damageTotal = damageTotal + *(float*)&tmp.q;
    }
    CombatThreatMap_AddThreat_64fc0(self, obj, healthValue, damageAlt, damageTotal);
}

// sub_140864710  name: CombatThreatMap::AddThreat  // src: LE_MAP (?AddThreat@CombatThreatMap@@QAEXPAVTESObjectREFR@@PAVBGSExplosion@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 12.8)
// sub_140864710 -- forward to sub_140864fc0 with a float computed from obj (sub_140261290) and obj's +0xcc float.
void CombatThreatMap::AddThreat_140864710(TESObjectREFR* ctx /* src: GUESS (low) */, Struct_140864710* obj, float g /* src: GUESS (low) */) {
    SKD_FN(140864710);
    void* dst /* src: GUESS (low) */ = (void*)this;
    float objCcValue = obj->unkCC;  // src: GUESS (low) -- float at +0xcc, no header member
    float objValue = BGSExplosion_GetOuterRadius(obj);  // src: GUESS (low) -- sub_140261290 result
    ((void (*)(void* dst /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, float f, float g /* src: GUESS (low) */, float h))CombatThreatMap_AddThreat_64fc0)(dst, ctx, objValue, g, objCcValue);
}

// sub_140864770  name: CombatThreatMap::GetThreat  // src: FO4_PDB (?GetThreat@CombatThreatMap@@QEAAPEAVCombatThreat@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 6.7 above the next one)
// sub_140864770: BSTHashMap<unsigned int, NiPointer<T>> lookup returning raw T* via a temporary smart pointer
void* CombatThreatMap::GetThreat(unsigned int key) {
    SKD_FN(140864770);
    Table* self = (Table*)this;
    SmartPtr ptr;
    unsigned int hash;
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);

    Entry* entries = self->entries;
    if (entries) {
        Entry* e = entries + (hash & (self->capacity - 1));
        if (e->next != nullptr) {
            while (true) {
                if (e->key == key) {
                    RefObj* v = e->val;
                    if (v) {
                        _InterlockedIncrement(&v->refCount);
                        ptr.p = v;
                    }
                    break;
                }
                e = e->next;
                if (e == self->sentinel)
                    break;
            }
        }
    }
    return ptr.p;
}

// sub_140864840  name: CombatThreatMap::FindAnticipatedThreats  // src: LE_MAP (?FindAnticipatedThreats@CombatThreatMap@@QBEMPAVActor@@MAAV?$BSScrapArray@V?$NiPointer@VCombatThreat@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 6.2)
// sub_140864840: filters scatter table entries into a4 and returns their summed +0x34 field scaled by AV 0x18
float CombatThreatMap::FindAnticipatedThreats(TESObjectREFR* target /* src: GUESS (medium) */, float deltaTime /* src: GUESS (low) */, void* results__p) {
    SKD_FN(140864840);
    CombatThreatMap* threat = this;
    Struct_140864840_results* results /* src: GUESS (medium) */ = (Struct_140864840_results*)results__p;  // src: GUESS (confidence: low) (read off the code: threat -> CombatThreat)
    CombatThreatMap* const threatData = threat;  // src: GUESS (medium)
    char** arr = (char**)results->resArr;  // src: GUESS (medium)
    if (arr) {
        unsigned count = results->count;  // src: GUESS (medium)
        if (count) {
            for (uintptr_t i = count; i != 0; --i, ++arr) {  // src: GUESS (low)
                Struct_140864840_elem* elem = (Struct_140864840_elem*)*arr;  // src: GUESS (medium)
                if (elem && _InterlockedExchangeAdd((volatile long*)&elem->_refCount, -1) == 1) {
                    ((NiRefObject*)elem)->DeleteThis();
                }
            }
        }
        results->count = 0;
    }

    float sum = 0.0f;  // src: GUESS (medium)
    if (threatData->threatMap.capacity == threatData->threatMap.free)
        return 0.0f;

    float pos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    CombatUtilities::CalculateAnticipatedLocation(target, deltaTime, pos);

    float diff[4];  // src: GUESS (medium)
    diff[0] = pos[0] - target->data.location.x;
    diff[1] = pos[1] - target->data.location.y;
    diff[2] = pos[2] - target->data.location.z;

    BoundsData bounds;  // src: GUESS (medium)
    bounds.f0 = g_InitCollisionPairDispatchTable_index_6;
    bounds.f4 = g_InitCollisionPairDispatchTable_index_2;
    float gx = NiPoint3_ZERO;  // src: GUESS (low)
    float gy = g_HighProcessData_ctor_float;  // src: GUESS (low)
    float gz = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    bounds.v1[0] = gx;
    bounds.v1[1] = gy;
    bounds.v1[2] = gz;
    bounds.v2[0] = gx;
    bounds.v2[1] = gy;
    bounds.v2[2] = gz;
    bounds.zero = 0;
    bounds.v3[0] = gx;
    bounds.v3[1] = gy;
    bounds.v3[2] = gz;

    Actor_BuildCollisionCapsule((Actor*)target, diff, &bounds);

    FilterContext ctx;  // src: GUESS (medium)
    ctx.obj = (char*)target;
    ((Actor*)target)->GetActorHandle(&ctx.handle);
    ctx.bounds = &bounds;
    ctx.time = deltaTime;
    ctx.outArr = (char*)results;
    ctx.angle = Actor_GetAimHeading((Actor*)target);

    sub_1408655b0(&threat->threatMap.pad08, &ctx);

    unsigned resCount = results->count;  // src: GUESS (medium)
    if (resCount) {
        char** resArr = (char**)results->resArr;  // src: GUESS (medium)
        for (uintptr_t i = resCount; i != 0; --i, ++resArr) {  // src: GUESS (low)
            sum += ((Struct_140864840_resArr*)(*resArr))->damage;
        }
    }

    ActorValueOwner* avOwner = (ActorValueOwner*)((Struct_140864840_target*)target)->actorValueOwner;  // src: GUESS (medium)
    float div = avOwner->GetActorValue(0x18);  // src: GUESS (low)
    return sum / div;
}

// sub_140864a40  name: CombatThreatMap::FindThreats  // src: LE_MAP (?FindThreats@CombatThreatMap@@QBEMPAVActor@@AAVShape@CombatMathUtilities@@MAAV?$BSScrapArray@V?$NiPointer@VCombatThreat@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.4 above the next one)
double CombatThreatMap::FindThreats(Actor* targetCtx /* src: GUESS (low) passed to sub_140566b20 */, float* outVec /* src: GUESS (low) output vector pointer */, float range /* src: GUESS (low) forwarded to sub_140864b70 */, void* refHolder__p) {
    SKD_FN(140864a40);
    CombatThreatMap* self = this;
    Struct_140864a40_refHolder* refHolder /* src: GUESS (medium) holder of a refcounted array */ = (Struct_140864a40_refHolder*)refHolder__p;
    volatile long** refs = (volatile long**)refHolder->refs;  // src: GUESS (medium) array of refcounted pointers
    if (refs) {
        unsigned int refCount = refHolder->refCount;  // src: GUESS (medium) number of entries
        if (refCount) {
            ptrdiff_t remaining = refCount;  // src: GUESS (medium) loop counter
            do {
                volatile long* ref = *refs;  // src: GUESS (medium) current slot
                if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1) {
                    char* obj = (char*)ref;  // src: GUESS (medium) object whose last ref dropped
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++refs;
                --remaining;
            } while (remaining);
        }
        refHolder->refCount = 0;
    }
    if (self->threatMap.capacity == self->threatMap.free)
        return 0.0;
    char params[0x24];  // src: GUESS (medium) parameter block passed to both callees
    ((Struct_140864a40_params*)params)->shapeType = (*(unsigned int*)&g_InitCollisionPairDispatchTable_index_2);
    ((Struct_140864a40_params*)params)->startX = NiPoint3_ZERO;
    ((Struct_140864a40_params*)params)->startY = g_HighProcessData_ctor_float;
    ((Struct_140864a40_params*)params)->startZ = g_HighProcessData_ctor_float_2;
    ((Struct_140864a40_params*)params)->endX = NiPoint3_ZERO;
    ((Struct_140864a40_params*)params)->endY = g_HighProcessData_ctor_float;
    ((Struct_140864a40_params*)params)->endZ = g_HighProcessData_ctor_float_2;
    *(unsigned long long*)((Struct_140864a40_params*)params)->unk1C = 0;
    CombatMathUtilities_CreateCapsule(targetCtx, outVec, params);
    return CombatThreatMap_CheckLocationForThreats(self, targetCtx, params, range, refHolder);
}

// sub_140864f00  name: CombatThreatMap::LoadGame  // src: FO4_PDB (?LoadGame@CombatThreatMap@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140864f00: iterate sub_140637e10 items, refcount each via sub_140855090, feed sub_140865990, then tail-call sub_140736ff0(a1+0x38, a2).
void CombatThreatMap::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    SKD_FN(140864f00);
    char* self /* src: GUESS (medium) */ = (char*)this;
    unsigned n = stream->ReadVarCount();  // src: GUESS (medium)
    if (n) {
        do {
            CombatProjectileAimController* refHolder = nullptr;  // src: GUESS (low)
            int index;  // src: GUESS (low)
            char outFlag;  // src: GUESS (low)
            stream->ReadTag3(&index);
            CombatProjectileAimController* ref = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
            RefRel g;  // src: GUESS (low)
            g.p = nullptr;
            if (ref) {
                _InterlockedIncrement((volatile long*)(&ref->_refCount));
                refHolder = ref;
                g.p = (volatile long*)ref;
            }
            BSTHashMap_Insert_65990(self + 8, &index, &refHolder, &outFlag);
            --n;
        } while (n);
    }
    AITimeStamp_LoadGame(self + 0x38, stream);
}

// sub_140864fc0  name: CombatThreatMap::AddThreat  // src: LE_MAP (?AddThreat@CombatThreatMap@@IAEXPAVTESObjectREFR@@MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140864fc0 -- under the container lock (sub_140ce32d0/sub_140ce3520 on self+0x30): when the weight (a5) is
// positive, looks up a ref-counted CombatThreat record keyed by a2[5] in the hash map at self+8 (buckets at +0x28,
// mask size at +0xc, sentinel at +0x18). If found, refreshes it via sub_140863620; otherwise allocates a new
// 0x68-byte CombatThreat (zeroed fields, -FLT_MAX markers, defaults from DAT_14331c458..), initialises it with
// sub_140863620 and inserts it with sub_140865990. Finally stores the global DAT_14324430c at self+0x38 and drops
// the local reference.
void CombatThreatMap::AddThreat_140864fc0(int* key /* src: GUESS (medium) */, float base_time /* src: GUESS (low) */, float extra /* src: GUESS (low) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(140864fc0);
    if (weight > 0.0f) {
        LockGuard_140864fc0 guard((char*)&this->lock);
        float adj_time = base_time + fCombatThreatBufferRadius;  // src: GUESS (low)
        CombatThreat* found_threat = 0;  // src: GUESS (medium)
        char* held_ref = 0;  // src: GUESS (medium)
        unsigned key_hash = key[5];  // src: GUESS (medium)
        int bucket_hash;  // src: GUESS (medium)
        ((void (*)(int* out, unsigned key))BSCRC32_CRC_4Bytes)(&bucket_hash, key_hash);
        char* buckets = (char*)this->threatMap.entries;  // src: GUESS (medium)
        if (buckets) {
            Struct_140864fc0_node* node = &((Struct_140864fc0_node*)buckets)[((unsigned)bucket_hash & (this->threatMap.capacity - 1))];  // src: GUESS (medium)
            for (bool at_sentinel = node->next == 0; !at_sentinel; at_sentinel = (char*)node == (char*)this->threatMap.sentinel) {  // src: GUESS (low)
                if (node->key == key_hash) {
                    CombatThreat* rec = (CombatThreat*)node->threat;  // src: GUESS (medium)
                    if (rec) {
                        found_threat = (CombatThreat*)rec;
                        _InterlockedIncrement((volatile long*)&rec->_refCount);
                        held_ref = (char*)rec;
                    }
                    found_threat->InitFromReference((Struct_140863620*)key, adj_time, weight, extra);
                    goto found;
                }
                node = (Struct_140864fc0_node*)node->next;
            }
        }
        {
            Threat* fresh = new Threat(key, adj_time, weight, extra);  // src: GUESS (medium)
            if (fresh) {
                found_threat = (CombatThreat*)held_ref;
            }
            if (fresh) {
                _InterlockedIncrement((volatile long*)&fresh->rc);  // src: GUESS (confidence: medium) (read off the code: member Threat)
                found_threat = (CombatThreat*)fresh;
                held_ref = (char*)fresh;
            }
            int map_key = key[5];  // src: GUESS (medium)
            BSTHashMap_Insert_65990(&this->threatMap.pad08, &map_key, &held_ref, &weight);
        }
    found:
        this->lastThreatAddTime = (*(float*)&AITimer_fTimer);
        if (found_threat) {
            if (_InterlockedExchangeAdd((volatile long*)&found_threat->_refCount, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)held_ref)->DeleteThis)(held_ref);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}
