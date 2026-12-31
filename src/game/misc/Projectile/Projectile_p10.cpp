// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/Struct_1408002d0.h"
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "types/BGSProjectile.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "mem_ref_release_array_helpers.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/TESModel.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectCELL.h"
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include "types/EffectSetting.h"
#include "types/BGSImpactData.h"
#include "types/BGSHazard.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/BGSMaterialType.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "types/NiObject.h"
#include "types/QueuedFile.h"
#include "types/QueuedReference.h"
#include "ref_release.h"
#include "types/BSHandleRefObject.h"

namespace {
// Struct_140801a50_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140801a50_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140801a50_p_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140801a50_p_b {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_Projectile_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Projectile_data_objectReference {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
}
struct BGSProjectile;
namespace {
// Struct_1408002d0_ifaceSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408002d0_ifaceSub {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1408002d0_ifaceSub) == 0x20, "Struct_1408002d0_ifaceSub layout");
}
extern "C" bool sub_140266140(BGSProjectile*);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
// 14017ed00
namespace {
struct HandleRef {  // BSHandleRefObject sub-object at +0x20 of a TESObjectREFR
    void** vptr;
    volatile long rc;
};
struct RefPtr {  // holds a ref-counted reference to the caster; released on scope exit
    char* p;
    __forceinline RefPtr(unsigned* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, this); }
    __forceinline ~RefPtr() {
        if (p) {
            HandleRef* h = (HandleRef*)(p + 0x20);
            if (((_InterlockedExchangeAdd(&h->rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))((const BSHandleRefObject_vtbl*)h->vptr)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_140801a50_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140801a50_mgr {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];  // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140801a50_mgr) == 0x5E0, "Struct_140801a50_mgr layout");
}
namespace {
// Struct_140801a50_r1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140801a50_r1 {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140801a50_r1) == 0x100, "Struct_140801a50_r1 layout");
}
struct BGSImpactManager;
namespace {
struct Mat3 {
    float m[9];
};
struct Source;
struct Self;
struct Ref;
struct Desc;
struct Hazard;
typedef uint32_t u32;

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct EventData {
    RefGuard g1;
    RefGuard g2;
    unsigned v1;
    unsigned v2;
    unsigned char flags;
};

struct SoundData {
    void* impactData;
    void* pos;
    __m128 z1;
    uint64_t z2;
    uint16_t one;
    uint8_t zero;
    uint64_t z3;
};

struct HazardDesc {
    void* hazardForm;
    void* cell;
    float pos[3];
    float norm[3];
    float rot[3];
    void* owner;
    uint64_t f38;
    uint32_t f40;
    bool f44;
    uint8_t f45[2];
};

struct Vec3 {
    float x, y, z;
};
}
extern "C" char* EffectSetting_GetImpactDataSet(EffectSetting* self, bool a2);  // 14014b780
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" unsigned BGSImpactData_GetSoundLevelValue(char* a);  // 14031def0
extern "C" long long BGSImpactDataSet_GetImpactData_1e680(char* self, BGSMaterialType* key);  // 14031e680
extern "C" void BSTempEffectParticle_Spawn_ae870(TESObjectCELL* self, float a2, void* a3, void* src, void* a5, float a6, int a7, void* a8);  // 1404ae870
extern "C" char* BSTempEffectParticle_Spawn_aeaf0(TESObjectCELL* cell, float life, void* model, Mat3* rot, float* pos, float scale, u32 flags, char* parent);  // 1404aeaf0
extern "C" char BGSImpactManager_PlayImpactDataSounds(void* param_1, long long* param_2, void* param_3);  // 140642610
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void BSTEventSource_Event_SendEvent_d1330(Source* src, void* evt);  // 1406d1330
extern "C" void AIProcess_SetActorsDetectionEvent(Self* self, void*, const unsigned* pos, unsigned kind, Ref* ref);  // 1406f2560
extern "C" void SpawnData_InheritAndScale(char* self, void* a, EffectSetting* b, unsigned char scale, float f);  // 1407ecf20
extern "C" Hazard* Hazard_Spawn(Desc* d);  // 1407edab0
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* param_1, float* param_2);  // 140fddf10
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_1420a5ff0;
extern "C" float DAT_143275608;
extern "C" unsigned DAT_143230774;
extern "C" float DAT_1420b6a30;
extern "C" float DAT_1420b6a48;
extern "C" unsigned DAT_14323042c;
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct Actor;
struct Projectile;
struct TESForm;
namespace {
// Struct_140802230_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802230_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140802230_p) == 0x1B, "Struct_140802230_p layout");
}
extern "C" bool Actor_IsKnockedDown(void* a);  // 140687a20
extern "C" bool sub_1406c8a60(Actor* a);
extern "C" void AIProcess_UpdateMuzzleFlash(TESForm* ref, Projectile* self);  // 1407f6360
// 1407f6360
namespace {
struct RefPtr_140802230 {
    char* p;
    RefPtr_140802230() : p(0) {}
    ~RefPtr_140802230() {
        if (p) {
            long* refCount = (long*)&((TESObjectREFR*)p)->_refCount;  // src: GUESS (medium) -- refcount at +0x28 of the ref
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" char Actor_CombatHit(char* self, Actor* target, Projectile* projectile, int zero);  // 1406cd2f0
// 1406cd2f0
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0
extern "C" void Projectile_RequestArt(Projectile* self);  // 140803a10
struct NiObject;
namespace {
// Struct_140803940_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803940_subobj {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x8C];
    unsigned char muzzleFlashModel[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140803940_subobj) == 0x118, "Struct_140803940_subobj layout");
}
namespace {
// Struct_140803940_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803940_holder {
    unsigned char _pad_0[0xC];
    unsigned int loadStateFlags;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* data;  // 28  // src: FO4_PDB (confidence: medium) (BSResource::Entry<NiPointer<NiNode>,BSResource::EntryDBTraits<BSModelDB::DBTraits,BSResource::EntryDB<BSModelDB::DBTraits> >::CArgs>::Data)
};
static_assert(sizeof(Struct_140803940_holder) == 0x30, "Struct_140803940_holder layout");
}
namespace {
// Struct_140803940_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803940_self {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x138];
    void* muzzleFlashDBHandle;          // 180  // src: FO4_PDB (confidence: high) (Projectile::hMuzzleFlashDBHandle)
    void* muzzleFlashArt;               // 188  // src: FO4_PDB (confidence: high) (Projectile::spMuzzleFlashArt)
};
static_assert(sizeof(Struct_140803940_self) == 0x190, "Struct_140803940_self layout");
}
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" NiObject* NiObject_Clone_dc850(NiObject* self);  // 140edc850
namespace {
// Struct_140803a10_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140803a10_unk00 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140803a10_unk00) == 0x28, "Struct_140803a10_unk00 layout");
}

struct QueuedFile;
struct QueuedReference;
struct TESModel;
struct TESModelDB__TESQueuedHandles;
namespace {
// Struct_140803a10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803a10_base {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140803a10_base) == 0x48, "Struct_140803a10_base layout");
}
namespace {
// Struct_140803a10_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803a10_g {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140803a10_g) == 0x8, "Struct_140803a10_g layout");
}
namespace {
// Struct_140803a10_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803a10_job {
    unsigned char _pad_0[0x88];
    void* owner;                        // 88  src: GUESS (medium)
    void* completionCallback;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803a10_job) == 0x98, "Struct_140803a10_job layout");
}
extern "C" void* vtbl_1417e34c8[];
extern "C" void sub_140803c30(char* a);
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile*, unsigned char, QueuedReference*);  // 140fc7900
extern "C" char** BSAutoQueuedResourceCollection_arrow_52160(void*);  // 140152160
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles*, TESModel*, void*);  // 1401d1790
extern "C" int BSModelDB_Request(const char*, void*, void*, unsigned int);  // 140fc8e80
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
// 140fc7a60: BSAutoQueuedResourceCollection::EnsureInitialized
namespace {
struct RefObj {
    void** vptr;
    volatile long rc;
};
static __forceinline void Release(RefObj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct Handles {
    char raw[0x38];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
};
struct Request {
    unsigned a, b, c;
};
struct Collection {
    void** vptr;
    RefObj* pending;
    void* handles;
    unsigned n;
    __forceinline Collection(void* h) : vptr(vtbl_1417e34c8), pending(0), handles(h), n(0) {}
    __forceinline ~Collection() {
        vptr = vtbl_1417e34c8;
        if (pending) {
            QueuedFile_QueueMe(pending);
            if (pending) Release(pending);
        }
    }
};
typedef void* (*Vf20)(void*);
}

// sub_1408002d0  name: Projectile::IsValidImpact  // src: LE_MAP (?IsValidImpact@Projectile@@KA_NPAVTESObjectREFR@@PBVhkpCollidable@@PAV1@PAVBGSProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408002d0 -- magic-effect applicability predicate for an actor.  Rejects when the
// effect's interface sub-object (kind byte +0x28 == 2 -> this + (s8)+0x20) has a +0x18 payload
// and the archetype (low 7 bits of +0x2c) isn't 0x1e, or when archetype 0x1a/0x1c is vetoed by
// sub_140266140(p4).  For an actor (form type '>' at +0x1a): rejects if sub_1406756b0, else
// resolves the caster ref handle (p3+0x128) through sub_14017ed00 into a ref-counted pointer
// and rejects when the caster is the actor itself or sub_1406abb90(actor, caster) holds.
// static
bool Projectile::IsValidImpact(TESObjectREFR* self /* src: GUESS (medium) */, Struct_1408002d0* effect /* src: GUESS (medium) */, Projectile* projectile /* src: GUESS (medium) */, BGSProjectile* vetoArg /* src: GUESS (low) */) {
    SKD_FN(1408002d0);
    bool result = true;  // src: GUESS (high)
    unsigned kind;  // src: GUESS (medium)
    Struct_1408002d0_ifaceSub* ifaceSub;  // src: GUESS (medium)
    if (!effect) {
        kind = 0;
        ifaceSub = 0;
    } else {
        kind = effect->unk2C;
        ifaceSub = (Struct_1408002d0_ifaceSub*)(effect->unk28 == 2 ? (char*)effect + (signed char)effect->unk20 : 0);
    }
    _ReadWriteBarrier();  // keep the effect field reads ordered before the checks below
    if (ifaceSub && ifaceSub->unk18 && (unsigned char)(kind & 0x7f) != 0x1e) return false;
    if (vetoArg && effect && (((kind & 0x7f) - 0x1a) & 0xfffffffd) == 0 && !sub_140266140(vetoArg)) return false;
    if (!self) return result;
    Actor* actor = (Actor*)(self->formType == '>' ? ((char*)self) : 0);  // src: GUESS (high)
    if (!actor) return result;
    if (actor->IsGhost()) return false;  // ghosted actors are never impact targets
    if (!projectile) return result;
    unsigned shooterHandle = projectile->shooter;  // src: GUESS (high)
    RefPtr casterPtr(&shooterHandle);  // src: GUESS (medium)
    Actor* casterRef = 0;  // src: GUESS (medium) [retyped casterRef -> Actor: GUESS (confidence: low), read off the code]
    if (casterPtr.p && casterPtr.p[0x1a] == '>') casterRef = (Actor*)casterPtr.p;
    if (casterRef == actor || actor->IsMountedBy(casterRef)) result = false;  // shooter (or its mount) can't be hit by its own projectile
    return result;
}

// sub_140801a50  name: Projectile::SpawnCollisionEffects  // src: FO4_PDB (order: between 1408009c0 and 140803940; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2056, here 2010)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140801a50: projectile impact effect, sound, decal, and hazard handler
void Projectile::SpawnCollisionEffects(TESObjectREFR* hitRef /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */, float* hitNormal /* src: GUESS (medium) */, int materialId /* src: GUESS (medium) */, bool useRotationMatrix /* src: GUESS (medium) */) {
    SKD_FN(140801a50);
    unsigned flags = this->flags;
    if ((unsigned char)(flags >> 0x14) & 1) {
        return;
    }
    flags |= 0x100000;
    this->flags = flags;

    char* impactSet = nullptr;
    TESObjectWEAP* unk1B8 = this->weaponSource;
    if (unk1B8) {
        impactSet = (char*)unk1B8->impactDataSet;
    } else {
        EffectSetting* unk170 = this->avEffect;
        if (unk170) {
            impactSet = EffectSetting_GetImpactDataSet(unk170, ((flags >> 0x1C) & 1) != 0);
        }
    }

    BGSMaterialType* matType = BGSMaterialType::GetMaterialType(materialId);
    BGSImpactData* impactData = nullptr;
    Self* savedF8 = nullptr;

    if (impactSet && matType) {
        impactData = (BGSImpactData*)BGSImpactDataSet_GetImpactData_1e680(impactSet, matType);
        if (impactData) {
            unsigned* hPtr = (unsigned*)this->GetActorCause();
            unsigned h = hPtr ? *hPtr : BSUntypedPointerHandle_16_10_hNull;
            RefGuard ref1;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &ref1.p);
            Struct_140801a50_r1* causeRef = (Struct_140801a50_r1*)ref1.p;
            if (causeRef) {
                savedF8 = (Self*)causeRef->currentProcess;
                if (savedF8) {
                    unsigned kind = BGSImpactData_GetSoundLevelValue((char*)impactData);
                    AIProcess_SetActorsDetectionEvent(savedF8, causeRef, (const unsigned*)hitPoint, kind, nullptr);
                }
            }
        }
    }

