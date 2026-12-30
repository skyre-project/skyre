// CombatProjectileAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatProjectileAimController.h
#include <float.h>
#include "ref_release.h"
#include "types/NiAVObject.h"
#include "types/Character.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/BGSExplosion.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/BGSProjectile.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/CombatAimController.h"
#include <windows.h>
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14080b650_Obj_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14080b650_Obj_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_14080b650_Obj_p) == 0x10, "Struct_14080b650_Obj_p layout");
}

namespace {
// Struct_14080b650_pA8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080b650_pA8 {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_14080b650_pA8) == 0x18, "Struct_14080b650_pA8 layout");
}

namespace {
// Struct_14080c820_lookupId: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080c820_lookupId {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (low) (field of CombatController)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    long long resolvedObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14080c820_lookupId) == 0xD8, "Struct_14080c820_lookupId layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" float BGSExplosion_GetOuterRadius(const BGSExplosion* self);  // 140261290
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* CombatAimController_ctor_09ee0(void* self, void* a2, int a3);  // 140809ee0
extern "C" float CombatUtilities_CalculateProjectileSpeed(Actor* self, BGSProjectile* a2);  // 140867610
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* vtbl_141943f48[];
extern "C" float DAT_1420a1f48;
extern "C" float DAT_1420aac88;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
    __forceinline void LoadGlobal() {
        x = NiPoint3_ZERO;
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
    }
};

