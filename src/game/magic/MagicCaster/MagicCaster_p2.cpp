// MagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicCaster.cpp.
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "ref_release.h"
#include "types/MagicTarget.h"
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "types/EffectSetting.h"
#include "types/Actor.h"
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/ProcessLists.h"
#include "types/BGSProjectile.h"
#include <intrin.h>
#include <string.h>
#include "types/MagicCaster.h"
#include "types/ActorMagicCaster.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405caca0_xd0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405caca0_xd0 {
    unsigned char _pad_0[0xD8];
    float verticalOffsetScale;  // D8  src: GUESS (medium)
};
}

namespace {
// Struct_MagicCaster_sounds_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MagicCaster_sounds_data_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1405caca0_e: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1405caca0_e {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405caca0_e) == 0x18, "Struct_1405caca0_e layout");
}

namespace {
// Struct_1405caca0_DAT_142076020_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405caca0_DAT_142076020_el {
    unsigned char _pad_0[0x10];
    unsigned int effectKind;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];         // 14
};
static_assert(sizeof(Struct_1405caca0_DAT_142076020_el) == 0x18, "Struct_1405caca0_DAT_142076020_el layout");
}

namespace {
// Struct_1405caca0_DAT_1420aac80: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1405caca0_DAT_1420aac80 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405caca0_DAT_1420aac80) == 0xC, "Struct_1405caca0_DAT_1420aac80 layout");
}

namespace {
// Struct_1405caca0_caster: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405caca0_caster {
    unsigned char _pad_0[0x60];
    char* cell;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1405caca0_caster) == 0x68, "Struct_1405caca0_caster layout");
}

namespace {
// Struct_1405caca0_ctxActor: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1405caca0_ctxActor {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x40];
    unsigned char magicTarget[0x20];          // A0  src: GUESS (medium)
    unsigned char reachSource[0x8];           // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405caca0_ctxActor) == 0xC8, "Struct_1405caca0_ctxActor layout");
}

namespace {
// Struct_1405caca0_sp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405caca0_sp {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405caca0_sp) == 0x30, "Struct_1405caca0_sp layout");
}

namespace {
// Struct_1405caca0_spec_v: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1405caca0_spec_v {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
    unsigned char _pad_28[0x18];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x1C];
    unsigned char unk90[0x10];          // 90
    unsigned char unkA0[0x8];           // A0
};
static_assert(sizeof(Struct_1405caca0_spec_v) == 0xA8, "Struct_1405caca0_spec_v layout");
}

namespace {
// Struct_1405caca0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405caca0_h {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405caca0_h) == 0xC, "Struct_1405caca0_h layout");
}

namespace {
// Struct_1405caca0_spec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405caca0_spec {
    unsigned char _pad_0[0x44];
    unsigned char unk44[0x3C];          // 44  src: SHAPE (embedded object: address only)
    char* hitCollidable;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1405caca0_spec) == 0x88, "Struct_1405caca0_spec layout");
}