    if (hitRef) {
        TESObjectREFR* actor = ((char)hitRef->formType == 0x3E) ? (TESObjectREFR*)hitRef : nullptr;  // src: GUESS (confidence: low) (read off the code: actor -> TESObjectREFR)
        if (actor && !this->spell) {
            return;
        }
    }

    float* camPos = (float*)Main_WorldRootCamera();
    float dz = hitPoint[2] - camPos[0x2A];
    float dy = hitPoint[1] - camPos[0x29];
    float dx = hitPoint[0] - camPos[0x28];

    float maxDist = fGunParticleCameraDistance;
    float fVal = appTimer_2;
    unsigned lodFlags;
    if (this->shooter != hPlayer && fVal >= fHitEffectThresholdSevere_Combat) {
        lodFlags = 0xC;
    } else {
        lodFlags = 0;
        if (fVal >= fHitEffectThresholdMod_Combat) {
            lodFlags = 4;
        }
    }

    float div = (float)(unsigned int)((lodFlags >> 2) + 1);
    maxDist = maxDist / div;

    if (Main_iSceneIsComplex != 0 || _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz))) > maxDist) {
        lodFlags |= 3;
    }

    if (hitRef) {
        unsigned formId1 = 0;
        TESBoundObject* pForm = this->weaponSource;
        if (!pForm) {
            pForm = this->spell;
        }
        if (pForm) {
            formId1 = pForm->formID;
        }

        unsigned* hPtr = (unsigned*)this->GetActorCause();
        unsigned causeHandle = hPtr ? *hPtr : BSUntypedPointerHandle_16_10_hNull;
        RefGuard ref2;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&causeHandle, &ref2.p);

        unsigned h3_tmp;
        unsigned casterHandle;
        if (ref2.p) {
            casterHandle = *((TESObjectREFR*)ref2.p)->GetHandle(&h3_tmp);
        } else {
            casterHandle = BSUntypedPointerHandle_16_10_hNull;
        }

        RefGuard ref3;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&casterHandle, &ref3.p);

        unsigned h4_tmp;
        unsigned* h4_ptr = hitRef->GetHandle(&h4_tmp);
        RefGuard ref4;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h4_ptr, &ref4.p);

        unsigned formId2 = this->data.objectReference->formID;
        Struct_140801a50_mgr* mgr = (Struct_140801a50_mgr*)ScriptEventSourceHolder::GetSingleton();

        {
            EventData ev;
            ev.g1.p = ref4.p;
            if (ref4.p) {
                _InterlockedIncrement((volatile long*)&((Struct_140801a50_p*)ref4.p)->refCount[0]);
            }
            ev.g1.p = ref4.p;

            ev.g2.p = ref3.p;
            if (ref3.p) {
                _InterlockedIncrement((volatile long*)&((Struct_140801a50_p_b*)ref3.p)->refCount[0]);
            }
            ev.g2.p = ref3.p;

            ev.v1 = formId1;
            ev.v2 = formId2;
            ev.flags &= 0xF0;

            BSTEventSource_Event_SendEvent_d1330((Source*)&mgr->unk5D8, &ev);
        }
    }

    if (!impactData) {
        return;
    }

    if ((lodFlags & 0xA) == 0) {
        this->ApplyDecals(hitPoint, hitNormal, materialId, false, (char*)impactData, nullptr, false);
    }

    if ((lodFlags & 8) == 0) {
        TESModel* subObj = &static_cast<TESModel&>(*impactData);
        char* modelName = (char*)subObj->GetModel();
        if (modelName && *modelName != 0) {
            Vec3 dir;
            int orientMode = impactData->data.orient;
            if (orientMode == 1) {
                dir.x = -this->velocity.x;
                dir.y = -this->velocity.y;
                dir.z = -this->velocity.z;
                NiPoint3_Unitize(&dir.x);
            } else if (orientMode == 2) {
                Vec3 vProj;
                vProj.x = -this->velocity.x;
                vProj.y = -this->velocity.y;
                vProj.z = -this->velocity.z;
                NiPoint3_Unitize(&vProj.x);

                Vec3 vNorm;
                vNorm.x = hitNormal[0];
                vNorm.y = hitNormal[1];
                vNorm.z = hitNormal[2];
                NiPoint3_Unitize(&vNorm.x);

                float dot2 = (vNorm.y * vProj.y + vNorm.x * vProj.x + vNorm.z * vProj.z) * 2.0f;
                dir.x = vNorm.x * dot2 - vProj.x;
                dir.y = vNorm.y * dot2 - vProj.y;
                dir.z = vNorm.z * dot2 - vProj.z;
            } else {
                dir.x = hitNormal[0];
                dir.y = hitNormal[1];
                dir.z = hitNormal[2];
                NiPoint3_Unitize(&dir.x);
            }

            if (useRotationMatrix) {
                Mat3 rotMat;
                BSUtilities_GetRotationZToVectorTranspose(&dir.x, rotMat.m);
                BSTempEffectParticle_Spawn_aeaf0(this->parentCell, impactData->data.effectDuration, modelName, &rotMat, hitPoint, 1.0f, 7, nullptr);
            } else {
                BSTempEffectParticle_Spawn_ae870(this->parentCell, impactData->data.effectDuration, modelName, &dir.x, hitPoint, 1.0f, 7, nullptr);
            }
        }
    }

    if ((lodFlags & 1) == 0) {
        SoundData sd;
        sd.impactData = impactData;
        sd.pos = hitPoint;
        sd.z1 = _mm_setzero_ps();
        sd.z2 = 0;
        sd.one = 1;
        sd.zero = 0;
        sd.z3 = 0;
        BGSImpactManager_PlayImpactDataSounds(BGSImpactManager_pInstance, (long long*)&sd, &savedF8);
    }

    BGSHazard* hazardForm = impactData->hazard;
    if (hazardForm) {
        TESObjectCELL* cell = this->parentCell;
        if (cell) {
            HazardDesc hd;
            hd.rot[0] = NiPoint3_ZERO;
            hd.rot[1] = g_HighProcessData_ctor_float;
            hd.rot[2] = g_HighProcessData_ctor_float_2;
            hd.f38 = 0;
            hd.f40 = 0;
            *(uint16_t*)hd.f45 = 0;
            hd.hazardForm = hazardForm;
            hd.cell = cell;
            hd.pos[0] = hitPoint[0];
            hd.pos[1] = hitPoint[1];
            hd.pos[2] = hitPoint[2];
            hd.norm[0] = hitNormal[0];
            hd.norm[1] = hitNormal[1];
            hd.norm[2] = hitNormal[2];
            hd.owner = (void*)this->GetActorCause();

            MagicItem* instigator = this->spell;
            MagicItem* passedInstigator = nullptr;
            if (instigator) {
                int type = instigator->GetCastingType();
                hd.f44 = (type != 2);
                passedInstigator = this->spell;
            } else {
                hd.f44 = true;
            }

            unsigned char scaleFlag = (this->flags >> 0x1C) & 1;
            SpawnData_InheritAndScale((char*)&hd, passedInstigator, this->avEffect, scaleFlag, this->power);
            Hazard_Spawn((Desc*)&hd);
        }
    }
}

