// CombatBehaviorHover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorHover.h
#include "types/CombatBehaviorHover.h"
#include "types/Character.h"
#include "types/Struct_14088d9d0.h"
#include "types/Struct_140882580.h"
#include "types/CombatDisableActionController.h"
#include "types/TESObjectREFR.h"
#include "types/CombatThreadContext.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408a9a40_ptr_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9a40_ptr_tls6a0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408a9a40_ptr_tls6a0) == 0x160, "Struct_1408a9a40_ptr_tls6a0 layout");
}
namespace {
// Struct_1408a9a40_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9a40_unk10 {
    unsigned char _pad_0[0x1A0];
    float unk1A0;  // 1A0
};
static_assert(sizeof(Struct_1408a9a40_unk10) == 0x1A4, "Struct_1408a9a40_unk10 layout");
}
namespace {
// Struct_1408a9a40_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9a40_DAT_14331c458 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_1408a9a40_DAT_14331c458) == 0xC, "Struct_1408a9a40_DAT_14331c458 layout");
}
namespace {
// Struct_1408a9a40_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9a40_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a9a40_data) == 0x18, "Struct_1408a9a40_data layout");
}
struct Pathing;
// Opaque_1408a9a40_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a9a40_rng;
namespace {
}
extern "C" __declspec(thread) char* ptr_tls6a0;
extern "C" unsigned DAT_14325533c;
extern "C" char DAT_1420a15b8[];
extern "C" char DAT_1420a2878[];
extern "C" char DAT_1420a2890[];
extern "C" char DAT_1420a2860[];
extern "C" char DAT_1420a2848[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_1420ced88[];
extern "C" Pathing* DAT_1431df208;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int cap, int elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool CombatController_GetAimLocation_629c0(char* sel, float* pos);  // 1405629c0
extern "C" float crt_tanf(float x);  // 1415a9942
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" bool CombatController_CheckAim(char* sel, float* pos);  // 140562bb0
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, float* c, char* d);  // 1404d7410
extern "C" void* BSPathingLocation_ctor_b65c0(void* loc);  // 1411b65c0
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" void* BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* v);  // 140edbe70
extern "C" void BSPathingGoal_SetFaceTarget(void* self, const void* params);  // 1411cb0e0
extern "C" char* sub_1408edbf0(char* actor, void* goals, int a3);
extern "C" void CombatPath_Start(char* p);  // 1408d9000
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatBehaviorThread_SetStatus(char* ctx, bool b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(char* ctx);  // 140872fa0
// 140872fa0
namespace {
typedef void (*ReleaseFn)(char*);

struct HandleRef {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct alignas(8) LocInfo {
    char b[0x30];
};  // ctor sub_1411b65c0, copy sub_1411b6600, assign 6ae0, dtor 6ab0

struct Goal {  // 0x50
    float pos[3];                       // +0x00
    float f0c;                          // +0x0c
    LocInfo loc;                        // +0x10
    float f40;                          // +0x40
    float f44;                          // +0x44 height margin
    float f48;                          // +0x48
    float f4c;
};
static_assert(sizeof(Goal) == 0x50, "Goal");
static_assert(offsetof(Goal, f40) == 0x40, "Goal f40");

struct GoalParams {  // rbp+0x00, handed to sub_1411cb0e0
    int kind;  // 1
    float maxv[3];
    float heading;
    int zero;
};

struct ScrapArray {  // BSScrapArray<Goal>
    void* allocator;                    // +0x00
    Goal* data;                         // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
    unsigned pad1c;
};

struct Functor {
    void* vtbl;
    void* array;
};

inline void RefRelease(char* ref) {
    if (!ref) return;
    char* h = ref + 0x20;
    long old = _InterlockedExchangeAdd((volatile long*)(h + 8), -1);
    if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(void***)h)[1])(h);
}

inline void NiAssign(char** slot, char* p) {
    char* old = *slot;
    if (old == p) return;
    if (p) _InterlockedIncrement((volatile long*)(p + 8));
    *slot = p;
    if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) ((ReleaseFn)(*(void***)old)[1])(old);
}