namespace {
// Struct_1405caca0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405caca0_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405caca0_ref) == 0x1B, "Struct_1405caca0_ref layout");
}
struct Pathing;
extern "C" {
void MagicCaster_GetDefaultProjectileOrigin(char* self, float* pos, char* ref);
void BSTArrayHeapAllocator_ctor(char* arr);
void BSTArrayBase_ctor(char* size);
void BSTArrayBase_dtor_e0ca0(char* size);
void BSTArrayHeapAllocator_dtor(char* arr);
void BSTArrayHeapAllocator_Deallocate(char* arr);
char BSTArrayBase_InitialReserve(char* size, void* functor, unsigned n, unsigned elemSize);
bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
float Actor_GetHeight(char* actor);
char* MagicTarget_GetTargetAsActor(char* p);
void BGSEntryPoint_HandleEntryPoint(int id, char* a, char* b, float* f);
void* Pathing_MakePathingLocation_d7300(void* mgr, char* out, float* pos, char* cell);
char** BSPathingLocation_GetCell(char* p);
void BSPathingLocation_ctor_b6810(char* self, float* pt, char** h);
char Pathing_AddAvoidNodesForActorFunctor_call(char* self, unsigned* id);
void BSPathingLocation_ctor_b65c0(char* p);
void NavMeshSearchFitSphere_ctor(char* self);
bool NavMeshSearchFitSphere_FindClosestLocationForSphere(char* self, char* loc, float radius, float maxDist, char* outLoc, char* user, bool flagA,
                                                         bool flagB);
void NavMeshSearchFitSphere_dtor_ea9e0(char* self);
void BSPathingLocation_dtor_b6ab0(char* p);
char* MagicCaster_FindPickTarget(char* self, bool b, float f, float* pos, char** cell, char* spec);
unsigned char EffectSetting_DoesExplosionHandleMagicFindTargets(char* effSetting);
void ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(void* mgr, float* pos, float radius, char* arr, char* filter, unsigned char f);
int EffectItem_GetArea(char* effect);
float EffectItem_GetMagnitude(char* effect);
int MagicCaster_FindTargetsInAreaFunctor_call(char* s, char* ref);
void MagicTarget_IPostCreationModification_dtor(char* s);
void MagicTarget_ResultsCollector_ReportResults(char* s);
void BSScrapArrayAllocator_Deallocate(char* arr);
void MagicTarget_CheckAddiction(char* a, char* spell);
float Actor_GetAngleX(char* actor);
char* EffectSetting_GetProjectile(char* effSetting, unsigned char b);
bool MagicItem_HasSummonedActorEffect(char* spell);

extern char DAT_1419ba670[];  // 16 bytes (zero)
extern char DAT_1431df300[];  // pointer holder (player)
extern Pathing* DAT_1431df208;  // pointer holder
extern ProcessLists* DAT_14219e570;  // pointer holder
extern char DAT_142076020[];  // archetype table, stride 0x18
extern char DAT_1420b4908[];  // Setting (float +8)
extern char DAT_1420b48f0[];  // Setting (float +8)
extern char DAT_1420aac80[];  // Setting (float +8)
extern char DAT_14331c458[];  // NiPoint3
extern char vtbl_1418f6308[];
extern char vtbl_1417efb40[];
extern char vtbl_1417e1408[];
extern char vtbl_141868420[];
extern char vtbl_141868408[];
extern char vtbl_1418f8888[];
extern char vtbl_1418f8768[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

#define VT(p) (*(void***)(p))

typedef unsigned (*FnU)(char*);
typedef char* (*FnP)(char*);
typedef float (*FnF)(char*);
typedef unsigned char (*FnB)(char*);

inline void refRelease(char* r)  // TESObjectREFR handle refcount (+0x28, vtable at +0x20)
{
    char* h = r + 0x20;
    refs::Release((BSHandleRefObject*)h);
}

inline bool eqU(float a, float b) { return !(a < b) && !(a > b); }

struct Ctx {  // rbp+0x30, functor for sub_140151d10, 0x50 bytes
    char* vtbl;                         // +0x00
    char* z08;                          // +0x08
    char* data;                         // +0x10 (BSTArray heap: data, capacity)
    unsigned long long cap;             // +0x18
    unsigned size;                      // +0x20
    unsigned pad24;
    char* item28;                       // +0x28
    unsigned u30;                       // +0x30
    unsigned pad34;
    char* item38;                       // +0x38
    float f40;                          // +0x40
    unsigned u44;                       // +0x44
    unsigned char b48;                  // +0x48
    char pad49[7];
};

struct ScrapArr {  // rbp-0x68, BSScrapArray<ref*>
    void* alloc;                        // +0x00
    char** data;                        // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
    unsigned pad1c;
};

struct Functor {  // rbp+0x98
    char* vtbl;
    void* arr;
};

struct Arr0 {  // rbp+0x00, BSTArray + extra dword
    char* data;
    unsigned long long cap;
    unsigned size;  // +0x10
    unsigned pad14;  // retail (sub_1405caca0 +0x479) zeroes [rbp+0x18]; nothing at +0x14
    unsigned u18;  // +0x18
};
static_assert(__builtin_offsetof(Arr0, u18) == 0x18, "retail writes the extra dword at +0x18");

}
extern "C" bool BSSoundHandle_IsValid(void*);  // 140cc9730
extern "C" bool BSSoundHandle_IsPlaying(void*);  // 140cc96e0
extern "C" bool BSSoundHandle_Stop(void*);  // 140cc96a0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // 140cc99c0
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0

// sub_1405caca0  name: MagicCaster::FindTargets  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405caca0 -- MagicCaster: acquire the cast target / location for the current spell (by delivery type),
// collect area targets, apply every effect to them and fire the projectiles.
//
// rcx = caster, xmm1 = effectiveness, r8 = out hit count, r9 = extra, stack bytes a5/a6.  Returns success.
// Rebuilt from the retail asm; every stack object is modelled at its retail size.
bool MagicCaster::FindTargets(float eff, unsigned* outCount, char* extra, char a5, char a6) {
    SKD_FN(1405caca0);
    MagicCaster* self = this;
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x5f;

    char spec[0xd0];  // rbp+0x260
    memset(spec, 0, sizeof(spec));
    spec[0x20] = 0;
    ((Struct_1405caca0_spec_v*)spec)->unk24 = 0;
    ((Struct_1405caca0_spec_v*)spec)->unk40 = 1.0f;
    *(long long*)((Struct_1405caca0_spec*)spec)->unk44 = -1;
    ((Struct_1405caca0_spec_v*)spec)->unk70 = 0;
    ((Struct_1405caca0_spec_v*)spec)->unk50 = 0xffffffffu;
    ((Struct_1405caca0_spec*)spec)->hitCollidable = 0;
    memcpy(((Struct_1405caca0_spec_v*)spec)->unk90, kVec4_Zero_copy2, 16);
    memset(((Struct_1405caca0_spec_v*)spec)->unkA0, 0, 0x20);
    spec[0xc0] = 0;

    bool ok;
    MagicItem* spell = self->currentSpell;
    if (!spell) {
        ok = false;
        goto out;
    }
    self->state = 6;
    if (spell->GetDelivery() == 2 && spell->GetCastingType() != 2) {
        self->FireProjectileFromSource();
        self->FinishCast();
        ok = true;
        goto out;
    }
    {
        ok = true;
        char* ctxActor = 0;  // rsp+0x70
        Struct_1405caca0_caster* caster = (Struct_1405caca0_caster*)(char*)self->GetCasterObjectReference((Actor**)&ctxActor);  // r15
        float pos[3] = {0.0f, 0.0f, 0.0f};  // rsp+0x50
        TESObjectCELL* cell = 0;  // rsp+0x68
        MagicCaster_GetDefaultProjectileOrigin((char*)self, pos, (char*)caster);
        if (caster)
            cell = (TESObjectCELL*)(caster->cell);

        Ctx ctx;  // rbp+0x30
        ctx.z08 = 0;
        ctx.vtbl = vtbl_1418f6308;
        BSTArrayHeapAllocator_ctor((char*)&ctx.data);
        BSTArrayBase_ctor((char*)&ctx.size);
        ctx.item28 = 0;
        ctx.u30 = 0xffffffffu;
        ctx.item38 = 0;
        *(unsigned long long*)&ctx.f40 = 0;
        ctx.b48 = 0;
        ctx.u44 = (spell->formType == 0x1e) ? 8 : 0;
        spell->Traverse((MagicItemDataCollector*)&ctx);
        char* item = ctx.item28;  // rbp-0x28
        char* target = 0;  // rsp+0x78 / r14

        ScrapArr scrap;  // rbp-0x68
        scrap.alloc = 0;
        scrap.data = 0;
        scrap.cap = 0;
        BSTArrayBase_ctor((char*)&scrap.size);
        {
            Functor fn;  // rbp+0x98
            fn.vtbl = vtbl_1417efb40;
            fn.arr = &scrap;
            BSTArrayBase_InitialReserve((char*)&scrap.size, &fn, 4, 8);
            fn.vtbl = vtbl_1417e1408;
        }
        unsigned char isSelf = 0;  // rbp+0x5a0

        unsigned delivery = spell->GetDelivery();
        if (delivery == 4) {
            char* ca = ctxActor;
            if (ca) {
                if (ca == *(char**)TESObjectREFR_pPlayerRefr) {
                    char* sp = (char*)self->currentSpell;
                    bool b;
                    float f;
                    if (sp) {
                        float fv = ((FnF)(*(const MagicItem_vtbl**)sp)->GetRange)(sp);  // rbp-0x80; class: RECORDED (memory, call not seen)
                        char* who = (char*)self->GetCasterAsActor();
                        if (who)
                            BGSEntryPoint_HandleEntryPoint(0x58, who, sp, &fv);
                        b = ((MagicItem*)sp)->GetDelivery() == 3;
                        f = fv;
                    } else {
                        f = 0.0f;
                        b = false;
                    }
                    ::MagicCaster_FindPickTarget((char*)self, b, f, pos, (char**)&cell, spec);
                    if (spec[0xc0] || !((Struct_1405caca0_spec*)spec)->hitCollidable) {
                        ok = false;
                        goto cleanup;
                    }
                    ca = ctxActor;
                    item = ctx.item28;
                }
                ok = true;
                if (ca && item && ((*(unsigned*)&((EffectSetting*)(((Struct_1405caca0_e*)item)->baseEffect))->data.flags >> 3) & 1)) {
                    unsigned char wide = ctx.b48;  // r14b
                    float maxDist = wide ? ((Struct_1405caca0_DAT_1420aac80*)Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay)->settingValue : ((Struct_1405caca0_DAT_1420aac80*)Setting_fMagicTargetLocationNormalActorRadius_Gameplay)->settingValue;
                    float pt[3];  // rbp-0x10
                    pt[0] = pos[0];
                    pt[1] = pos[1];
                    pt[2] = pos[2];
                    char out360[0x30];  // rbp+0x360
                    Pathing_MakePathingLocation_d7300(Pathing_pInstance, out360, pos, (char*)cell);
                    Struct_1405caca0_h* h = (Struct_1405caca0_h*)*BSPathingLocation_GetCell(out360);  // rbp-0x70
                    if (h)
                        _InterlockedIncrement((volatile long*)&h->refCount);
                    struct {
                        char* vtbl;
                        float a, b;
                    } filter;  // rbp+0x80
                    filter.vtbl = vtbl_141868420;
                    *(unsigned*)&filter.a = 0x7f7fffff;
                    *(unsigned*)&filter.b = 0x7f7fffff;
                    if (h && Pathing_pInstance->FindClosestPointOnNavmesh(&h, pos, (FindTriangleForLocationFilterCheckDeltaZ*)&filter, pt)) {
                        char loc[0x30];  // rbp+0x330
                        BSPathingLocation_ctor_b6810(loc, pt, (char**)&h);
                        Arr0 avoidNodes;  // rbp+0x00
                        BSTArrayHeapAllocator_ctor((char*)&avoidNodes.data);
                        BSTArrayBase_ctor((char*)&avoidNodes.size);
                        avoidNodes.u18 = 0;
                        struct {  // rbp+0xc8
                            float p[3];
                            unsigned pad;
                            Arr0* arr;
                            char* actor;
                            float r;
                            float maxR;
                        } col;
                        col.p[0] = ((Struct_1405caca0_ctxActor*)ctxActor)->positionX;
                        col.p[1] = ((Struct_1405caca0_ctxActor*)ctxActor)->positionY;
                        col.p[2] = ((Struct_1405caca0_ctxActor*)ctxActor)->positionZ;
                        col.arr = &avoidNodes;
                        col.actor = ctxActor;
                        col.r = ((FnF)(*(const ReachSource_vtbl**)((char*)((Struct_1405caca0_ctxActor*)ctxActor)->reachSource))->GetReach)((char*)((Struct_1405caca0_ctxActor*)ctxActor)->reachSource);  // class: GUESS (confidence: low) (placeholder: class not known)
                        col.maxR = 512.0f;
                        ProcessLists* list = ProcessLists_pInstance;
                        char more = 1;
                        for (unsigned k = 0; k < list->highActorHandles.size;) {
                            if (!more)
                                break;
                            unsigned id = ((unsigned*)list->highActorHandles.data)[k];  // rbp-0x48
                            more = Pathing_AddAvoidNodesForActorFunctor_call((char*)&col, &id);
                            ++k;
                        }
                        char out228[0x30];  // rbp+0x228
                        BSPathingLocation_ctor_b65c0(out228);
                        char search[0x1a0];  // rbp+0x390
                        NavMeshSearchFitSphere_ctor(search);
                        if (NavMeshSearchFitSphere_FindClosestLocationForSphere(search, loc, 512.0f, maxDist, out228, (char*)&avoidNodes, true, false)) {
                            pos[0] = ((clib::NiPoint3*)out228)->x;
                            pos[1] = ((clib::NiPoint3*)out228)->y;
                            pos[2] = ((clib::NiPoint3*)out228)->z;
                            ok = true;
                        } else {
                            ok = wide ? false : true;
                        }
                        NavMeshSearchFitSphere_dtor_ea9e0(search);
                        BSPathingLocation_dtor_b6ab0(out228);
                        if (avoidNodes.data) {
                            BSTArrayHeapAllocator_Deallocate((char*)&avoidNodes.data);
                            avoidNodes.size = 0;
                        }
                        if (avoidNodes.data) {
                            BSTArrayHeapAllocator_Deallocate((char*)&avoidNodes.data);
                            avoidNodes.size = 0;
                        }
                        BSTArrayBase_dtor_e0ca0((char*)&avoidNodes.size);
                        BSTArrayHeapAllocator_dtor((char*)&avoidNodes.data);
                        BSPathingLocation_dtor_b6ab0(loc);
                    } else {
                        ok = wide ? false : true;
                    }
                    filter.vtbl = vtbl_141868408;
                    if (h && _InterlockedExchangeAdd((volatile long*)&h->refCount, -1) == 1)
                        ((PolymorphicObject*)h)->DeletingDtor(1);
                    BSPathingLocation_dtor_b6ab0(out360);
                }
            }
            if (MagicItem_HasSummonedActorEffect((char*)spell)) {
                isSelf = 1;
                target = (char*)caster;
            }
            if (!ok)
                goto cleanup;
        } else if (delivery == 3) {
            unsigned hid = self->desiredTarget;  // rbp-0x44
            char* ref = 0;  // rbp-0x38
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hid, &ref);
            if (!ref) {
                char* sp = (char*)self->currentSpell;
                bool b;
                float f;
                if (sp) {
                    float fv = ((FnF)(*(const MagicItem_vtbl**)sp)->GetRange)(sp);  // rbp-0x7c; class: RECORDED (memory, call not seen)
                    char* who = (char*)self->GetCasterAsActor();
                    if (who)
                        BGSEntryPoint_HandleEntryPoint(0x58, who, sp, &fv);
                    b = ((MagicItem*)sp)->GetDelivery() == 3;
                    f = fv;
                } else {
                    f = 0.0f;
                    b = false;
                }
                char* r = ::MagicCaster_FindPickTarget((char*)self, b, f, pos, (char**)&cell, spec);
                if (r) {
                    r = MagicTarget_GetTargetAsActor(r);
                    if (r) {
                        _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                        ref = r;
                    }
                }
            }
            if (ref) {
                target = ref;
                pos[0] = ((TESObjectREFR*)ref)->data.location.x;
                pos[1] = ((TESObjectREFR*)ref)->data.location.y;
                pos[2] = ((TESObjectREFR*)ref)->data.location.z;
                refRelease(ref);
            }
        } else if (delivery == 1) {
            char* t = (char*)self->FindTouchTarget();
            if (t) {
                char* r = MagicTarget_GetTargetAsActor(t);
                if (r) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                    target = r;
                    if (!cell) {
                        cell = (TESObjectCELL*)(((TESObjectREFR*)r)->parentCell);
                        pos[0] = ((TESObjectREFR*)r)->data.location.x;
                        pos[1] = ((TESObjectREFR*)r)->data.location.y;
                        pos[2] = ((TESObjectREFR*)r)->data.location.z;
                    }
                    refRelease(r);
                }
            }
        } else if (delivery == 0) {
            unsigned hid = self->desiredTarget;  // rbp-0x40
            Struct_1405caca0_ref* ref = 0;  // rbp-0x30
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hid, (char**)&ref);
            if (ctxActor || ref) {
                char* refActor = (ref && ref->formType == 0x3e) ? (char*)ref : 0;
                target = refActor ? refActor : ctxActor;
                char* src = ctxActor ? (char*)caster : (char*)ref;
                char* it = ctx.item38;
                if (it && *(char**)&((EffectSetting*)(((Struct_1405caca0_e*)it)->baseEffect))->data.explosion && src) {
                    cell = (TESObjectCELL*)(((TESObjectREFR*)src)->parentCell);
                    pos[0] = ((TESObjectREFR*)src)->data.location.x;
                    pos[1] = ((TESObjectREFR*)src)->data.location.y;
                    pos[2] = ((TESObjectREFR*)src)->data.location.z;
                    char* who = ctxActor;
                    if (!who)
                        who = (ref->formType == 0x3e) ? (char*)ref : 0;
                    if (who) {
                        float k = *(float*)&((Struct_1405caca0_xd0*)(*(char**)&((EffectSetting*)(((Struct_1405caca0_e*)it)->baseEffect))->data.explosion))->verticalOffsetScale;
                        float s = Actor_GetHeight(who);
                        pos[2] = pos[2] + s * k;
                    }
                }
            }
            if (ref)
                refRelease((char*)ref);
        }

        // L_93d: area effects / projectile spawn
        {
            char* it = ctx.item38;
            if (it) {
                char* es = ((Struct_1405caca0_e*)it)->baseEffect;
                if (!es || ((EffectSetting*)es)->data.delivery != 2) {
                    if (!EffectSetting_DoesExplosionHandleMagicFindTargets(es)) {
                        float area = ctx.f40;
                        unsigned char fl = spell->IgnoreLOS();
                        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(area), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))) >
                            0.0001f) {
                            area = area * ((Struct_1405caca0_DAT_1420aac80*)Setting_fMagicUnitsPerFoot)->settingValue;
                            char* who = (char*)self->GetCasterAsActor();
                            struct {  // rbp+0x200
                                char* vtbl;
                                float* pos;
                                char* who;
                                unsigned char fl;
                            } flt;
                            flt.vtbl = vtbl_1418f8888;
                            flt.pos = pos;
                            flt.who = who;
                            flt.fl = fl;
                            ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(ProcessLists_pInstance, pos, area, (char*)&scrap, (char*)&flt, 0);
                        }
                    }
                    self->DoExplosion(pos, cell, (char*)spell, ctx.item38, (char*)&scrap);
                }
            }
        }

        *outCount = 0;
        if (target || scrap.size) {
            unsigned n = spell->effects.size;
            if (spell->formType == 0x1e && n > 1)
                n = 1;
            char* mt = target ? (char*)((TESObjectREFR*)target)->GetMagicTarget() : 0;  // rbp-0x20
            struct {  // rbp+0xa8
                char* magicTarget;
                char* ctxActor;
                char* spell;
                unsigned u18;
                unsigned pad;
            } resultsCollector;
            resultsCollector.magicTarget = mt;
            resultsCollector.ctxActor = ctxActor;
            resultsCollector.spell = (char*)spell;
            resultsCollector.u18 = 0;
            for (unsigned i = 0; i < n; ++i) {
                char* effect = ((char**)spell->effects.data)[i];
                if (EffectItem_GetArea(effect) > 0) {
                    struct {  // rbp+0x190, 0x60 bytes
                        char* self;
                        char* z08;
                        char* effect;
                        char* item;
                        char* spell;
                        char* extra;
                        char* who;      // +0x30
                        float eff;      // +0x38
                        unsigned pad3c;
                        float* pos;     // +0x40
                        float r2;       // +0x48
                        unsigned pad4c;
                        char* z50;
                        unsigned count;  // +0x58
                        unsigned char a5, a6, isSelf, z5f;
                    } ap;
                    ap.self = (char*)self;
                    ap.z08 = 0;
                    ap.effect = effect;
                    ap.item = item;
                    ap.spell = (char*)spell;
                    ap.extra = extra;
                    ap.eff = eff;
                    ap.pos = pos;
                    ap.z50 = 0;
                    ap.count = 0;
                    ap.a5 = a5;
                    ap.a6 = a6;
                    ap.isSelf = isSelf;
                    ap.z5f = 0;
                    float scale = ((Struct_1405caca0_DAT_1420aac80*)Setting_fMagicUnitsPerFoot)->settingValue;
                    float r = (float)EffectItem_GetArea(effect) * scale;
                    ap.r2 = r * r;
                    ap.who = (char*)self->GetCasterAsActor();
                    unsigned cnt = 0;
                    if (scrap.size) {
                        char** p = scrap.data;
                        char** e = p + scrap.size;
                        if (p != e) {
                            do {
                                if (MagicCaster_FindTargetsInAreaFunctor_call((char*)&ap, *p) != 1)
                                    break;
                                ++p;
                            } while (p != e);
                            cnt = ap.count;
                        }
                    }
                    *outCount = cnt;
                } else if (target) {
                    char* tActor = (((Struct_1405caca0_ref*)target)->formType == 0x3e) ? target : 0;  // rbp+0x258
                    if (tActor)
                        _InterlockedIncrement((volatile long*)&((TESObjectREFR*)tActor)->_refCount);
                    if (mt) {
                        bool go;
                        unsigned char sf = isSelf;
                        if (sf) {
                            long long arch = *(int*)&((EffectSetting*)(((Struct_1405caca0_e*)effect)->baseEffect))->data.archetype;
                            unsigned kind = ((Struct_1405caca0_DAT_142076020_el*)g_pszValueModifier)[arch].effectKind;
                            if (ctxActor == tActor)
                                go = (kind == 0x2b);
                            else
                                go = (kind != 0x2b);
                        } else {
                            go = true;
                        }
                        if (go) {
                            struct {  // rbp+0x140
                                char* vtbl;
                                char* self;
                                char* effect;
                                char* item;
                                char* who;  // +0x20
                                char* z28;
                                float eff;  // +0x30
                                unsigned pad34;
                                float* pos;  // +0x38
                                unsigned char a5, a6, isSelf;
                                char pad43[5];
                            } cb;
                            cb.vtbl = vtbl_1418f8768;
                            cb.self = (char*)self;
                            cb.effect = effect;
                            cb.item = item;
                            cb.z28 = 0;
                            cb.eff = eff;
                            cb.pos = pos;
                            cb.a5 = a5;
                            cb.a6 = a6;
                            cb.isSelf = sf;
                            cb.who = (char*)self->GetCasterAsActor();
                            float mag = EffectItem_GetMagnitude(effect);
                            float ov = self->magnitudeOverride;
                            if (!eqU(ov, 0.0f))
                                mag = ov;
                            unsigned castingSource = ((unsigned int (*)(char*))(*(const MagicCaster_vtbl**)self)->GetCastingSource)((char*)self);  // src: GUESS (confidence: high)
                            struct {  // rbp+0xf0, 0x50 bytes
                                char* ctxActor;
                                char* spell;
                                char* effect;
                                char* extra;
                                void* cb;      // +0x20
                                void* a8;      // +0x28
                                float pt[3];   // +0x30
                                float mag;     // +0x3c
                                float one;     // +0x40
                                unsigned u44;  // +0x44
                                unsigned char b48, b49;
                                char pad4a[6];
                            } ad;
                            ad.ctxActor = ctxActor;
                            ad.spell = (char*)spell;
                            ad.effect = effect;
                            ad.extra = extra;
                            ad.a8 = &resultsCollector;
                            ad.pt[0] = ((clib::NiPoint3*)NiPoint3_ZERO)->x;
                            ad.pt[1] = ((clib::NiPoint3*)NiPoint3_ZERO)->y;
                            ad.pt[2] = ((clib::NiPoint3*)NiPoint3_ZERO)->z;
                            ad.one = 1.0f;
                            ad.u44 = castingSource;
                            *(unsigned short*)&ad.b48 = 0;
                            ad.mag = mag;
                            ad.cb = &cb;
                            ad.b49 = self->GetIsDualCasting();
                            if (((unsigned char (*)(char*, void*))(*(const MagicTarget_vtbl**)mt)->AddTarget)(mt, &ad))
                                ++*outCount;
                            MagicTarget_IPostCreationModification_dtor((char*)&cb);
                        }
                    }
                    if (tActor)
                        refRelease(tActor);
                }
                if (spell->GetSpellType() == 8)
                    break;
            }
            MagicTarget_ResultsCollector_ReportResults((char*)&resultsCollector);
            if (scrap.data) {
                char** p = scrap.data;
                for (unsigned long long k = scrap.size; k; --k, ++p) {
                    if (*p)
                        refRelease(*p);
                }
                BSScrapArrayAllocator_Deallocate((char*)&scrap);
                scrap.size = 0;
            }
            if (spell->GetSpellType() == 7 && ctxActor)
                MagicTarget_CheckAddiction((char*)((Struct_1405caca0_ctxActor*)ctxActor)->magicTarget, (char*)spell);
        }

        // L_e89: cast each collected effect item
        {
            unsigned i = 0;
            for (;;) {
                if (i >= ctx.size)
                    break;
                Struct_1405caca0_e* e = (Struct_1405caca0_e*)((char**)ctx.data)[i];
                char* who = 0;  // rbp-0x18
                char* src = (char*)self->GetCasterObjectReference((Actor**)&who);
                CombatController* node = 0;
                float heading, f7;
                if (who) {
                    node = (CombatController*)(((Actor*)who)->combatController);
                    heading = ((float (*)(char*, int))(*(const Actor_vtbl**)who)->GetHeading)(who, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                    f7 = Actor_GetAngleX(who);
                } else {
                    heading = ((TESObjectREFR*)src)->data.angle.z;
                    f7 = ((TESObjectREFR*)src)->data.angle.x;
                }
                if (!e) {
                    ok = false;
                    break;
                }
                char* es = e->baseEffect;
                if (((EffectSetting*)es)->data.delivery == 4 && ((EffectSetting*)es)->data.projectileBase) {
                    if (spec[0xc0]) {
                        ok = false;
                        break;
                    }
                    char* sp = ((Struct_1405caca0_spec*)spec)->hitCollidable;
                    if (!sp) {
                        ok = false;
                        break;
                    }
                    unsigned t = ((Struct_1405caca0_sp*)sp)->collisionFilter & 0x7f;
                    if (t != 1 && t != 0xd && t != 0x11) {
                        ok = false;
                        break;
                    }
                }
                int area = EffectItem_GetArea((char*)e);
                unsigned char b = self->GetIsDualCasting();
                BGSProjectile* proj = (BGSProjectile*)EffectSetting_GetProjectile(es, b);
                if (!self->FireProjectile(proj, (TESObjectREFR*)src, node, pos, heading, f7, area, spec)) {
                    ok = false;
                    break;
                }
                ok = true;
                ++i;
            }
        }
        if (spell->GetCastingType() != 2)
            self->FinishCast();

    cleanup:
        if (scrap.data) {
            char** p = scrap.data;
            for (unsigned long long k = scrap.size; k; --k, ++p) {
                if (*p)
                    refRelease(*p);
            }
            BSScrapArrayAllocator_Deallocate((char*)&scrap);
            scrap.size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&scrap.size);
        ctx.vtbl = vtbl_1418f6308;
        if (ctx.data) {
            BSTArrayHeapAllocator_Deallocate((char*)&ctx.data);
            ctx.size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&ctx.size);
        BSTArrayHeapAllocator_dtor((char*)&ctx.data);
    }
