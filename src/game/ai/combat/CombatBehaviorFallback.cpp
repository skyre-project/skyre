// CombatBehaviorFallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFallback.h
#include "types/CombatBehaviorFallback.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/_nested.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"
#include "types/CombatPathT.h"
#include "types/TESObjectREFR.h"
#include "types/Character.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_140883b10_unk158_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883b10_unk158_2 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140883b10_unk158_2) == 0x28, "Struct_140883b10_unk158_2 layout");
}
namespace {
struct Struct_140883b10_proc;
}
namespace {
// Struct_140883b10_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883b10_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140883b10_proc* unk20;  // 20
};
static_assert(sizeof(Struct_140883b10_unk158) == 0x28, "Struct_140883b10_unk158 layout");
}
namespace {
// Struct_140883b10_cur_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883b10_cur_ctx {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140883b10_cur_ctx) == 0x160, "Struct_140883b10_cur_ctx layout");
}
namespace {
// Struct_140883b10_inventory: the part of an object this function uses; src: SHAPE (a view, used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_140883b10_inventory {
    unsigned char _pad_0[0x1A0];
    float optimalMinRange;  // 1A0
};
static_assert(sizeof(Struct_140883b10_inventory) == 0x1A4, "Struct_140883b10_inventory layout");
}
namespace {
// Struct_140883b10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883b10_ctx {
    unsigned char _pad_0[0x158];
    Struct_140883b10_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_140883b10_ctx) == 0x160, "Struct_140883b10_ctx layout");
}
namespace {
// Struct_140883b10_tls_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883b10_tls_base {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140883b10_tls_base) == 0x6A8, "Struct_140883b10_tls_base layout");
}
namespace {
// Struct_140883b10_proc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883b10_proc {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    Actor* unkD8;     // D8
};
static_assert(sizeof(Struct_140883b10_proc) == 0xE0, "Struct_140883b10_proc layout");
}
extern "C" unsigned _tls_index;
extern "C" __declspec(thread) char* tls_6a0;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_14191c7b8;
extern "C" float DAT_1419675c0;
extern "C" float DAT_1420a1d50;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);  // 1405631b0
extern "C" bool Actor_IsPointInViewCone(char* self, float* p, float a3);  // 1406a3290
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" bool CombatNavmeshSearchT_IsTargetBehindDirection(float* a1, float* a2);  // 14086a870
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** a1, volatile long* a2);  // 140887e20
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(Actor* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* a1, int* a2, float a3, int a4);  // 1408ed500
extern "C" float CombatAIFormulas_CalcFallbackDistance(char* self);  // 1408f1e30
// 1408f1e30
namespace {
struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        char* p = ref;
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_140883e30_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883e30_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140883e30_unk158) == 0x28, "Struct_140883e30_unk158 layout");
}
namespace {
// Struct_140883e30_thread_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883e30_thread_ctx {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140883e30_thread_ctx) == 0x160, "Struct_140883e30_thread_ctx layout");
}
namespace {
struct Struct_140883e30_sub;
}
namespace {
// Struct_140883e30_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883e30_unk20 {
    unsigned char _pad_0[0x10];
    Struct_140883e30_sub* unk10;  // 10
};
static_assert(sizeof(Struct_140883e30_unk20) == 0x18, "Struct_140883e30_unk20 layout");
}
namespace {
// Struct_140883e30_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883e30_sub {
    unsigned char _pad_0[0x19C];
    float unk19C;  // 19C
};
static_assert(sizeof(Struct_140883e30_sub) == 0x1A0, "Struct_140883e30_sub layout");
}
namespace {
// Struct_140883e30_thread_ctx2_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140883e30_thread_ctx2::unk158; class not known)
struct Struct_140883e30_thread_ctx2_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140883e30_thread_ctx2_unk158) == 0x28, "Struct_140883e30_thread_ctx2_unk158 layout");
}
namespace {
// Struct_140883e30_thread_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883e30_thread_ctx2 {
    unsigned char _pad_0[0x158];
    Struct_140883e30_thread_ctx2_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_140883e30_thread_ctx2) == 0x160, "Struct_140883e30_thread_ctx2 layout");
}
namespace {
// Struct_140883e30_handle_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883e30_handle_mgr {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140883e30_handle_mgr) == 0xD8, "Struct_140883e30_handle_mgr layout");
}
namespace {
// Struct_140883e30_handle_mgr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883e30_handle_mgr2 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0xC];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_140883e30_handle_mgr2) == 0xE0, "Struct_140883e30_handle_mgr2 layout");
}
namespace {
// Struct_140883e30_tls_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140883e30_tls_base {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140883e30_tls_base) == 0x6A8, "Struct_140883e30_tls_base layout");
}
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a1d38;
extern "C" float DAT_1420a1d68;
extern "C" float DAT_1420a1d80;
extern "C" float CombatUtilities_CalculateAnticipatedDistanceSquared(char* a1, char* a2, float t);  // 14086a530
extern "C" bool CombatUtilities_IsActorMovingToward(float* a1, float* a2);  // 14086a950
extern "C" bool CombatUtilities_CheckMovementAngle(float* a1, float* a2, float* a3, float a4);  // 14086b740
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
// 1408d8da0
struct Actor;
extern "C" long long CombatPath_GetPathDestination(void* a1, void* a2);  // 1408d9290
extern "C" float CombatAIFormulas_CalcFallbackWaitTime(Actor* self);  // 1408f1e90
extern "C" void BSPathingLocation_ctor_b65c0(void* a1);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* a1);  // 1411b6ab0
// 1411b6ab0
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned int pad0C;
    unsigned int pad10;
    int state;
};