// sub_140802230  name: Projectile::SpawnMuzzleFlash  // src: FO4_PDB (?SpawnMuzzleFlash@Projectile@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 6.5)
// sub_140802230 -- if +0x188 set, resolve ref handle at +0x128; unless it says "skip" (vtbl+0x4c8) or
// (when type byte == 0x3e) one of two actor predicates hold, forward to sub_1407f6360(ref, self).
void Projectile::SpawnMuzzleFlash() {
    SKD_FN(140802230);
    if (this->clonePoolKey != nullptr) {
        uint32_t shooterHandle = this->shooter;  // src: GUESS (medium) -- ObjectRefHandle at +0x128
        RefPtr_140802230 shooterRef;  // src: GUESS (medium) -- smart pointer to the resolved ref
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &shooterRef.p);
        if (shooterRef.p) {
            Actor* actor = 0;  // src: GUESS (low) -- only set for form type 0x3e
            if (((Struct_140802230_p*)shooterRef.p)->formType == 0x3e) actor = (Actor*)shooterRef.p;
            char skipQuery = ((char (*)(void*, int))(*(const TESObjectREFR_vtbl**)shooterRef.p)->IsDead)(shooterRef.p, 0);  // src: GUESS (medium) -- vtbl+0x4c8 "skip" query; class: GUESS (confidence: medium) (read, not recorded)
            if (skipQuery == 0 && (actor == 0 || (Actor_IsKnockedDown(actor) == 0 && sub_1406c8a60(actor) == 0)))
                AIProcess_UpdateMuzzleFlash((TESForm*)shooterRef.p, this);
        }
    }
}