struct RefObj {
    void* vtbl;
    volatile long refCount;
};

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct ActorRefGuard {
    char* ptr;
    __forceinline ~ActorRefGuard() {
        if (ptr) {
            char* base = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct BaseGuard {
    void* self;
    __forceinline BaseGuard(void* s, void* a2, int a7) : self(s) {
        CombatAimController_ctor_09ee0(s, a2, a7);
    }
    __forceinline ~BaseGuard() {}
};

}
extern "C" void CombatProjectileAimController_CalculateAimLocation(char* self, char* target);  // 14080c980
extern "C" float DAT_1420a3160;
extern "C" float DAT_14324430c;
namespace {
struct RefRel {
    char* p;
    long long q;
    ~RefRel() {
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
struct Pair {
    int a;
    long long b;
};
}
extern "C" bool CombatUtilities_CheckFiringArc(float* a1, float* a2, float angle, float tol);  // 14086b950
extern "C" const float DAT_1417f4248;
extern "C" const float DAT_1418121c8;
extern "C" const float DAT_1420a3118;
namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct ResolvedRef {
    char* ref;
    char* ptr;

    __forceinline ResolvedRef() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~ResolvedRef() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141943e28[];
extern "C" char DAT_141943f48[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {

struct F2 {
    float x, y;
};

struct Obj {
    char data[0xd0];

    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept { ((void (*)(void*, unsigned int))operator_delete_sized)(p, size); }

    __forceinline Obj(const char* sArg) {
        CombatProjectileAimController* s = (CombatProjectileAimController*)sArg;
        CombatProjectileAimController* d = (CombatProjectileAimController*)data;
        *(void**)d = NiRefObject_vftable;
        ((CombatProjectileAimController*)d)->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)d = CombatAimController_vftable;
        d->unk10 = (void* const)s->unk10;
        *(int*)&d->targetLocation.x = *(const int*)&s->targetLocation.x;
        *(int*)&d->targetLocation.y = *(const int*)&s->targetLocation.y;
        *(int*)&d->targetLocation.z = *(const int*)&s->targetLocation.z;
        *(void**)&d->combatController = *(void* const*)&s->combatController;
        d->targetHandle = s->targetHandle;
        d->priority = s->priority;
        d->currentPriority = s->currentPriority;
        d->ownerID = s->ownerID;
        *(F2*)&((CombatProjectileAimController*)d)->updateTimer.startTime = *(const F2*)&((CombatProjectileAimController*)s)->updateTimer.startTime;
        *(void**)d = CombatProjectileAimController_vftable;
        *(void**)&d->projectile = *(void* const*)&s->projectile;
        *(int*)&d->projectileSpeed = *(const int*)&s->projectileSpeed;
        *(int*)&d->projectileRadius = *(const int*)&s->projectileRadius;
        *(int*)&d->anticipatedHeading = *(const int*)&s->anticipatedHeading;
        *(int*)&d->anticipatedLocationX = *(const int*)&s->anticipatedLocationX;
        *(int*)&d->unk60 = *(const int*)&s->unk60;
        *(int*)&d->unk64 = *(const int*)&s->unk64;
        *(int*)&d->anticipatedFireLocationX = *(const int*)&s->anticipatedFireLocationX;
        *(int*)&d->unk6C = *(const int*)&s->unk6C;
        *(int*)&d->unk70 = *(const int*)&s->unk70;
        *(int*)&d->anticipatedTargetLocation.x = *(const int*)&s->anticipatedTargetLocation.x;
        *(int*)&d->anticipatedTargetLocation.y = *(const int*)&s->anticipatedTargetLocation.y;
        *(int*)&d->anticipatedTargetLocation.z = *(const int*)&s->anticipatedTargetLocation.z;
        *(int*)&d->targetPartOffset.x = *(const int*)&s->targetPartOffset.x;
        *(int*)&d->targetPartOffset.y = *(const int*)&s->targetPartOffset.y;
        *(int*)&d->targetPartOffset.z = *(const int*)&s->targetPartOffset.z;
        *(int*)&d->targetLocationOffset.x = *(const int*)&s->targetLocationOffset.x;
        *(int*)&d->targetLocationOffset.y = *(const int*)&s->targetLocationOffset.y;
        *(int*)&d->targetLocationOffset.z = *(const int*)&s->targetLocationOffset.z;
        *(int*)&d->releaseTime = *(const int*)&s->releaseTime;
        *(int*)&d->rangeMaxRange = *(const int*)&s->rangeMaxRange;
        d->aimVariance = s->aimVariance;
        d->fireNode = (void* const)s->fireNode;
        Struct_14080b650_Obj_p* p = (Struct_14080b650_Obj_p*)*(void* const*)&((CombatProjectileAimController*)s)->fireNode;
        if (p)
            _InterlockedIncrement((volatile long*)p->unk08);
        *(void**)&((CombatProjectileAimController*)d)->fireNode = p;
        *(float*)&((CombatProjectileAimController*)d)->blockedTimeStamp = *(const float*)&((CombatProjectileAimController*)s)->blockedTimeStamp;
        *(int*)&d->releaseOffset.x = *(const int*)&s->releaseOffset.x;
        *(int*)&d->releaseOffset.y = *(const int*)&s->releaseOffset.y;
        *(int*)&d->releaseOffset.z = *(const int*)&s->releaseOffset.z;
        *(float*)&((CombatProjectileAimController*)d)->releaseOffsetTime = *(const float*)&((CombatProjectileAimController*)s)->releaseOffsetTime;
        BSFixedString_ctor_b1040((void**)&((CombatProjectileAimController*)d)->fireNodeName, (void* const*)((char*)&((CombatProjectileAimController*)s)->fireNodeName));
    }
};

}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void AITimeStamp_SaveGame(char* p, BGSSaveGameBuffer* buf);  // 140736f90
namespace {
typedef void (*Fn639f00)(char*, const void*, unsigned, unsigned, int);
typedef void (*Fn639b00)(char*, unsigned long long, int);
typedef void* (*Fn639b90)(char*, const char*, int);
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long crossOffset, void* from, void* to, int isReference);  // 1415a97da
extern "C" void AITimeStamp_LoadGame(float* p, BGSLoadGameBuffer* s);  // 140736ff0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbda8[];
namespace {
struct HandleGuard {
    long long* h;  // src: GUESS (medium)
    ~HandleGuard() {
        if (h[0]) {
            char* o = (char*)h[0] + 0x20;
            if ((_InterlockedDecrement((volatile long*)((char*)h[0] + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
__forceinline void AddRefObj(void* o) {
    _InterlockedIncrement((volatile long*)((char*)o + 8));
}
__forceinline void ReleaseObj(void* o) {
    if (_InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void CombatProjectileAimController_CalculateReleaseLocation(void* self, float* pos, float angle, float* out);  // 14080d060
extern "C" float* CombatUtilities_GetTargetAttackLocation(float* out, TESObjectREFR* obj, int mode);  // 140866d90
extern "C" float CombatUtilities_FindAngleOfProjectile_67700(float p1, float p2, float p3, float p4, char p5);  // 140867700
extern "C" float CombatUtilities_ComputeProjectileTime(float a, float b, float c);  // 140867870
extern "C" float CombatUtilities_CalculateAnticipatedLocationAndHeading(float* self, float dt, float* outRot);  // 140869190
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned int DAT_1420a3088;
extern "C" float DAT_1420a30a0;
extern "C" float DAT_1420a3130;
extern "C" float DAT_1420a3148;
extern "C" float DAT_143254bc0;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" char DAT_141944600[];
namespace {
// Struct_14080d1d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080d1d0_target {
    unsigned char _pad_0[0xA0];
    float x;                        // A0  src: GUESS (medium)
    float y;                        // A4  src: GUESS (medium)
    float z;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
}
extern "C" float Actor_GetAimHeading(char* self);  // 1406add10
extern "C" float Actor_GetAimLooking(char* self);  // 1406add70
extern "C" float Actor_GetCachedScaledBoundExtent(char* self);  // 1406859f0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_141b5be30;
namespace {
struct RefGuard_14080d1d0 {
    char* p;  // src: GUESS (medium) (ref held alive until scope exit)
    __forceinline RefGuard_14080d1d0() : p(nullptr) {}
    __forceinline ~RefGuard_14080d1d0() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (medium) (refcount block inside ref)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct HandleEntry_14080d1d0 {
    unsigned handle;  // src: GUESS (medium) (handle passed to BSPointerHandle::get)
    char* ptr;  // src: GUESS (low)
    char* resolved;  // src: GUESS (medium) (ref resolved from handle)
};
}
struct CombatAimController;
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* p);  // 140edbe70
namespace {

struct HandlePair_14080bdc0 {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline ~RefGuard() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
extern "C" bool CombatProjectileAimController_CalculateReleaseOffset(CombatAimController* self, void* outVec);  // 14080d1d0
// 14080d1d0
namespace {

struct Vec3_14080d060 {
    float x;
    float y;
    float z;
    __forceinline Vec3_14080d060() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct HandlePair_14080d060 {
    unsigned handle;
    char* ptr;
};

struct RefGuard_14080d060 {
    char* p;
    __forceinline ~RefGuard_14080d060() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_14080db80_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080db80_threadData {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14080db80_threadData) == 0x2A10, "Struct_14080db80_threadData layout");
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char str_141944680[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432542c8;
extern "C" unsigned int DAT_1432542c4;

// sub_14080b650  name: CombatProjectileAimController::CombatProjectileAimController  // src: FO4_PDB (order: between 14080b5d0 and 14080b950; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 909, here 752)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080b650: CombatProjectileAimController constructor
CombatProjectileAimController* CombatProjectileAimController::Construct(void* ctxArg /* src: GUESS (low) */, BGSProjectile* target /* src: GUESS (medium) */, SpellItem* scaleSource /* src: GUESS (low) */, void* sharedRef__p, float maxRange /* src: GUESS (low) */, int ctorFlag /* src: GUESS (low) */) {
    SKD_FN(14080b650);
    RefObj* sharedRef /* src: GUESS (medium) */ = (RefObj*)sharedRef__p;
    BaseGuard base((char*)this, ctxArg, ctorFlag);
    *(void***)this = vtbl_141943f48;
    this->projectile = target;
    *(uint64_t*)&this->projectileSpeed = 0x7F7FFFFFULL;

    ((NiPoint3*)&this->anticipatedLocationX)->LoadGlobal();
    ((NiPoint3*)&this->anticipatedFireLocationX)->LoadGlobal();
    ((NiPoint3*)&this->anticipatedTargetLocation)->LoadGlobal();
    ((NiPoint3*)&this->targetPartOffset)->LoadGlobal();
    ((NiPoint3*)&this->targetLocationOffset)->LoadGlobal();

    *(uint32_t*)&this->releaseTime = 0;
    this->rangeMaxRange = maxRange;
    this->aimVariance = 0;
    this->fireNode = sharedRef;
    if (sharedRef) {
        _InterlockedIncrement(&sharedRef->refCount);
    }

    *(uint32_t*)&this->blockedTimeStamp = 0xFF7FFFFFU;
    ((NiPoint3*)&this->releaseOffset)->LoadGlobal();
    *(uint32_t*)&this->releaseOffsetTime = 0xFF7FFFFFU;
    *(uint64_t*)&this->fireNodeName = 0;

    if (target) {
        CombatController* owner = this->combatController;  // owner ref of this controller
        Actor* actor = nullptr;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
        unsigned handle = 0;  // src: GUESS (medium)
        if (owner) {
            if (owner->cacheCount != 0) {
                actor = owner->cachedAttacker;
            } else {
                handle = owner->attackerHandle;
            }
        }

        HandlePair hp;
        hp.handle = handle;
        hp.ptr = (char*)actor;
        char* outActor = nullptr;  // src: GUESS (medium)
        if (handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &outActor);
            actor = (Actor*)outActor;
        }

        ActorRefGuard guard{outActor};
        this->projectileSpeed = CombatUtilities_CalculateProjectileSpeed(actor, target);

        BGSExplosion* explosion = target->data_80.explosionType;  // src: GUESS (low)
        float bound = explosion ? BGSExplosion_GetOuterRadius(explosion) : 0.0f;  // src: GUESS (low)
        this->projectileRadius = bound;

        if (scaleSource) {
            float scale = fMagicUnitsPerFoot;  // src: GUESS (low)
            int val = scaleSource->GetLargestArea();  // src: GUESS (low)
            float prod = _mm_cvtss_f32(_mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(val)), _mm_set_ss(scale)));
            float cur = this->projectileRadius;
            this->projectileRadius = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(cur), _mm_set_ss(prod)));
        }
    }

    uint32_t flags = (uint32_t)this->ownerID | 0x884U;  // src: GUESS (low)
    this->ownerID = flags;
    if (!(fCombatRangedDistance >= this->rangeMaxRange)) {
        flags |= 8U;
    } else {
        flags &= ~8U;
    }
    this->ownerID = flags;

    Struct_14080b650_pA8* pA8 = (Struct_14080b650_pA8*)this->fireNode;  // src: GUESS (medium)
    char** other = pA8 ? (char**)&pA8->name : (char**)InputEvent_QUserEvent_7eed0();
    BSFixedString_assign_b11e0((char**)&this->fireNodeName, other);

    return this;
}

// sub_14080b950  name: CombatProjectileAimController::Update  // src: LE_MAP (?Update@CombatProjectileAimController@@UAEXXZ, matched by vtable slot 0x8 of CombatProjectileAimController)
// sub_14080b950: flag-gated refresh of +0x38 via a ref-guarded handle, then stores float pair +0x40/+0x44.
int CombatProjectileAimController::UpdateAimTarget() {
    SKD_FN(14080b950);
    unsigned flags = this->ownerID;  // src: GUESS (medium) packed flag word
    char result = 0;  // src: GUESS (medium) return value, set from +0x34 when handle resolves
    if ((flags & 0x40) == 0 || (flags & 0x400) != 0) {
        this->ownerID = flags & 0xFFFFFFFEu;
        int handleId = this->targetHandle;  // src: GUESS (medium) handle id, may come from owner
        long long target = 0;  // src: GUESS (medium) resolved target pointer
        if (handleId == 0) {
            CombatController* owner = this->combatController;  // src: GUESS (medium) owner object
            if (owner) {
                if ((int)owner->cacheCount == 0) {
                    handleId = owner->targetHandle;
                } else {
                    target = (long long)owner->cachedTarget;
                    handleId = 0;
                }
            }
        }
        {
            Pair cv;  // src: GUESS (low) handle id and target pair passed to the resolver
            cv.a = handleId;
            cv.b = target;
            RefRel g;  // src: GUESS (medium) ref-guarded handle wrapper, releases on scope exit
            g.p = 0;
            if (handleId) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&cv.a, &g.p);
                target = (long long)g.p;
            }
            g.q = target;
            if (target) {
                CombatProjectileAimController_CalculateAimLocation((char*)this, (char*)target);
                if (this->GetRelationshipToTarget()) {
                    int storedValue = this->priority;  // src: GUESS (medium) value copied into +0x38
                    this->currentPriority = storedValue;
                    result = storedValue;
                } else {
                    this->currentPriority = 0;
                }
            }
        }
        flags = this->ownerID;
    }
    float value44 = ((flags & 0x40) != 0) ? 0.0f : fCombatAimProjectileUpdateTime;  // src: GUESS (low) float stored at +0x44
    this->updateTimer.startTime = AITimer_fTimer;
    this->updateTimer.targetTime = value44;
    return result;
}

// sub_14080bad0  name: CombatProjectileAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatProjectileAimController@@UAE_NM@Z, matched by vtable slot 0x7 of CombatProjectileAimController)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080bad0: updates target tracking / line-of-sight state using handle-resolved actor references
unsigned int CombatProjectileAimController::CheckAim(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(14080bad0);
    bool inSight = true;  // src: GUESS (low) -- result of the LOS checks
    unsigned targetHandle = this->targetHandle;  // src: GUESS (medium) -- handle of the tracked target
    char* targetRef;  // src: GUESS (medium) -- resolved target actor
    if (!targetHandle) {
        CombatController* sub = this->combatController;
        if (sub) {
            if (sub->cacheCount != 0) {
                targetRef = (char*)sub->cachedTarget;
                targetHandle = 0;
                goto resolve_first;
            }
            targetHandle = sub->targetHandle;
        } else {
            targetHandle = 0;
        }
    }
    targetRef = nullptr;

resolve_first:
    HandleEntry targetEntry;
    targetEntry.handle = targetHandle;
    targetEntry.ptr = targetRef;

    ResolvedRef targetResolved;
    if (targetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetEntry.handle, &targetResolved.ref);
        targetRef = targetResolved.ref;
        targetResolved.ptr = targetResolved.ref;
    } else {
        targetResolved.ptr = targetRef;
    }

    if (targetRef && ((unsigned)this->ownerID & 0x200) == 0) {
        if (this->updateTimer.startTime < AITimer_fTimer) {
            this->Update();
        }

        float* origin = &this->targetLocation.x;  // src: GUESS (medium) -- this position
        if (!CombatUtilities_CheckFiringArc(&this->anticipatedLocationX, origin, this->anticipatedHeading, deltaTime * kFloat_0p01745329)) {
            inSight = false;
        } else {
            CombatController* sub2 = this->combatController;
            unsigned shooterHandle;
            char* shooterPtr;
            if (!sub2) {
                shooterPtr = nullptr;
                shooterHandle = 0;
            } else if (sub2->cacheCount != 0) {
                shooterPtr = (char*)sub2->cachedAttacker;
                shooterHandle = 0;
            } else {
                shooterHandle = sub2->attackerHandle;
                shooterPtr = nullptr;
            }

            HandleEntry shooterEntry;
            shooterEntry.handle = shooterHandle;
            shooterEntry.ptr = shooterPtr;

            ResolvedRef shooterResolved;
            if (shooterHandle) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&shooterEntry.handle, &shooterResolved.ref);
                shooterPtr = shooterResolved.ref;
            }
            shooterResolved.ptr = shooterPtr;

            float point[3];  // src: GUESS (medium) -- aim point offset from origin
            float z = origin[2] + this->targetLocationOffset.z;
            float y = origin[1] + this->targetLocationOffset.y;
            point[0] = this->targetLocationOffset.x + origin[0];
            point[1] = y;
            point[2] = z;

            inSight = this->CheckProjectileAim((Actor*)shooterPtr, (Actor*)targetRef, &this->anticipatedFireLocationX, (Opaque_14080c040_collisionFilter*)point, &this->anticipatedTargetLocation.x);
            if (inSight) {
                *(unsigned*)&this->ownerID &= ~0x20u;
                this->blockedTimeStamp = kFloat_NegMax;
            } else {
                unsigned flags = this->ownerID;
                if (((flags >> 5) & 1) == 0) {
                    float t = this->blockedTimeStamp;
                    float now = AITimer_fTimer;
                    if (t == kFloat_NegMax) {
                        this->blockedTimeStamp = now;
                    } else if ((now - t) > fCombatAimProjectileBlockedTime) {
                        this->ownerID = flags | 0x20u;
                    } else {
                        this->ownerID = flags & ~0x20u;
                    }
                }
            }
        }
    }

    return (unsigned int)(bool)(inSight);
}

// sub_14080bd60  name: CombatProjectileAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatProjectileAimController@@UAE_NABVNiPoint3@@@Z, matched by vtable slot 0x6 of CombatProjectileAimController)
// Builds a float3 delta from this->[0x1D..0x1F]-[0x20..0x22] and dispatches vslot 0x28 with it.
__int64 CombatProjectileAimController::CheckAim(__int64 unkArg /* src: GUESS (low) (passed through to vslot 0x28) */) {
    SKD_FN(14080bd60);
    float delta[3];  // src: GUESS (medium) (float3 passed to vslot 0x28)
    float x = this->anticipatedTargetLocation.x - this->targetPartOffset.x;  // src: GUESS (medium) (delta x component)
    __int64 vt = *(__int64*)this;  // src: GUESS (medium) (vtable pointer, kept as raw value for identical codegen)
    delta[0] = x;
    delta[1] = this->anticipatedTargetLocation.y - this->targetPartOffset.y;
    delta[2] = this->anticipatedTargetLocation.z - this->targetPartOffset.z;
    return ((long long (*)(CombatProjectileAimController*, long long, float*))(*(const CombatAimController_vtbl**)this)->CheckAim)(this, unkArg, delta);
}

// sub_14080c290  name: CombatProjectileAimController::Clone  // src: LE_MAP (?Clone@CombatProjectileAimController@@UBEPAV1@XZ, matched by vtable slot 0x9 of CombatProjectileAimController)
// Clone: new CombatProjectileAimController(*src), then register it with its owner at +0x28.
void* CombatProjectileAimController::Clone_14080c290() {
    SKD_FN(14080c290);
    CombatAimController* clone = (CombatAimController*)new Obj((char*)this);  // src: GUESS (medium)
    CombatController* owner = clone->combatController;  // src: GUESS (high)
    if (owner)
        owner->AddAimController(clone);  // Actor::RegisterAimController  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_14080c4c0  name: CombatProjectileAimController::SaveGame  // src: LE_MAP (?SaveGame@CombatProjectileAimController@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatProjectileAimController)
// sub_14080c4c0: serializes object fields at +0x48..+0xC8 into buf via helper routines.
void* CombatProjectileAimController::Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14080c4c0);
    this->CombatAimController::SaveGame(buf);
    ((Fn639b00)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->projectile, 0);
    // 0x50..0x57 is padding in the header, so these stay as byte offsets
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->projectileSpeed, 4u, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->projectileRadius, 4u, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->anticipatedHeading, 4u, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->anticipatedLocationX, 0xCu, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->anticipatedFireLocationX, 0xCu, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->anticipatedTargetLocation.x, 0xCu, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->targetPartOffset.x, 0xCu, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->targetLocationOffset.x, 0xCu, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->aimVariance, 4u, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->releaseTime, 4u, 4u, 0);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->rangeMaxRange, 4u, 4u, 0);
    AITimeStamp_SaveGame((char*)&this->blockedTimeStamp, buf);
    ((Fn639f00)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->releaseOffset.x, 0xCu, 4u, 0);
    AITimeStamp_SaveGame((char*)&this->releaseOffsetTime, buf);
    return ((Fn639b90)BGSSaveGameBuffer_SaveString)((char*)buf, (const char*)(*(void**)&this->fireNodeName), 0);
}

// sub_14080c670  name: CombatProjectileAimController::LoadGame  // src: LE_MAP (?LoadGame@CombatProjectileAimController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatProjectileAimController)
// sub_14080c670: reads a projectile form and a run of fields from a2 into a1, then tail-calls sub_140637c30.
void CombatProjectileAimController::Load(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14080c670);
    unsigned formKey;  // src: GUESS (medium)
    this->CombatAimController::LoadGame(buf);
    formKey = 0;
    buf->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    *(void**)&this->projectile = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSProjectile_TypeDescriptor, 0);
    buf->LoadDataEndian(&this->projectileSpeed, 4u);
    buf->LoadDataEndian(&this->projectileRadius, 4u);
    buf->LoadDataEndian(&this->anticipatedHeading, 4u);
    buf->LoadDataEndian(&this->anticipatedLocationX, 0xCu);
    buf->LoadDataEndian(&this->anticipatedFireLocationX, 0xCu);
    buf->LoadDataEndian(&this->anticipatedTargetLocation.x, 0xCu);
    buf->LoadDataEndian(&this->targetPartOffset.x, 0xCu);
    buf->LoadDataEndian(&this->targetLocationOffset.x, 0xCu);
    buf->LoadDataEndian(&this->aimVariance, 4u);
    buf->LoadDataEndian(&this->releaseTime, 4u);
    buf->LoadDataEndian(&this->rangeMaxRange, 4u);
    AITimeStamp_LoadGame(&this->blockedTimeStamp, buf);
    buf->LoadDataEndian(&this->releaseOffset.x, 0xCu);
    AITimeStamp_LoadGame(&this->releaseOffsetTime, buf);
    return buf->LoadStringA_140637c30(&this->fireNodeName);
}

// sub_14080c820  name: CombatProjectileAimController::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@CombatProjectileAimController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xa of CombatProjectileAimController)
// sub_14080c820: refresh cached ref-counted handle at self+0xA8 from self+0xC8 lookup; releases temp handle.
// Calls BSPointerHandle::get (sub_1402676c0) to resolve the handle; the lookup object's vtable slot 0x150 yields the new cached object.
char CombatProjectileAimController::RefreshCachedTarget() {
    SKD_FN(14080c820);
    struct Arg {
        unsigned handleId;  // src: GUESS (low)
        unsigned pad;
        long long handleVal;  // src: GUESS (low)
    };
    // Key compared against the cached lookup slot at this+0xC8.
    Struct_14080c820_lookupId* lookupId = (Struct_14080c820_lookupId*)*(void**)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    if (*(long long*)&this->fireNodeName == (long long)lookupId)
        return (char)(long long)lookupId;
    lookupId = (Struct_14080c820_lookupId*)*(long long*)&this->combatController;
    long long resolvedObj;  // src: GUESS (low)
    if (!lookupId) {
        resolvedObj = 0;
    } else if (!lookupId->cacheCount) {
        lookupId = (Struct_14080c820_lookupId*)lookupId->attackerHandle;
        resolvedObj = 0;
    } else {
        resolvedObj = lookupId->resolvedObj;
        lookupId = 0;
    }
    Arg arg;  // src: GUESS (low)
    arg.handleId = (unsigned)(long long)lookupId;
    arg.handleVal = resolvedObj;
    long long tmpHandle[2];  // src: GUESS (medium)
    tmpHandle[0] = 0;
    HandleGuard guard{tmpHandle};  // src: GUESS (low)
    if (arg.handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&arg.handleId, (char**)tmpHandle);
        resolvedObj = tmpHandle[0];
    }
    tmpHandle[1] = resolvedObj;
    if (resolvedObj) {
        NiAVObject* refObj = ((TESObjectREFR*)resolvedObj)->Get3D2();  // src: GUESS (medium)
        if (refObj) {
            AddRefObj(refObj);
            // Lookup keyed by the this+0xC8 slot; result becomes the new cached object.
            NiRefObject* cachedObj = refObj->GetObjectByName(&this->fireNodeName);  // src: GUESS (medium)
            lookupId = (Struct_14080c820_lookupId*)cachedObj;
            NiRefObject* oldCached = (NiRefObject*)this->fireNode;  // src: GUESS (high)
            if (oldCached != cachedObj) {
                if (cachedObj)
                    AddRefObj(cachedObj);
                this->fireNode = cachedObj;
                if (oldCached)
                    ReleaseObj(oldCached);
            }
        }
        if (refObj)
            ReleaseObj(refObj);
    }
    return (char)(long long)lookupId;
}

namespace aim_location {

// ACTOR_LOS_LOCATION; src: COMMONLIB
enum { kNone = 0,
       kEye = 1,
       kHead = 2,
       kTorso = 3,
       kFeet = 4 };
const int kHasAimLocation = 1 << 0;  // CombatAimController::flags; src: GUESS (high)
const float kNever = -FLT_MAX;

struct Vector {  // NiPoint3
    float x, y, z;
    __forceinline Vector operator-(const Vector& other) const { return {x - other.x, y - other.y, z - other.z}; }
};

struct Aim {  // CombatProjectileAimController; src: FO4_PDB (the names)
    unsigned char unk00[0x48];
    const BGSProjectile* projectile;
    float projectileSpeed;
    float projectileRadius;
    float anticipatedHeading;  // of the shooter, when the shot leaves; src: LE_MAP (what the called function returns)
    Vector anticipatedLocation;
    Vector fireLocation;
    Vector targetLocation;
    Vector targetOffset;  // from the target's own location to the part aimed at
    Vector aimOffset;  // the error
    float releaseTime;  // seconds until the shot leaves; src: LE_MAP (SetReleaseTime)
    float unk9C;
    float aimVariance;
    unsigned char unkA4[0xC];
    float blockedTime;
};
static_assert(offsetof(Aim, blockedTime) == 0xB0, "retail layout");

enum Side { kAttacker,
            kTarget };
struct CombatActor {  // CombatController::GetAttacker / GetTarget
    Actor* p;
    Actor* held;
    __forceinline CombatActor(const CombatController* controller, Side side) : p(nullptr), held(nullptr) {
        if (!controller)
            return;
        if (controller->cacheCount) {  // no need to look them up
            p = side == kAttacker ? controller->cachedAttacker : controller->cachedTarget;
            return;
        }
        unsigned int handle = side == kAttacker ? controller->attackerHandle : controller->targetHandle;
        if (!handle)
            return;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&held);
        p = held;
    }
    __forceinline ~CombatActor() {
        if (held)
            refs::Release(static_cast<BSHandleRefObject*>(held));
    }
};

// Who fights this target has chosen a part of it.
__forceinline int PartToAimAt(const Actor* shooter, const TESObjectREFR* target) {
    struct State {
        unsigned char unk00[0xC];
        int aimLocation;
    };  // CombatState; src: GUESS (medium)
    bool isCombatTarget;
    {
        const CombatActor combatTarget(shooter->combatController, kTarget);
        isCombatTarget = shooter->combatController && combatTarget.p == target;
    }
    return isCombatTarget ? (*(const State**)&shooter->combatController->state)->aimLocation : kHead;
}

__forceinline float SquareRoot(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

__forceinline float GravityOf(const BGSProjectile* projectile) {
    const unsigned short kGrenade = 1 << 1;  // src: COMMONLIB (BGSProjectileData::Type)
    if (!projectile)
        return 0.0f;
    const auto& data = projectile->data_80;
    return (data.types & kGrenade ? 1.0f : data.gravity) * CombatUtilities_fWorldGravity;
}

// The time of flight depends on where the target will be, and that on the time: comes closer step by step. Returns the angle to shoot at.
__forceinline float FollowTarget(const Aim& aim, TESObjectREFR* target, Vector& at) {
    const float gravity = GravityOf(aim.projectile);
    const unsigned int maxIterations = iCombatAimMaxIterations;
    float angle = 0.0f;
    float lastTime = 0.0f;
    for (unsigned int i = 0; i < maxIterations; ++i) {
        const Vector way = at - aim.fireLocation;
        const float groundDistanceSquared = way.x * way.x + way.y * way.y;
        float flightTime;
        if (gravity > 0.0f) {
            const float groundDistance = SquareRoot(groundDistanceSquared);
            angle = CombatUtilities_FindAngleOfProjectile_67700(groundDistance, way.z, aim.projectileSpeed, gravity, 0);
            flightTime = CombatUtilities_ComputeProjectileTime(groundDistance, angle, aim.projectileSpeed);
        } else {
            flightTime = SquareRoot(groundDistanceSquared + way.z * way.z) / aim.projectileSpeed;
        }
        const float time = flightTime + aim.releaseTime;
        if (fabsf(time - lastTime) < fCombatAimDeltaThreshold)
            break;
        CombatUtilities::CalculateAnticipatedLocation(target, time, &at.x);
        at.x += aim.targetOffset.x;
        at.y += aim.targetOffset.y;
        at.z += aim.targetOffset.z;
        lastTime = time;
    }
    return angle;
}
__forceinline float HeightToAimAt(const Aim& aim, const Vector& at, float angle) {
    if (angle == 0.0f)
        return at.z;
    const Vector way = at - aim.fireLocation;
    return tanf(angle) * SquareRoot(way.x * way.x + way.y * way.y) + aim.fireLocation.z;
}

const float kToUnit = 2.3283064365386963e-10f;  // 1 / 2^32
__forceinline float RandomUnsigned() { return (float)BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF); }

__forceinline void AddRandomOffset(Aim& aim) {
    const float most = aim.aimVariance * fCombatAimProjectileRandomOffset;
    const float range = most + most;
    const float z = RandomUnsigned() * range * kToUnit - most;
    const float y = RandomUnsigned() * range * kToUnit - most;
    const float x = RandomUnsigned() * range * kToUnit - most;
    aim.aimOffset.x += x;
    aim.aimOffset.y += y;
    aim.aimOffset.z += z;
}
// Somewhere between the part aimed at and the one next to it
__forceinline void AddOffsetToOtherPart(Aim& aim, TESObjectREFR* target, int part, const Vector& partNow) {
    int otherPart = kTorso;
    if (part == kTorso)
        otherPart = RandomUnsigned() * kToUnit <= 0.5f ? kHead : kFeet;
    Vector other;
    CombatUtilities_GetTargetAttackLocation(&other.x, target, otherPart);
    const Vector way = other - partNow;
    const float variance = aim.aimVariance;
    const float share = RandomUnsigned() * kToUnit * variance;
    aim.aimOffset.x += way.x * share;
    aim.aimOffset.y += way.y * share;
    aim.aimOffset.z += way.z * share;
}

}  // namespace aim_location

// sub_14080c980  name: CombatProjectileAimController::CalculateAimLocation  // src: LE_MAP (?CalculateAimLocation@CombatProjectileAimController@@IAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CalculateAimLocation: where to aim so that the shot hits a moving target. It flies for a while, so aim at where the target will be by then; and
// it falls, so aim higher. Not everybody aims well: a random offset is added. locals: src: GUESS (confidence: high) (named from their use)
void CombatProjectileAimController::CalculateAimLocation(TESObjectREFR* target) {
    SKD_FN(14080c980);
    using namespace aim_location;
    Aim& aim = *(Aim*)this;
    const CombatActor shooter(this->combatController, kAttacker);
    aim.anticipatedHeading = CombatUtilities_CalculateAnticipatedLocationAndHeading((float*)shooter.p, aim.releaseTime, &aim.anticipatedLocation.x);
    CombatProjectileAimController_CalculateReleaseLocation(this, &aim.anticipatedLocation.x, aim.anticipatedHeading, &aim.fireLocation.x);

    const int usualPart = PartToAimAt(shooter.p, target);
    // What explodes is aimed at the ground, as long as nothing was in the way.
    const bool isAtGround = aim.projectileRadius > fCombatAimProjectileGroundMinRadius && aim.blockedTime == kNever;
    const int part = isAtGround ? kFeet : usualPart;
    Vector at;
    CombatUtilities_GetTargetAttackLocation(&at.x, target, part);
    const Vector partNow = at;
    aim.targetOffset = partNow - (const Vector&)target->data.location;
    const float angle = FollowTarget(aim, target, at);
    const float height = HeightToAimAt(aim, at, angle);

    this->targetLocation.x = at.x;
    this->targetLocation.y = at.y;
    this->targetLocation.z = height;
    this->updateTimer.startTime = AITimer_fTimer;  // now
    this->updateTimer.targetTime = 0.0f;
    this->ownerID |= kHasAimLocation;
    aim.targetLocation = at;
    aim.aimOffset = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // NiPoint3::ZERO
    if (aim.aimVariance > 0.0f) {
        AddRandomOffset(aim);
        if (part != kNone && part == usualPart) AddOffsetToOtherPart(aim, target, part, partNow);
    }
}

// sub_14080d5e0  name: CombatAimController::~CombatAimController  // src: EXE (stores the vtables CombatAimController -> CombatAimControllerBase into its object in this order (RTTI))
// CombatAimController deleting-dtor style teardown (sub_14080d5e0)
CombatProjectileAimController* CombatProjectileAimController::Destruct_14080d5e0(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14080d5e0);
    try {
        // BSFixedString::Release on the embedded string at unkC8
        BSFixedString_Release(&this->fireNodeName);
        NiRefObject* refCounted = (NiRefObject*)this->fireNode;  // src: GUESS (low)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        // reset vtable to the base-class layout before detaching from the owner
        (*(void**)this) = CombatAimController_vftable;
        CombatController* owner = this->combatController;  // src: GUESS (low)
        if (owner)
            // Actor::RemoveCombatAimController(owner, this)
            owner->RemoveAimController(this);
        (*(void**)this) = CombatAimControllerBase_vftable;
        NiRefObject_dtor_54f30(this);
        if (freeFlags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0xd0);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14080d1d0  name: CombatProjectileAimController::CalculateReleaseOffset  // src: LE_MAP (?CalculateReleaseOffset@CombatProjectileAimController@@IBE_NAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 10.5)
bool CombatProjectileAimController::CalculateReleaseOffset(float* outVec /* src: GUESS (high) */) {
    SKD_FN(14080d1d0);
    CombatAimController* self = (CombatAimController*)this;
    Struct_14080d1d0_target* target = (Struct_14080d1d0_target*)(*(char**)&static_cast<CombatProjectileAimController*>(self)->fireNode);  // src: GUESS (medium) (target reference)
    if (!target) {
        return false;
    }

    if (static_cast<CombatProjectileAimController*>(self)->releaseOffsetTime != AITimer_fTimer) {
        CombatController* node = self->combatController;  // src: GUESS (low)
        Actor* ref = nullptr;  // src: GUESS (medium) (source reference)
        unsigned handle = 0;  // src: GUESS (medium) (handle to source ref)
        if (node) {
            if (node->cacheCount != 0) {
                ref = node->cachedAttacker;
            } else {
                handle = node->attackerHandle;
            }
        }

        HandleEntry_14080d1d0 entry;  // src: GUESS (medium) (handle resolution scratch)
        entry.handle = handle;
        entry.ptr = (char*)ref;
        RefGuard_14080d1d0 guard;  // src: GUESS (medium) (keeps resolved ref alive)
        Actor* resolved = nullptr;  // src: GUESS (medium) (output of BSPointerHandle::get)
        if (handle != 0) {
            // BSPointerHandle::get: resolves handle to a ref
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&entry.handle, (char**)&resolved);
            guard.p = (char*)resolved;
            ref = resolved;
            entry.resolved = (char*)resolved;
            target = (Struct_14080d1d0_target*)(*(char**)&static_cast<CombatProjectileAimController*>(self)->fireNode);
        } else {
            entry.resolved = (char*)ref;
        }

        float dz = target->z - ref->data.location.z;  // src: GUESS (medium) (offset z)
        float dy = target->y - ref->data.location.y;  // src: GUESS (medium) (offset y)
        float dx = target->x - ref->data.location.x;  // src: GUESS (medium) (offset x)

        float angleZ = Actor_GetAimHeading((char*)ref) + kFloat_1p570796;  // src: GUESS (medium) (yaw angle)
        __m128 scZ = sincosf_a8050(angleZ);  // src: GUESS (medium) (sin/cos pair of yaw)
        float sinZ = _mm_cvtss_f32(scZ);  // src: GUESS (medium) (sin of yaw)
        float cosZ = _mm_cvtss_f32(_mm_shuffle_ps(scZ, scZ, 1));  // src: GUESS (medium) (cos of yaw)

        float dot = (sinZ * dx) + (cosZ * dy);  // src: GUESS (medium) (projection length on heading)
        float projY = cosZ * dot;  // src: GUESS (medium) (projected y)
        float projX = sinZ * dot;  // src: GUESS (medium) (projected x)

        float perpY = dy - projY;  // src: GUESS (medium) (perpendicular y)
        float perpX = dx - projX;  // src: GUESS (medium) (perpendicular x)
        float distSq = (perpX * perpX) + (perpY * perpY);  // src: GUESS (medium) (squared perp distance)

        float limit = Actor_GetCachedScaledBoundExtent((char*)ref);  // src: GUESS (medium) (clamp radius)
        if (distSq >= (limit * limit)) {
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium) (perp distance)
            dx = ((perpX / dist) * limit) + projX;
            dy = projY + ((perpY / dist) * limit);

            float pitch = Actor_GetAimLooking((char*)ref);  // src: GUESS (medium) (pitch angle)
            __m128 scP = sincosf_a8050(pitch);  // src: GUESS (medium) (sin/cos pair of pitch)
            float sinP = _mm_cvtss_f32(scP);  // src: GUESS (medium) (sin of pitch)
            float cosP = _mm_cvtss_f32(_mm_shuffle_ps(scP, scP, 1));  // src: GUESS (medium) (cos of pitch)

            dz = (((dist - limit) * sinP) / cosP) + dz;
        }

        static_cast<CombatProjectileAimController*>(self)->releaseOffset.x = dx;
        static_cast<CombatProjectileAimController*>(self)->releaseOffset.y = dy;
        static_cast<CombatProjectileAimController*>(self)->releaseOffset.z = dz;
        static_cast<CombatProjectileAimController*>(self)->releaseOffsetTime = AITimer_fTimer;
    }

    outVec[0] = static_cast<CombatProjectileAimController*>(self)->releaseOffset.x;
    outVec[1] = static_cast<CombatProjectileAimController*>(self)->releaseOffset.y;
    outVec[2] = static_cast<CombatProjectileAimController*>(self)->releaseOffset.z;
    return true;
}

// sub_14080bdc0  name: CombatProjectileAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatProjectileAimController@@UAE_NABVNiPoint3@@0@Z, matched by vtable slot 0x5 of CombatProjectileAimController)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080bdc0: resolves two handle-or-direct form pointers, computes distance/offset vectors, and delegates to sub_14080c040.
unsigned int CombatProjectileAimController::CheckAim_14080bdc0(float* fromPos /* src: GUESS (medium) */, float* toPos /* src: GUESS (medium) */) {
    SKD_FN(14080bdc0);
    bool result = true;

    CombatController* sub = this->combatController;
    Actor* shooterActor;  // src: GUESS (confidence: low) (read off the code: shooterActor -> Actor)
    unsigned shooterHandleId;
    if (sub) {
        if (sub->cacheCount != 0) {
            shooterActor = sub->cachedAttacker;
            shooterHandleId = 0;
        } else {
            shooterHandleId = sub->attackerHandle;
            shooterActor = nullptr;
        }
    } else {
        shooterActor = nullptr;
        shooterHandleId = 0;
    }

    HandlePair_14080bdc0 shooterPair;
    shooterPair.handle = shooterHandleId;
    shooterPair.ptr = (char*)shooterActor;

    RefGuard shooterGuard;
    shooterGuard.ref = nullptr;
    if (shooterHandleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&shooterPair.handle, &shooterGuard.ref);
        shooterActor = (Actor*)shooterGuard.ref;
        shooterGuard.ptr = shooterGuard.ref;
    } else {
        shooterGuard.ptr = (char*)shooterActor;
    }

    unsigned targetHandleId = this->targetHandle;
    Actor* targetActor;  // src: GUESS (confidence: low) (read off the code: targetActor -> Actor)
    if (!targetHandleId) {
        CombatController* sub2 = this->combatController;
        if (sub2) {
            if (sub2->cacheCount != 0) {
                targetActor = sub2->cachedTarget;
                targetHandleId = 0;
                goto have_p2;
            }
            targetHandleId = sub2->targetHandle;
        } else {
            targetHandleId = 0;
        }
    }
    targetActor = nullptr;

have_p2:
    HandlePair_14080bdc0 targetPair;
    targetPair.handle = targetHandleId;
    targetPair.ptr = (char*)targetActor;

    RefGuard targetGuard;
    targetGuard.ref = nullptr;
    if (targetHandleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&targetPair.handle, &targetGuard.ref);
        targetActor = (Actor*)targetGuard.ref;
        targetGuard.ptr = targetGuard.ref;
    } else {
        targetGuard.ptr = (char*)targetActor;
    }

    if (shooterActor && targetActor) {
        if (this->updateTimer.startTime < AITimer_fTimer) {
            this->Update();
        }

        Vec3 delta;
        float dz = toPos[2] - fromPos[2];
        float dy = toPos[1] - fromPos[1];
        delta.x = toPos[0] - fromPos[0];
        delta.y = dy;
        delta.z = dz;

        float dist = NiPoint3_GetUnclampedZAngleFromVector(&delta.x);

        Vec3 pos = {0.0f, 0.0f, 0.0f};
        ((void (*)(CombatAimController* a1, const void* fromPos, float dist, void* out))CombatProjectileAimController_CalculateReleaseLocation)(this, fromPos, dist, &pos.x);

        Vec3 adj;
        float az = (this->targetLocation.z - this->anticipatedTargetLocation.z) + toPos[2] + this->targetPartOffset.z;
        float ay = (this->targetLocation.y - this->anticipatedTargetLocation.y) + toPos[1] + this->targetPartOffset.y;
        adj.x = (this->targetLocation.x - this->anticipatedTargetLocation.x) + toPos[0] + this->targetPartOffset.x;
        adj.y = ay;
        adj.z = az;

        result = this->CheckProjectileAim(shooterActor, targetActor, &pos.x, (Opaque_14080c040_collisionFilter*)&adj.x, toPos);
    }

    return (unsigned int)(bool)(result);
}