struct HandlePair_140883e30 {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct HandleRefGuard {
    char* ref;
    char* ptr;

    __forceinline HandleRefGuard() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct TempBuffer {
    float data[12];
    __forceinline TempBuffer() {
        BSPathingLocation_ctor_b65c0(data);
    }
    __forceinline ~TempBuffer() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

__forceinline char* get_tls_6a0() {
    ModuleTlsBlock* tls_base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)];
    return (char*)tls_base->unk6A0;
}

__forceinline void release_ref_obj(RefObj** slot) {
    RefObj* obj = *slot;
    if (obj) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}

}
struct BGSLoadGameBuffer;
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct BGSSaveGameBuffer;
namespace {
// Struct_140884280_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorFallback by the code it comes from or goes to, field names from there)
struct Struct_140884280_self {
    void* path;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140884280_self) == 0x18, "Struct_140884280_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* obj /* src: GUESS (low) */);  // 140854fa0

// sub_140883b10  name: CombatBehaviorFallback::Enter  // src: FO4_PDB (order: between 1408832b0 and 140884280; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 922, here 793)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140883b10: evaluates actor/target distance, sight cones, and navmesh reachability to initiate a movement/action controller
void CombatBehaviorFallback::Enter() {
    SKD_FN(140883b10);
    clib::BSTArray<void>* pathSlot = (clib::BSTArray<void>*)this;
    Struct_140883b10_tls_base* tls_base = (Struct_140883b10_tls_base*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_140883b10_ctx* ctx = (Struct_140883b10_ctx*)tls_base->unk6A0;
    Struct_140883b10_proc* proc = (ctx->unk158)->unk20;

    HandlePair firstPair;
    Actor* actor1;
    unsigned firstId;
    if (proc->unkC8 != 0) {
        actor1 = (Actor*)proc->unkD0;
        firstId = 0;
    } else {
        firstId = proc->unk28;
        actor1 = nullptr;
    }
    firstPair.handle = firstId;
    firstPair.ptr = (char*)actor1;

    RefGuard firstGuard;
    if (firstId != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.handle, &firstGuard.ref);
        actor1 = (Actor*)firstGuard.ref;
        ctx = (Struct_140883b10_ctx*)tls_base->unk6A0;
    }
    firstGuard.ptr = (char*)actor1;

    Struct_140883b10_proc* proc2 = (ctx->unk158)->unk20;
    HandlePair secondPair;
    Actor* actor2;
    unsigned secondId;
    if (proc2->unkC8 != 0) {
        actor2 = proc2->unkD8;
        secondId = 0;
    } else {
        secondId = proc2->unk2C;
        actor2 = nullptr;
    }
    secondPair.handle = secondId;
    secondPair.ptr = (char*)actor2;

    RefGuard secondGuard;
    if (secondId != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.handle, &secondGuard.ref);
        actor2 = (Actor*)secondGuard.ref;
        secondGuard.ptr = (char*)actor2;
    } else {
        secondGuard.ptr = (char*)actor2;
    }