// sub_140802f40  name: Projectile::CombatHit  // src: LE_MAP (?CombatHit@Projectile@@IAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.7)
int Projectile::CombatHit(Actor* context /* src: GUESS (low) */) {
    SKD_FN(140802f40);
    RefHold holder;  // src: GUESS (medium)
    unsigned shooterHandle = this->shooter;  // src: GUESS (high)
    Actor* shooterRef = 0;  // src: GUESS (medium) [retyped shooterRef -> Actor: GUESS (confidence: low), read off the code]
    Actor* ref = 0;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &shooterRef);
    holder.p = (char*)shooterRef;
    if (shooterRef) {
        // only formType 0x3e (the expected shooter type) reaches the vtable dispatch
        if (shooterRef->formType == 0x3e)
            ref = shooterRef;
        if (ref) {
            result = ref->CheckValidTarget(context);
            if (result) {
                if ((this->flags & 0x80000) == 0 ||
                    (result = ref->IsInCombat(), result)) {
                    result = Actor_CombatHit((char*)ref, context, this, 0);
                }
            }
        }
    }
    return result;
}

// sub_140803030  name: Projectile::StopCountdownSound  // src: LE_MAP (?StopCountdownSound@Projectile@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.6)
// sub_140803030: checks self+0x13c via sub_140cc9730; on success runs sub_140cc96a0, re-checks, then tail-calls sub_140cc9dd0.
bool Projectile::StopCountdownSound() {
    SKD_FN(140803030);
    int* soundHandle = (int*)&this->sndCountdown;  // src: GUESS (medium) embedded BSSoundHandle at +0x13c
    bool valid = BSSoundHandle_IsValid(soundHandle);  // src: GUESS (low)
    if (valid) {
        // Stop the sound, then recheck; only a still-valid handle proceeds to the tail call.
        BSSoundHandle_Stop(soundHandle);
        valid = BSSoundHandle_IsValid(soundHandle);  // src: GUESS (low)
        if (valid)
            return BSSoundHandle_NonForwardingRelease(soundHandle);
    }
    return valid;  // src: GUESS (low)
}