// sub_14080d060  name: CombatProjectileAimController::CalculateReleaseLocation  // src: LE_MAP (?CalculateReleaseLocation@CombatProjectileAimController@@IBEXABVNiPoint3@@MAAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 8.1)
// sub_14080d060: rotates a 3D offset by (GetAngleZ(owner) - angle) and adds to base position
void CombatProjectileAimController::CalculateReleaseLocation(const float* inPos /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */) {
    SKD_FN(14080d060);
    CombatAimController* self /* src: GUESS (high) */ = (CombatAimController*)this;
    Vec3_14080d060 offset;  // src: GUESS (medium)
    if (CombatProjectileAimController_CalculateReleaseOffset(self, &offset)) {
        CombatController* owner = self->combatController;  // src: GUESS (medium)
        char* resolved = nullptr;  // src: GUESS (medium)
        Actor* rawPtr;  // src: GUESS (medium) [retyped rawPtr -> Actor: GUESS (confidence: medium), read off the code]
        unsigned handle;  // src: GUESS (medium)
        if (owner) {
            if (owner->cacheCount != 0) {
                rawPtr = owner->cachedAttacker;
                handle = 0;
            } else {
                handle = owner->attackerHandle;
                rawPtr = nullptr;
            }
        } else {
            rawPtr = nullptr;
            handle = 0;
        }

        HandlePair_14080d060 hp;  // src: GUESS (medium)
        hp.handle = handle;
        hp.ptr = (char*)rawPtr;

        char* lookupOut = nullptr;  // src: GUESS (medium)
        RefGuard_14080d060 guard;  // src: GUESS (medium)
        if (handle != 0) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.handle, &lookupOut);
            resolved = lookupOut;
            rawPtr = (Actor*)resolved;
            guard.p = resolved;
        } else {
            guard.p = nullptr;  // retail releases only the looked-up reference (v8), never the raw pointer
        }

        float refAngle = ((float (*)(Actor* self))Actor_GetAimHeading)(rawPtr);  // src: GUESS (medium)
        __m128 zero = _mm_setzero_ps();  // src: GUESS (low)
        __m128 diff = _mm_move_ss(zero, _mm_set_ss(refAngle - angle));  // src: GUESS (low)
        __m128 sc = sincosf_a8050(_mm_cvtss_f32(diff));  // src: GUESS (low)
        float s = _mm_cvtss_f32(sc);  // src: GUESS (medium)
        float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)

        float ox = offset.x;  // src: GUESS (medium)
        float oy = offset.y;  // src: GUESS (medium)
        float ny = (ox * s) + (oy * c) + inPos[1];  // src: GUESS (medium)
        float nz = offset.z + inPos[2];  // src: GUESS (medium)
        float nx = ((ox * c) - (oy * s)) + inPos[0];  // src: GUESS (medium)

        outPos[0] = nx;
        outPos[1] = ny;
        outPos[2] = nz;
    } else {
        outPos[0] = inPos[0];
        outPos[1] = inPos[1];
        outPos[2] = inPos[2];
    }
}