    if (Actor_IsPointInViewCone((char*)actor2, (float*)&actor1->data.location, kFloat_2p094395) &&
        !CombatNavmeshSearchT_IsTargetBehindDirection((float*)actor2, (float*)&actor1->data.location) &&
        !actor1->IsMovementAnimationDriven() &&
        actor1->IsPointInViewCone(&actor2->data.location.x, kFloat_1p047198)) {
        float diff[3];
        float dz = actor1->data.location.z - actor2->data.location.z;
        float dy = actor1->data.location.y - actor2->data.location.y;
        float dx = actor1->data.location.x - actor2->data.location.x;
        diff[0] = dx;
        diff[1] = dy;
        diff[2] = dz;

        float dist = NiPoint3_Normalize_c2d40(diff);
        Struct_140883b10_cur_ctx* cur_ctx = (Struct_140883b10_cur_ctx*)tls_base->unk6A0;
        CombatController* cur_proc = (CombatController*)((Struct_140883b10_unk158_2*)cur_ctx->unk158)->unk20;  // src: GUESS (confidence: low) (read off the code: cur_proc -> CombatController)
        float base_range = ((Struct_140883b10_inventory*)cur_proc->inventory)->optimalMinRange;
        float extra_range = CombatAIFormulas_CalcFallbackDistance((char*)actor1);
        float rem = (extra_range + base_range) - dist;

        if (rem > 0.0f) {
            float dest[3];
            float tz = diff[2] * rem + actor1->data.location.z;
            float ty = diff[1] * rem + actor1->data.location.y;
            float tx = diff[0] * rem + actor1->data.location.x;
            dest[0] = tx;
            dest[1] = ty;
            dest[2] = tz;

            float min_r = fCombatFallbackMinMovementDistance;
            float boundRadius = actor1->GetBoundRadius();
            float r = (boundRadius > min_r) ? boundRadius : min_r;
            float pathSpeed = CombatPath_CalculateSpeed_d9bb0(actor1, 1, 1);

            if (CombatController_CheckStraightPath(cur_proc, dest, pathSpeed, r)) {
                void* res = CombatPathUtilities_CreateStraightPath(actor1, (int*)dest, kFloat_Neg1_copy2, 1);
                BSTSmartPointer_CombatPath_Set((volatile long**)pathSlot, (volatile long*)res);
                CombatPath_Start((long long*)pathSlot->data);
                *(float*)&pathSlot->capacity = AITimer_fTimer;
                pathSlot->pad0C = 0x3F000000;
            }
        }
    }

    if (pathSlot->data == nullptr) {
        char* cur_ctx = (char*)tls_base->unk6A0;
        CombatBehaviorThread_SetStatus(cur_ctx, (char*)1);
        CombatBehaviorThread_Ascend(cur_ctx);
    }
}