inline float Flt(const char* p) { return *(const float*)p; }
}
struct Actor;
namespace {
struct Struct_1408aa3c0_ctx;
}
namespace {
// Struct_1408aa3c0_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408aa3c0_ctx::unk158; class not known)
struct Struct_1408aa3c0_ctx_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408aa3c0_ctx_unk158) == 0x28, "Struct_1408aa3c0_ctx_unk158 layout");
}
namespace {
// Struct_1408aa3c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa3c0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408aa3c0_ctx_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_1408aa3c0_ctx) == 0x160, "Struct_1408aa3c0_ctx layout");
}
namespace {
}
namespace {
// Struct_1408aa3c0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa3c0_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_1408aa3c0_ctx* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408aa3c0_threadData) == 0x6A8, "Struct_1408aa3c0_threadData layout");
}
namespace {
// Struct_1408aa3c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa3c0_obj {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_1408aa3c0_obj) == 0xD8, "Struct_1408aa3c0_obj layout");
}
extern "C" void Actor_RequestStopHover(Actor* aw1);  // 1406a4e10
extern "C" unsigned int _tls_index;
namespace {
struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408aa490_block: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorHover by the code it comes from or goes to, field names from there)
struct Struct_1408aa490_block {
    void* path;                        // 00
    void* disableActionController;                        // 08
    unsigned char hoverTimer[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408aa490_block) == 0x18, "Struct_1408aa490_block layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
// Struct_1408aa4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa4e0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    float unk10;                        // 10
};
static_assert(sizeof(Struct_1408aa4e0_self) == 0x18, "Struct_1408aa4e0_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408a9a40  name: CombatBehaviorHover::Enter  // src: FO4_PDB (?Enter@CombatBehaviorHover@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 10.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retail 0x1408a9a40 (1962 B), entered through sub_1408b05a0. With the combat context in TLS (+0x6a0): actor and
// target from the selector (handles +0x28/+0x2c or pointers +0xd0/+0xd8). From the target's position (sub_140869020)
// the actor-target direction scaled by the selector distance (+0x10 -> +0x1a0) is rotated through N = setting
// steps of 2pi/N; each sample gets a random height angle (tan of a setting range) and, if navigable
// (sub_140562bb0), becomes a goal (location info from sub_1404d7410, max height, heading to the target) in a
// BSScrapArray of 0x50-byte entries. Goals -> slot[0] = path (sub_1408edbf0), slot[1] = new 0x18-byte watcher
// (sub_1408bcb50); none -> the combat context is notified.
long long CombatBehaviorHover::Enter() {
    SKD_FN(1408a9a40);
    CombatBehaviorHover* slots = this;
    CombatThreadContext* sel = (CombatThreadContext*)*(char**)(((Struct_1408a9a40_ptr_tls6a0*)ptr_tls6a0)->unk158 + 0x20);
    HandleRef actorHolder;
    Character* actor;  // src: GUESS (confidence: medium) (read off the code: actor -> Character)
    if (sel->useActorPointers) {
        actor = (Character*)sel->actor;
        actorHolder.handle = 0;
    } else {
        actorHolder.handle = sel->actorHandle;
        actor = nullptr;
    }
    actorHolder.ptr = (char*)actor;
    Character* actorRef = nullptr;
    if (actorHolder.handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHolder.handle, (char**)&actorRef);
        actor = actorRef;
    }
    sel = (CombatThreadContext*)*(char**)(((Struct_1408a9a40_ptr_tls6a0*)ptr_tls6a0)->unk158 + 0x20);
    HandleRef targetHolder;
    TESObjectREFR* target;
    if (sel->useActorPointers) {
        target = (TESObjectREFR*)sel->target;
        targetHolder.handle = 0;
    } else {
        targetHolder.handle = sel->targetHandle;
        target = nullptr;
    }
    targetHolder.ptr = (char*)target;
    TESObjectREFR* targetRef = nullptr;
    if (targetHolder.handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHolder.handle, (char**)&targetRef);
        target = targetRef;
    }
    ScrapArray goals;
    goals.allocator = nullptr;
    goals.data = nullptr;
    goals.cap = 0;
    BSTArrayBase_ctor((char*)&goals.size);
    if (unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorHover_uiActiveCount <= 1) {
        Struct_14088d9d0* s = (Struct_14088d9d0*)*(char**)(((Struct_1408a9a40_ptr_tls6a0*)ptr_tls6a0)->unk158 + 0x20);
        float dist = ((Struct_1408a9a40_unk10*)s->unk10)->unk1A0;
        float A[3] = {0.0f, 0.0f, 0.0f};
        float B[3] = {0.0f, 0.0f, 0.0f};
        CombatUtilities::CalculateAnticipatedLocation(target, Flt(fCombatAnticipateTime), A);
        CombatUtilities::CalculateAnticipatedLocation(actor, Flt(fCombatAnticipateTime), B);
        float dy = B[1] - A[1];
        float dx = B[0] - A[0];
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));
        float vx, vy;
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            vx = inv * dx;
            vy = inv * dy;
        } else {
            vx = 0.0f;
            vy = 0.0f;
        }
        vx *= dist;
        vy *= dist;
        float C[3] = {A[0], A[1], A[2]};
        if (CombatController_GetAimLocation_629c0((char*)s, C)) {
            float oz = A[2] - target->data.location.z;
            float oy = A[1] - target->data.location.y;
            float ox = A[0] - target->data.location.x;
            C[0] = C[0] + ox;
            C[1] = C[1] + oy;
            C[2] = C[2] + oz;
        }
        float maxH = crt_tanf(Flt(fCombatHoverAngleLimit) * 0.0174532924f) * dist;
        unsigned n = *(unsigned*)iCombatHoverLocationCount;
        float stepAng = 6.28318548f / (float)(unsigned long long)n;
        if (n) {
            unsigned i = 0;
            do {
                Goal e;
                e.pos[0] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_ZERO)->unk00;
                e.pos[1] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_ZERO)->unk04;
                e.pos[2] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_ZERO)->unk08;
                e.f0c = 3.402823466e+38F;
                BSPathingLocation_ctor_b65c0(&e.loc);
                e.f40 = 3.402823466e+38F;
                e.f44 = 3.402823466e+38F;
                *(unsigned*)&e.f48 = 0;
                e.loc.b[0x2b] = 0;
                float rx = vx, ry = vy;
                if (i) {
                    __m128 sc = sincosf_a8050((float)(unsigned long long)i * stepAng);
                    float sn = _mm_cvtss_f32(sc);
                    float cs = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                    rx = vx * cs - vy * sn;
                    ry = vx * sn + vy * cs;
                }
                float hi = Flt(fCombatHoverAngleMax);
                float lo = Flt(fCombatHoverAngleMin);
                Opaque_1408a9a40_rng* rng = (Opaque_1408a9a40_rng*)GetSharedRandomGenerator();
                unsigned r = BSRandom_UnsignedInt(rng, 0xffffffffu);
                float ang = ((hi - lo) * (float)(unsigned long long)r * 2.32830644e-10f + lo) * 0.0174532924f;
                float h = crt_tanf(ang) * dist;
                float P[3];
                P[0] = C[0] + rx;
                P[1] = C[1] + ry;
                P[2] = h + C[2];
                if (CombatController_CheckAim((char*)s, P)) {
                    alignas(16) char tmp[0x40];
                    void* got = Pathing_MakePathingLocation_d7410(Pathing_pInstance, tmp, P, (char*)target);
                    char keep = e.loc.b[0x2b];
                    BSPathingLocation_assign(&e.loc, got);
                    e.loc.b[0x2b] = keep;
                    BSPathingLocation_dtor_b6ab0(tmp);
                    float margin = maxH - h;
                    if (margin > 0.0f)
                        e.f44 = margin;
                    else
                        e.f44 = 3.402823466e+38F;
                    float w[3];
                    w[0] = C[0] - P[0];
                    w[1] = C[1] - P[1];
                    w[2] = C[2] - P[2];
                    GoalParams gp;
                    float heading = NiPoint3_GetUnclampedZAngleFromVector(w);
                    gp.kind = 1;
                    gp.maxv[0] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->unk00;
                    gp.maxv[1] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->unk04;
                    gp.maxv[2] = ((Struct_1408a9a40_DAT_14331c458*)NiPoint3_INFINITY_POINT3)->unk08;
                    gp.heading = heading;
                    gp.zero = 0;
                    BSPathingGoal_SetFaceTarget(&e, &gp);
                    Functor fn;
                    fn.vtbl = vtbl_1417efb40;
                    fn.array = &goals;
                    unsigned idx = BSTArrayBase_AddUninitialized(&goals.size, &fn, goals.cap, 0x50);
                    fn.vtbl = vtbl_1417e1408;
                    if (idx != 0xffffffffu) {
                        Goal* d = &goals.data[idx];
                        d->pos[0] = e.pos[0];
                        d->pos[1] = e.pos[1];
                        d->pos[2] = e.pos[2];
                        d->f0c = e.f0c;
                        BSPathingLocation_ctor_b6600(&d->loc, &e.loc);
                        d->f40 = e.f40;
                        d->f44 = e.f44;
                        d->f48 = e.f48;
                    }
                    s = (Struct_14088d9d0*)*(char**)(((Struct_1408a9a40_ptr_tls6a0*)ptr_tls6a0)->unk158 + 0x20);
                }
                BSPathingLocation_dtor_b6ab0(&e.loc);
                ++i;
            } while (i < *(unsigned*)iCombatHoverLocationCount);
        }
    }
    if (goals.size) {
        char* path = sub_1408edbf0((char*)actor, &goals, 3);
        NiAssign(&*(char**)&slots->path, path);
        CombatPath_Start((char*)slots->path);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatDisableActionController* p = (CombatDisableActionController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (p) p = (CombatDisableActionController*)p->Construct(actor);
        NiAssign(&*(char**)&slots->disableActionController, (char*)p);
    } else {
        Struct_140882580* c = (Struct_140882580*)ptr_tls6a0;
        CombatBehaviorThread_SetStatus((char*)c, true);
        CombatBehaviorThread_Ascend((char*)c);
    }
    if (goals.data) {
        unsigned cnt = goals.size;
        if (cnt) {
            char* q = (char*)((Struct_1408a9a40_data*)goals.data)->unk10;
            u64 k = cnt;
            do {
                BSPathingLocation_dtor_b6ab0(q);
                q += 0x50;
            } while (--k);
        }
        BSScrapArrayAllocator_Deallocate(&goals);
        goals.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&goals.size);
    RefRelease((char*)targetRef);
    RefRelease((char*)actorRef);
    return 0;
}