// sub_14080db80  name: CombatProjectileAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatProjectileAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatProjectileAimController)
// sub_14080db80: per-thread TLS generation check; one-time init of dword_1432542C4 via sub_140854f50 guarded by _Init_thread.
unsigned CombatProjectileAimController::GetObjectType_14080db80() {
    SKD_FN(14080db80);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the TLS block table
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
        Struct_14080db80_threadData* threadData = (Struct_14080db80_threadData*)tlsBlocks[tlsSlot];  // src: GUESS (low) this thread's TLS block
        // Fast path: the cached generation is still current for this thread.
        if (CombatProjectileAimController_GetObjectType_0db80_guard <= threadData->initThreadEpoch)
            return CombatProjectileAimController_GetObjectType_0db80_static_int;
        crt_Init_thread_header(&CombatProjectileAimController_GetObjectType_0db80_guard);
        if (CombatProjectileAimController_GetObjectType_0db80_guard != -1)
            return CombatProjectileAimController_GetObjectType_0db80_static_int;
        CombatProjectileAimController_GetObjectType_0db80_static_int = BSCRC32_Hash(str_CombatProjectileAimController);
        crt_Init_thread_footer(&CombatProjectileAimController_GetObjectType_0db80_guard);
        return CombatProjectileAimController_GetObjectType_0db80_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14080c230  name: CombatProjectileAimController::UpdateAimPoint  // src: GUESS (confidence: medium) (adds +0x8C..0x94 offset into +0x18..0x20 position, resets and sets status flags at +0x3C)
// sub_14080c230: updates offset +0x18..+0x20 by adding +0x8C..+0x94, sets +0x40/+0x44 and flags at +0x3C
void CombatProjectileAimController::UpdateAimPoint() {
    SKD_FN(14080c230);
    *(uint32_t*)&this->ownerID &= ~0x100u;
    _ReadWriteBarrier();
    *(uint32_t*)&this->ownerID |= 0x40u;

    float x = this->targetLocationOffset.x + this->targetLocation.x;
    float y = this->targetLocationOffset.y + this->targetLocation.y;
    float z = this->targetLocationOffset.z + this->targetLocation.z;
    this->targetLocation.x = x;
    this->targetLocation.y = y;
    this->targetLocation.z = z;

    this->updateTimer.startTime = AITimer_fTimer;
    *(uint32_t*)&this->updateTimer.targetTime = 0;
    *(uint32_t*)&this->ownerID |= 1u;
}