// sub_140883e30  name: CombatBehaviorFallback::Update  // src: FO4_PDB (order: between 1408832b0 and 140884280; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1101, here 1092)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140883e30: updates target tracking/combat state and validates line-of-sight and distance thresholds
void CombatBehaviorFallback::Update() {
    SKD_FN(140883e30);
    CombatBehaviorFallback* self /* src: GUESS (medium) */ = this;
    RefObj* target = (RefObj*)self->path;  // src: GUESS (medium) stored ref at offset 0
    if (!target) {
        if (AITimer_fTimer - self->waitTimer.startTime <= self->waitTimer.targetTime) {
            return;
        }
        CombatBehaviorThread_Ascend(get_tls_6a0());
        return;
    }

    CombatPath_Update((char*)target);
    if (((RefObj*)self->path)->state == 5) {
        char* thread_ctx = get_tls_6a0();  // src: GUESS (medium) per-thread context
        CombatBehaviorThread_SetStatus(thread_ctx, (char*)1);  // src: GUESS (low)
        CombatBehaviorThread_Ascend(thread_ctx);  // src: GUESS (low)
        return;
    }

    if (((bool (*)(void*))CombatBehavior_CheckTargetChanged)(self)) {
        CombatBehaviorThread_Ascend(get_tls_6a0());
        return;
    }

    CombatPathT* cur = (CombatPathT*)self->path;  // src: GUESS (medium) [retyped vcall CombatPathT: GUESS (confidence: medium), read off the code]
    if ((unsigned int)(cur->state - 1) > 2) {
        if (cur) {
            self->path = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1) {
                cur->DeleteThis();
            }
        }

        Struct_140883e30_thread_ctx2* thread_ctx2 = (Struct_140883e30_thread_ctx2*)get_tls_6a0();  // src: GUESS (medium)
        Struct_140883e30_handle_mgr* handle_mgr = (Struct_140883e30_handle_mgr*)thread_ctx2->unk158->unk20;  // src: GUESS (medium)
        char* ptr = nullptr;  // src: GUESS (low)
        unsigned int h = 0;  // src: GUESS (low)
        if (handle_mgr->unkC8) {
            ptr = (char*)handle_mgr->unkD0;
        } else {
            h = handle_mgr->unk28;
        }

        HandlePair_140883e30 hp;
        hp.handle = h;
        hp.ptr = ptr;

        HandleRefGuard guard;
        if (h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.ref);
            ptr = guard.ref;
        }
        guard.ptr = ptr;

        float res = CombatAIFormulas_CalcFallbackWaitTime((Actor*)ptr);  // src: GUESS (low)
        self->waitTimer.startTime = AITimer_fTimer;
        self->waitTimer.targetTime = res;
        return;
    }

    if (AITimer_fTimer - self->checkPathTimer.startTime <= self->checkPathTimer.targetTime) {
        return;
    }

    TempBuffer buf;
    if ((uint8_t)CombatPath_GetPathDestination(self->path, buf.data)) {
        Struct_140883e30_tls_base* tls_base = (Struct_140883e30_tls_base*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)];
        Struct_140883e30_thread_ctx* thread_ctx = (Struct_140883e30_thread_ctx*)tls_base->unk6A0;  // src: GUESS (low)
        Struct_140883e30_handle_mgr* handle_mgr1 = (Struct_140883e30_handle_mgr*)((Struct_140883e30_unk158*)thread_ctx->unk158)->unk20;  // src: GUESS (medium)

        Character* ptr1 = nullptr;  // src: GUESS (low)
        unsigned int firstId = 0;  // src: GUESS (low)
        if (handle_mgr1->unkC8) {
            ptr1 = (Character*)handle_mgr1->unkD0;
        } else {
            firstId = handle_mgr1->unk28;
        }

        HandlePair_140883e30 firstPair;
        firstPair.handle = firstId;
        firstPair.ptr = (char*)ptr1;

        HandleRefGuard guard1;
        if (firstId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.handle, &guard1.ref);
            ptr1 = (Character*)guard1.ref;
            thread_ctx = (Struct_140883e30_thread_ctx*)tls_base->unk6A0;
        }
        guard1.ptr = (char*)ptr1;

        Struct_140883e30_handle_mgr2* handle_mgr2 = (Struct_140883e30_handle_mgr2*)((Struct_140883e30_unk158*)thread_ctx->unk158)->unk20;  // src: GUESS (medium)
        TESObjectREFR* ptr2 = nullptr;  // src: GUESS (low) [retyped ptr2 -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        unsigned int secondId = 0;  // src: GUESS (low)
        if (handle_mgr2->unkC8) {
            ptr2 = (TESObjectREFR*)handle_mgr2->unkD8;
        } else {
            secondId = handle_mgr2->unk2C;
        }

        HandlePair_140883e30 secondPair;
        secondPair.handle = secondId;
        secondPair.ptr = (char*)ptr2;

        HandleRefGuard guard2;
        if (secondId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.handle, &guard2.ref);
            ptr2 = (TESObjectREFR*)guard2.ref;
        }
        guard2.ptr = (char*)ptr2;

        float dz = ptr1->data.location.z - buf.data[2];
        float dy = ptr1->data.location.y - buf.data[1];
        float dx = ptr1->data.location.x - buf.data[0];

        float r = ptr1->GetBoundRadius() * kFloat_1p5;  // src: GUESS (low) bound radius
        if ((dx * dx + dy * dy + dz * dz) > (r * r)) {
            Struct_140883e30_thread_ctx2* thread_ctx3 = (Struct_140883e30_thread_ctx2*)tls_base->unk6A0;  // src: GUESS (medium)
            Struct_140883e30_sub* sub = ((Struct_140883e30_unk20*)thread_ctx3->unk158->unk20)->unk10;  // src: GUESS (low)
            float thresh = sub->unk19C + fCombatFallbackDistanceMax;  // src: GUESS (low)
            float dist = CombatUtilities_CalculateAnticipatedDistanceSquared((char*)ptr1, (char*)ptr2, fCombatAnticipateTime);  // src: GUESS (low)
            if (dist > (thresh * thresh) ||
                CombatUtilities_IsActorMovingToward((float*)ptr1, &ptr2->data.location.x) ||
                !CombatUtilities_CheckMovementAngle(&ptr1->data.location.x, buf.data, &ptr2->data.location.x, fCombatFallbackMaxAngle * kFloat_0p01745329)) {
                release_ref_obj((RefObj**)self);
                float val = fCombatFallbackWaitTimeMin;  // src: GUESS (low)
                self->waitTimer.startTime = AITimer_fTimer;
                self->waitTimer.targetTime = val;
            }
        }
    }

    self->checkPathTimer.startTime = AITimer_fTimer;
    *(uint32_t*)&self->checkPathTimer.targetTime = 0x3DCCCCCDu;
}