// sub_1408aa3c0  name: CombatBehaviorHover::Exit  // src: FO4_PDB (?Exit@CombatBehaviorHover@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.1)
// sub_1408aa3c0: resolves actor handle from TLS context and invokes sub_1406a4e10 when float at +0x14 is non-zero.
void CombatBehaviorHover::Exit() {
    SKD_FN(1408aa3c0);
    CombatBehaviorHover* self /* src: GUESS (high) */ = this;
    // Gate: only proceed when the float at +0x14 is non-zero.
    if (self->hoverTimer.targetTime != 0.0f) {
        Struct_1408aa3c0_threadData* threadData = (Struct_1408aa3c0_threadData*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) TLS slot for this thread
        Struct_1408aa3c0_ctx* ctx = threadData->unk6A0;  // src: GUESS (medium) per-thread context
        Struct_1408aa3c0_obj* obj = (Struct_1408aa3c0_obj*)ctx->unk158->unk20;  // src: GUESS (medium) actor-related object

        char* target;  // src: GUESS (medium) pointer to resolved reference
        unsigned int handle;  // src: GUESS (medium) actor handle
        if (obj->unkC8 != 0) {
            // Object already holds a direct pointer; no handle lookup needed.
            target = (char*)obj->unkD0;
            handle = 0;
        } else {
            handle = obj->unk28;
            target = nullptr;
        }

        HandlePair hp;  // src: GUESS (medium) handle/pointer pair passed to BSPointerHandle::get
        hp.h = handle;
        hp.ptr = target;

        RefGuard guard;  // src: GUESS (medium) ref-counted holder released on scope exit
        if (handle != 0) {
            // Resolve the handle to a ref-counted pointer (BSPointerHandle::get).
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.h, &guard.p);
            target = guard.p;
            guard.p2 = guard.p;
        } else {
            guard.p2 = target;
        }

        if (target) {
            Actor_RequestStopHover((Actor*)target);
        }
    }
}