// sub_140803860  name: Projectile::GetProjectileArtReady  // src: LE_MAP (?GetProjectileArtReady@Projectile@@IAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140803860: bool predicate on object at a1 (checks +0x178/+0x1d8/+0x1d9, vtbl +0x380/+0x350, may call sub_140803a10)
bool Projectile::GetProjectileArtReady() {
    SKD_FN(140803860);
    if ((this->projectileDBFiles == nullptr && this->artRequested) ||
        this->Get3D2())
        return true;
    if (!this->artRequested) {
        Projectile_RequestArt(this);
        return false;
    }
    if (this->projectileDBFiles == nullptr || !this->animationsLoaded)
        return false;
    return ((long long (*)(char*, int))(*(Projectile_vtbl**)this)->Load3D)((char*)this, 0) != 0;
}

// sub_140803940  name: Projectile::GetMuzzleFlashReady  // src: FO4_PDB (Projectile::GetMuzzleFlashReady, Diaphora partial match (Same rare MD Index, ratio 0.862), agrees with candidate rank 1)
char Projectile::GetMuzzleFlashReady() {
    SKD_FN(140803940);
    Struct_140803940_self* self /* src: GUESS (medium) */ = (Struct_140803940_self*)this;
    Struct_140803940_subobj* subobj = (Struct_140803940_subobj*)self->baseObject;  // src: GUESS (medium)
    // flag bit 3 at +0x80 must be set before the cloning path is considered
    if ((subobj->flags & 8) == 0)
        return 1;
    if (!BSFixedString_length(&subobj->muzzleFlashModel))
        return 1;
    Struct_140803940_holder* holder = (Struct_140803940_holder*)self->muzzleFlashDBHandle;  // src: GUESS (medium)
    if (!holder)
        return 1;
    if (!self->muzzleFlashArt && ((((holder->loadStateFlags) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
        // clone the object referenced by holder and swap it into the slot at self[0x31]
        NiObject* newRef = NiObject_Clone_dc850((NiObject*)holder->data);  // src: GUESS (medium)
        NiRefObject* oldRef = (NiRefObject*)self->muzzleFlashArt;  // src: GUESS (medium)
        if ((void*)oldRef != (void*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)(&newRef->_refCount));
            self->muzzleFlashArt = newRef;
            if (oldRef) {
                // last reference released: vtable slot 1 is DeleteThis
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
        return 1;
    }
    return 0;
}

// sub_140803a10  name: Projectile::RequestArt  // src: FO4_PDB (order: between 140803940 and 140803c50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 628, here 538)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140803a10 -- one-time queued load of an object's model/animation handles (flag +0x1d8)
// for a base form (+0x40), under alloc-tag scope 0x6d.  A fresh 0x38-byte handle set
// (ctor sub_140fc7900(mem, 0, 0)) replaces the NiPointer at +0x178; a stack
// BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles> wraps it,
// gets the completion callback (self, sub_140803c30), queues the base's model (base+0x40,
// sub_1401d1790) and -- when the base has flag bit 3 of +0x80 and an animation path (+0x110)
// its behaviour graph (+0x108 vfunc 4 -> sub_140fc8e80 into self+0x180), then marks done.
void Projectile::RequestArt() {
    SKD_FN(140803a10);
    if ((*(char*)&this->artRequested) || !this->data.objectReference) return;
    AutoMemContext tag(MC_GAME_PROJECTILE);
    this->animationsLoaded = 0;
    QueuedFile* mem = (QueuedFile*)(Handles::operator new(0x38));
    QueuedFile* h = (QueuedFile*)(mem ? (RefObj*)QueuedFile_ctor(mem, 0, 0) : 0);
    RefObj* old = ((RefObj*)this->projectileDBFiles);
    if (old != (RefObj*)h) {
        if (h) _InterlockedIncrement(&*(volatile long*)&h->refCount);
        this->projectileDBFiles = h;
        if (old) Release(old);
    }
    Collection coll(((void*)this->projectileDBFiles));
    Struct_140803a10_job* job = (Struct_140803a10_job*)*BSAutoQueuedResourceCollection_arrow_52160(&coll);
    job->owner = this;
    job->completionCallback = (void*)sub_140803c30;
    Struct_140803a10_base* base = (Struct_140803a10_base*)(*(char**)&this->data.objectReference);
    Request modelRequest = {0, 3, 0x1010001};
    TESModelDB_TESQueuedHandles_AddRequest((TESModelDB__TESQueuedHandles*)*BSAutoQueuedResourceCollection_arrow_52160(&coll), (TESModel*)(base ? (char*)&base->model : 0), &modelRequest);
    if (((unsigned char)(((Struct_Projectile_data_objectReference*)(*(char**)&this->data.objectReference))->unk80 >> 3) & 1) && BSFixedString_length(((char*)this->data.objectReference) + 0x110)) {
        Struct_140803a10_g* g = (Struct_140803a10_g*)(((char*)this->data.objectReference) + 0x108);
        Request behaviorRequest = {0, 3, 0x1010001};
        BSModelDB_Request((const char*)((TESModel*)g)->GetModel(), &this->muzzleFlashDBHandle, &behaviorRequest, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    (*(char*)&this->artRequested) = 1;
}