// sub_1408842c0  name: CombatBehaviorFallback::LoadGame  // src: FO4_PDB (order: between 140884280 and 140884960; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 93, here 102)
// sub_1408842c0: refresh two sub-objects from stream, then swap the refcounted pointer at +0 to sub_140855090(stream) with add-ref/release.
__int64 CombatBehaviorFallback::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408842c0);
    CombatBehaviorFallback* obj /* src: GUESS (low) */ = this;
    CombatBehaviorFallback* self = obj;
    AITimer_LoadGame(&self->checkPathTimer.startTime, stream);
    AITimer_LoadGame(&self->waitTimer.startTime, stream);
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(stream);  // src: GUESS (medium) [retyped newPtr -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile long* oldObj = (volatile long*)self->path;  // src: GUESS (medium)
    if ((long long)self->path != (__int64)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
        self->path = newPtr;
        if (oldObj) {
            // Drop the reference we held on the previous object; destroy it when the count hits zero.
            newPtr = (CombatProjectileAimController*)(__int64)(unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)(__int64)newPtr == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return (__int64)newPtr;  // src: GUESS (low)
}

// sub_140884280  name: CombatBehaviorFallback::SaveGame  // src: FO4_PDB (order: between 140882010 and 1408871a0; same size, bytes alike, no other candidate close; FO4 size 58, here 58)
// sub_140884280: calls sub_140736e90 on this+8 and this+0x10, then tail-calls sub_140854fa0(stream, this->vptr_slot0).
void CombatBehaviorFallback::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140884280);
    Struct_140884280_self* self = (Struct_140884280_self*)this;
    // Save the two float sub-members at +0x8 and +0x10 first, then the nested object.
    AITimer_SaveGame(&self->unk08, stream);
    AITimer_SaveGame(&self->unk10, stream);
    return CombatObject_Save(stream, self->path);
}