// sub_1408aa490  name: CombatBehaviorHover::SaveGame  // src: FO4_PDB (order: between 1408a92a0 and 1408aa8a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 61)
// sub_1408aa490: forwards a1[0] and a1[1] to sub_140854fa0 with stream a2, then tail-calls sub_140736e90(&a1[0x10], a2).
void CombatBehaviorHover::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408aa490);
    Struct_1408aa490_block* block /* src: GUESS (medium) */ = (Struct_1408aa490_block*)this;
    CombatObject_Save(stream, block->path);
    CombatObject_Save(stream, block->disableActionController);
    AITimer_SaveGame(&block->hoverTimer, stream);
}

// sub_1408aa4e0  name: CombatBehaviorHover::LoadGame  // src: FO4_PDB (order: between 1408a92a0 and 1408aa8a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 152, here 155)
// Refreshes two refcounted slots at holder+0 and holder+8 from the stream, then updates the float block at holder+0x10.
void CombatBehaviorHover::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408aa4e0);
    Struct_1408aa4e0_self* holder /* src: GUESS (medium) */ = (Struct_1408aa4e0_self*)this;
    Struct_1408aa4e0_self* self = holder;  // src: GUESS (high)
    CombatProjectileAimController* newFirst = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldFirst = (NiRefObject*)self->unk00;  // src: GUESS (medium)
    if (((char*)oldFirst) != (char*)newFirst) {
        if (newFirst)
            _InterlockedIncrement((volatile long*)&newFirst->_refCount);
        self->unk00 = newFirst;
        // Release the previous object; its vtable slot 1 is the destructor.
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, -1) == 1)
            oldFirst->DeleteThis();
    }
    CombatProjectileAimController* newSecond = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldSecond = (NiRefObject*)self->unk08;  // src: GUESS (medium)
    if (((char*)oldSecond) != (char*)newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)&newSecond->_refCount);
        self->unk08 = newSecond;
        if (oldSecond && _InterlockedExchangeAdd((volatile long*)&oldSecond->_refCount, -1) == 1)
            oldSecond->DeleteThis();
    }
    AITimer_LoadGame(&self->unk10, stream);
}