out:
    core1_tlsAllocTag = savedTag;
    return ok;
}

// sub_1405cda50  name: MagicCaster::PlaySound  // src: FO4_PDB (MagicCaster::PlaySound, Diaphora partial match (Same rare KOKA hash, ratio 0.864), agrees with candidate rank 1)
// sub_1405cda50 -- refresh channel `idx` (12-byte records at self[1]): ensure it is initialised (virtual +0xd8 with 0), and if
// so reset it and re-key it from the 3 floats at +0x54..+0x5c of the object returned by virtual +0x58.
void MagicCaster::PlaySound(size_t aeID /* name src: FO4_PDB */) {
    SKD_FN(1405cda50);
    ActorMagicCaster* self = (ActorMagicCaster*)this;
    char* handle = (char*)&((Struct_MagicCaster_sounds_data_el*)self->sounds.data)[(aeID & 0xffffffff)];  // src: GUESS (medium) BSSoundHandle record for this channel
    if (BSSoundHandle_IsValid(handle) == 0) ((void (*)(void*, unsigned, int))(*(ActorMagicCaster_vtbl**)(self))->PrepareSound)(self, aeID, 0);
    if (BSSoundHandle_IsValid(handle) != 0) {
        if (BSSoundHandle_IsPlaying(handle) != 0) BSSoundHandle_Stop(handle);
        TESObjectREFR* statsObj = self->GetCasterStatsObject();  // src: GUESS (medium) object whose floats key the handle
        BSSoundHandle_SetPosition_c99c0(handle, statsObj->data.location.x, statsObj->data.location.y, statsObj->data.location.z);
        BSSoundHandle_Play(handle);
    }
}
