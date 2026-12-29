// CombatBehaviorGroundAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorGroundAttack.h
#include "types/CombatBehaviorGroundAttack.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/CombatBehaviorThread.h"
#include "types/CombatPathT.h"
#include "types/CombatPath.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408aa950_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aa950_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408aa950_unk158) == 0x28, "Struct_1408aa950_unk158 layout");
}
namespace {
// Struct_1408aa950_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aa950_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408aa950_unk6A0) == 0x160, "Struct_1408aa950_unk6A0 layout");
}
namespace {
// Struct_1408aa950_newHandler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa950_newHandler {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408aa950_newHandler) == 0xC, "Struct_1408aa950_newHandler layout");
}
namespace {
// Struct_1408aa950_newPath: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa950_newPath {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408aa950_newPath) == 0xC, "Struct_1408aa950_newPath layout");
}
namespace {
// Struct_1408aa950_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aa950_tls {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408aa950_tls) == 0x6A8, "Struct_1408aa950_tls layout");
}
namespace {
// Struct_1408aa950_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aa950_mgr {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408aa950_mgr) == 0x160, "Struct_1408aa950_mgr layout");
}
struct ProcessLists;
namespace {
// Struct_1408aa950_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa950_elem {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1408aa950_elem) == 0x60, "Struct_1408aa950_elem layout");
}
namespace {
// Struct_1408aa950_subctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aa950_subctx {
    unsigned char _pad_0[0x1A0];
    float unk1A0;  // 1A0
    unsigned char _pad_1A4[0x4];
    float unk1A8;  // 1A8
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_1408aa950_subctx) == 0x1B0, "Struct_1408aa950_subctx layout");
}
namespace {
}
namespace {
// Struct_1408aa950_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa950_ctx {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_1408aa950_ctx) == 0xD8, "Struct_1408aa950_ctx layout");
}
namespace {
// Struct_1408aa950_ctx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aa950_ctx2 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0xC];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1408aa950_ctx2) == 0xE0, "Struct_1408aa950_ctx2 layout");
}
extern "C" unsigned int _tls_index;
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_143255340;
extern "C" unsigned int DAT_143255344;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" float Actor_GetBoundRadius(void* self);  // 140685900
extern "C" bool PlayerCharacter_IsValidMountLandingSpot(char* self, char* ref, float* pos);  // 14075d8a0
extern "C" void CombatBehaviorAccessors_Fail(char* a1, CombatBehaviorThread* a2);  // 1408728f0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void BSTSmallArray_Push_aec00(void* a1, void* a2);  // 1408aec00
extern "C" void ProcessLists_CollectRefsAboveBoundRadius(void* a1, void* a2);  // 1408aef80
extern "C" char* CombatDisableActionController_ctor(char* a1, char* a2);  // 1408bcb50
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* a1, unsigned* a2);  // 1408d9320
extern "C" void* CombatPathUtilities_CreateLandingPath(void* a1, float* a2, float a3, float a4, int a5, int a6);  // 1408eda70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
// 140ce2900
namespace {

struct HandlePair {
    unsigned int h;
    char* p;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            unsigned int prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

// retail packs this 4-byte (pad0C at +0xc): natural alignment put it at +0x10 and shifted the fields after it
#pragma pack(push, 4)
struct ObstacleData {
    float x;
    float y;
    float z;
    uint64_t pad0C;
    uint32_t pad14;
    float radius;
    uint64_t f1C;
};
#pragma pack(pop)
static_assert(sizeof(ObstacleData) == 0x24, "ObstacleData layout");
static_assert(offsetof(ObstacleData, pad0C) == 0xc, "ObstacleData layout");
static_assert(offsetof(ObstacleData, pad14) == 0x14, "ObstacleData layout");
static_assert(offsetof(ObstacleData, f1C) == 0x1c, "ObstacleData layout");

struct SmallArray128 {
    int cap;
    int pad04;
    char** data[128];
    unsigned int size;
    char extra[16];

    __forceinline SmallArray128() {
        cap = 0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallArray128() {
        if (cap >= 0 && data[0] != nullptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct HandlerObj {
    char pad[0x18];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline HandlerObj(char* arg) {
        CombatDisableActionController_ctor((char*)this, arg);
    }
};

}
// Opaque_1408aae50_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408aae50_subObj;
struct TESObjectREFR;
namespace {
struct Struct_1408aae50_refCtx;
// Struct_1408aae50_holder: a record only this function uses (the object at manager+0x158); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1408aae50_holder {
    unsigned char _pad_0[0x20];
    Struct_1408aae50_refCtx* unk20;  // 20
};
static_assert(sizeof(Struct_1408aae50_holder) == 0x28, "Struct_1408aae50_holder layout");
// Struct_1408aae50_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aae50_manager {
    unsigned char _pad_0[0x158];
    Struct_1408aae50_holder* unk158;  // 158
};
static_assert(sizeof(Struct_1408aae50_manager) == 0x160, "Struct_1408aae50_manager layout");
}
namespace {
// Struct_1408aae50_vres: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aae50_vres {
    unsigned char _pad_0[0x83];
    unsigned char unk83;  // 83
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408aae50_vres) == 0x88, "Struct_1408aae50_vres layout");
}
namespace {
// Struct_1408aae50_settings: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aae50_settings {
    unsigned char _pad_0[0x19C];
    float unk19C;                       // 19C
    float unk1A0;                       // 1A0
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_1408aae50_settings) == 0x1A8, "Struct_1408aae50_settings layout");
}
namespace {
}
namespace {
// Struct_1408aae50_refCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aae50_refCtx {
    unsigned char _pad_0[0x10];
    Struct_1408aae50_settings* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408aae50_refCtx) == 0xE0, "Struct_1408aae50_refCtx layout");
}
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" void Actor_RequestFlight(char* actor);  // 1406a42f0
extern "C" unsigned char Actor_HasRequestedFlight(char* self);  // 1406a4470
extern "C" char Actor_IsMidAction(Actor* self);  // 1406cba30
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" CombatPathT* CombatPathUtilities_CreatePath_ecc80(char* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" float CombatAIFormulas_CalcGroundAttackTime(char* a1);  // 1408f23e0
extern "C" float DAT_14324430c;
namespace {

struct RefPair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard_1408aae50 {
    char* ref;
    char* ptr;

    __forceinline RefGuard_1408aae50() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~RefGuard_1408aae50() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline void ReleaseObj(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408ab1d0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorGroundAttack by the code it comes from or goes to, field names from there)
struct Struct_1408ab1d0_self {
    void* path;                        // 00
    void* disableActionController;                        // 08
    unsigned char waitTimer[0x8];       // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatBehaviorGroundAttack::WaitTimer)
};
static_assert(sizeof(Struct_1408ab1d0_self) == 0x18, "Struct_1408ab1d0_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
// Struct_1408ab220_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorGroundAttack at the same offsets
struct Struct_1408ab220_self {
    void* path;                        // 00
    void* disableActionController;                        // 08
    float unk10;                        // 10
};
static_assert(sizeof(Struct_1408ab220_self) == 0x18, "Struct_1408ab220_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408aa950  name: CombatBehaviorGroundAttack::Enter  // src: FO4_PDB (order: between 1408aa8e0 and 1408ab1d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1179, here 1267)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408aa950: initializes pathing/avoidance obstacle data and avoidance handler for an actor/command
void CombatBehaviorGroundAttack::Enter() {
    SKD_FN(1408aa950);
    if (unsigned_CombatBehaviorGroundAttack_uiActiveCount > 1 || unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount > 1) {
        Struct_1408aa950_tls* tls = (Struct_1408aa950_tls*)((char**)__readgsqword(0x58))[_tls_index];
        char* mgr = tls->unk6A0;
        CombatBehaviorThread_SetStatus(mgr, (char*)1);
        CombatBehaviorThread_Ascend(mgr);
        return;
    }

    Struct_1408aa950_tls* tls = (Struct_1408aa950_tls*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408aa950_mgr* mgr = (Struct_1408aa950_mgr*)tls->unk6A0;
    Struct_1408aa950_ctx* ctx = (Struct_1408aa950_ctx*)((Struct_1408aa950_unk158*)mgr->unk158)->unk20;

    // first query handle: actor ref (inline ptr when handle is 0)
    Actor* actor;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int actorHandle;  // src: GUESS (medium)
    if (ctx->unkC8 != 0) {
        actor = (Actor*)ctx->unkD0;
        actorHandle = 0;
    } else {
        actorHandle = ctx->unk28;
        actor = nullptr;
    }

    HandlePair actorPair;
    actorPair.h = actorHandle;
    actorPair.p = (char*)actor;
    RefGuard actorGuard;
    if (actorHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorPair.h, &actorGuard.p);
        actor = (Actor*)actorGuard.p;
        mgr = (Struct_1408aa950_mgr*)tls->unk6A0;
    }
    Actor* actorSaved = actor;  // src: GUESS (medium)

    Struct_1408aa950_ctx2* ctx2 = (Struct_1408aa950_ctx2*)((Struct_1408aa950_unk158*)mgr->unk158)->unk20;
    // second query handle: target ref
    char* target;  // src: GUESS (medium)
    unsigned int targetHandle;  // src: GUESS (medium)
    if (ctx2->unkC8 != 0) {
        target = (char*)ctx2->unkD8;
        targetHandle = 0;
    } else {
        targetHandle = ctx2->unk2C;
        target = nullptr;
    }

    HandlePair targetPair;
    targetPair.h = targetHandle;
    targetPair.p = target;
    RefGuard targetGuard;
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetPair.h, &targetGuard.p);
        target = targetGuard.p;
    }
    char* targetSaved = target;  // src: GUESS (medium)

    float pos[3];
    if (!actor->IsMountedBy(g_pPlayer) ||
        (pos[0] = NiPoint3_ZERO, pos[1] = g_HighProcessData_ctor_float, pos[2] = g_HighProcessData_ctor_float_2,
         PlayerCharacter_IsValidMountLandingSpot((char*)g_pPlayer, target, pos))) {
        Struct_1408aa950_subctx* subctx = (Struct_1408aa950_subctx*)*(char**)(*(char**)(((Struct_1408aa950_unk6A0*)tls->unk6A0)->unk158 + 0x20) + 0x10);
        float xmm6_val = subctx->unk1A0;
        float xmm7_val = subctx->unk1A8;
        float xmm8_val = actor->GetBoundRadius();

        float pt[6];  // sub_1402f0b70 writes a qword at +0x10
        TESObjectREFR_GetWorldLocation(target, (unsigned*)pt);
        float vcall_res = actor->GetHeading(0);
        Struct_1408aa950_newPath* newPath = (Struct_1408aa950_newPath*)CombatPathUtilities_CreateLandingPath(actor, pt, vcall_res, xmm6_val, 1, 3);  // src: GUESS (medium)

        NiRefObject* oldPath = (NiRefObject*)this->path;  // src: GUESS (medium)
        if (((char*)oldPath) != (char*)newPath) {
            if (newPath) {
                _InterlockedIncrement((volatile long*)&newPath->unk08);
                actor = actorSaved;
                target = targetSaved;
            }
            this->path = newPath;
            if (oldPath) {
                if (_InterlockedExchangeAdd((volatile long*)&oldPath->_refCount, -1) == 1) {
                    oldPath->DeleteThis();
                }
                target = targetSaved;
                actor = actorSaved;
            }
        }

        ObstacleData obs1;
        obs1.x = pt[0];
        obs1.y = pt[1];
        obs1.z = pt[2];
        obs1.pad0C = 0;
        obs1.pad14 = 0;
        obs1.radius = xmm7_val;
        obs1.f1C = 0x447A0000ULL;
        CombatPath_AddPathRecord((char*)this->path, (unsigned*)&obs1);

        SmallArray128 arr;
        ProcessLists_CollectRefsAboveBoundRadius(ProcessLists_pInstance, &arr.cap);

        PlayerCharacter* g_ptr = g_pPlayer;
        PlayerCharacter* player = g_ptr;  // src: GUESS (confidence: low)
        if (g_ptr) {
            _InterlockedIncrement((volatile long*)&g_ptr->_refCount);
            actor = actorSaved;
            target = targetSaved;
        }
        player = g_ptr;
        BSTSmallArray_Push_aec00(&arr.cap, &player);

        unsigned int i = 0;
        unsigned int count = arr.size;
        if (count != 0) {
            char** heap_ptr = arr.data[0];
            do {
                char** base1 = (arr.cap < 0) ? (char**)arr.data : heap_ptr;
                if (base1[i] != (char*)actor) {
                    char** base2 = (arr.cap < 0) ? (char**)arr.data : heap_ptr;
                    if (base2[i] != target) {
                        char** base3 = (arr.cap < 0) ? (char**)arr.data : heap_ptr;
                        char** base4 = (arr.cap < 0) ? (char**)arr.data : heap_ptr;
                        Struct_1408aa950_elem* elem = (Struct_1408aa950_elem*)base4[i];
                        float r = Actor_GetBoundRadius(base3[i]);
                        ObstacleData obs2;
                        obs2.x = elem->unk54;
                        obs2.y = elem->unk58;
                        obs2.z = elem->unk5C;
                        obs2.pad0C = 0;
                        obs2.pad14 = 0;
                        obs2.radius = r + xmm8_val;
                        obs2.f1C = 0x447A0000ULL;
                        CombatPath_AddPathRecord((char*)this->path, (unsigned*)&obs2);
                        count = arr.size;
                        heap_ptr = arr.data[0];
                    }
                }
                ++i;
            } while (i < count);
        }

        CombatPath_Start((long long*)this->path);

        Struct_1408aa950_newHandler* newHandler = (Struct_1408aa950_newHandler*)(new HandlerObj((char*)actor));  // src: GUESS (medium)
        NiRefObject* oldHandler = (NiRefObject*)this->disableActionController;  // src: GUESS (medium)
        if (((char*)oldHandler) != (char*)newHandler) {
            if (newHandler) {
                _InterlockedIncrement((volatile long*)&newHandler->unk08);
            }
            this->disableActionController = newHandler;
            if (oldHandler) {
                if (_InterlockedExchangeAdd((volatile long*)&oldHandler->_refCount, -1) == 1) {
                    oldHandler->DeleteThis();
                }
            }
        }
    } else {
        CombatBehaviorAccessors_Fail(nullptr, nullptr);
    }
}

// sub_1408aae50  name: CombatBehaviorGroundAttack::Update  // src: FO4_PDB (order: between 1408aa8e0 and 1408ab1d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 914, here 877)
// Reconstruct sub_1408aae50: AI dialogue/greeting state update for actor handle
void CombatBehaviorGroundAttack::Update() {
    SKD_FN(1408aae50);
    CombatBehaviorGroundAttack* slot /* src: GUESS (low) */ = this;
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408aae50_manager* manager = (Struct_1408aae50_manager*)tlsData->unk6A0;  // src: GUESS (medium)
    Struct_1408aae50_refCtx* refCtx = manager->unk158->unk20;  // src: GUESS (medium)

    unsigned int handle1;  // src: GUESS (medium)
    Actor* ptr1;  // src: GUESS (medium) (the acting actor: later passed to Actor functions)
    if (refCtx->unkC8 != 0) {
        ptr1 = (Actor*)refCtx->unkD0;
        handle1 = 0;
    } else {
        handle1 = refCtx->unk28;
        ptr1 = nullptr;
    }

    RefPair pair1;
    pair1.handle = handle1;
    pair1.ptr = (char*)ptr1;

    RefGuard_1408aae50 guard1;  // src: GUESS (medium)
    if (handle1 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.handle, &guard1.ref);
        ptr1 = (Actor*)guard1.ref;
    }
    guard1.ptr = (char*)ptr1;

    CombatPath* curRef = (CombatPath*)slot->path;  // src: GUESS (medium)
    if (slot->waitTimer.targetTime == 0.0f) {
        if (curRef != nullptr) {
            curRef->Update();
            CombatPath* cur = (CombatPath*)slot->path;  // src: GUESS (medium)
            int state = cur->state;  // src: GUESS (medium)
            if (state == 5) {
                CombatBehaviorAccessors_Fail((char*)cur, nullptr);
            } else if ((unsigned int)(state - 1) > 2) {
                if (cur != nullptr) {
                    slot->path = nullptr;
                    ReleaseObj((char*)cur);
                }
            }
        } else {
            Actor* actor = (Actor*)guard1.ptr;  // src: GUESS (medium)
            unsigned int flags = (*(unsigned int*)&actor->actorState1 >> 18) & 7;  // src: COMMONLIB (ActorState1 bits 18..20 = flyState)
            if (flags == 0 && !Actor_HasRequestedFlight((char*)actor)) {
                Opaque_1408aae50_subObj* subObj = (Opaque_1408aae50_subObj*)slot->disableActionController;  // src: GUESS (medium)
                if (subObj != nullptr) {
                    slot->disableActionController = nullptr;
                    ReleaseObj((char*)subObj);
                }
                float res = CombatAIFormulas_CalcGroundAttackTime(guard1.ptr);  // src: GUESS (medium)
                slot->waitTimer.startTime = AITimer_fTimer;
                slot->waitTimer.targetTime = res;
            } else if (flags == 2) {
                CombatBehaviorThread_Ascend((char*)tlsData->unk6A0);
            }
        }
    } else {
        if (curRef != nullptr) {
            curRef->Update();
            CombatPath* cur = (CombatPath*)slot->path;  // src: GUESS (medium)
            int state = cur->state;  // src: GUESS (medium)
            if ((unsigned int)(state - 1) > 2 || CombatBehavior_CheckTargetChanged()) {
                CombatPathT* toRel = (CombatPathT*)slot->path;  // src: GUESS (medium)
                if (toRel != nullptr) {
                    slot->path = nullptr;
                    ReleaseObj((char*)toRel);
                }
            }
        } else {
            Struct_1408aae50_manager* manager2 = (Struct_1408aae50_manager*)tlsData->unk6A0;  // src: GUESS (medium)
            Struct_1408aae50_refCtx* refCtx2 = manager2->unk158->unk20;  // src: GUESS (medium)
            unsigned int handle2;  // src: GUESS (medium)
            TESObjectREFR* ptr2;  // src: GUESS (low) (the path target reference)
            if (refCtx2->unkC8 != 0) {
                ptr2 = (TESObjectREFR*)refCtx2->unkD8;
                handle2 = 0;
            } else {
                handle2 = refCtx2->unk2C;
                ptr2 = nullptr;
            }

            RefPair pair2;
            pair2.handle = handle2;
            pair2.ptr = (char*)ptr2;

            RefGuard_1408aae50 guard2;  // src: GUESS (medium)
            if (handle2 != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.handle, &guard2.ref);
                ptr2 = (TESObjectREFR*)guard2.ref;
                manager2 = (Struct_1408aae50_manager*)tlsData->unk6A0;
            }
            guard2.ptr = (char*)ptr2;

            Struct_1408aae50_settings* settings = manager2->unk158->unk20->unk10;  // src: GUESS (medium)
            float dist = settings->unk19C;  // src: GUESS (medium)
            Actor* actor = (Actor*)guard1.ptr;  // src: GUESS (medium)
            if (CombatUtilities_CalculateDistanceSquared_6a730(actor, ptr2) >= dist * dist) {
                float param3 = settings->unk1A0;  // src: GUESS (low)
                CombatPathT* newObj = CombatPathUtilities_CreatePath_ecc80((char*)actor, (long long)ptr2, param3, 3);  // src: GUESS (medium)
                CombatPathT* oldObj = (CombatPathT*)slot->path;  // src: GUESS (medium)
                if (oldObj != newObj) {
                    if (newObj != nullptr) {
                        _InterlockedIncrement((volatile long*)&newObj->_refCount);
                    }
                    slot->path = newObj;
                    if (oldObj != nullptr) {
                        ReleaseObj((char*)oldObj);
                    }
                }
                CombatPathT* curObj = (CombatPathT*)slot->path;  // src: GUESS (medium)
                Struct_1408aae50_vres* vres = (Struct_1408aae50_vres*)((char* (*)(void*))(*(CombatPathT_vtbl**)curObj)->GetRequest)(curObj);  // src: GUESS (low)
                vres->unk83 = (vres->unk83 & 0xFE) | 2;
                CombatPath_Start((long long*)slot->path);
            }
        }
    }

    if (slot->waitTimer.targetTime != 0.0f && (AITimer_fTimer - slot->waitTimer.startTime) > slot->waitTimer.targetTime) {
        Actor* actor = (Actor*)guard1.ptr;  // src: GUESS (medium)
        if (!Actor_IsMidAction(actor)) {
            if (Actor_CanFly(actor)) {
                CombatPath* cur = (CombatPath*)slot->path;  // src: GUESS (medium)
                if (cur != nullptr) {
                    slot->path = nullptr;
                    ReleaseObj((char*)cur);
                }
                Actor_RequestFlight(guard1.ptr);
                slot->waitTimer.targetTime = 0.0f;
            }
        }
    }
}

// sub_1408ab1d0  name: CombatBehaviorGroundAttack::SaveGame  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 61)
// sub_1408ab1d0: calls sub_140854fa0 on two object pointers from a1, then tail-calls sub_140736e90 on a1+0x10.
void CombatBehaviorGroundAttack::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ab1d0);
    Struct_1408ab1d0_self* self /* src: GUESS (medium) */ = (Struct_1408ab1d0_self*)this;
    // Visit the two object pointers stored at offsets 0 and 8 first (SaveObjectReference per the known-name list).
    CombatObject_Save(stream, self->path);
    CombatObject_Save(stream, self->disableActionController);
    // Tail call on the field at +0x10 (SaveGameVector2WithOffset per the known-name list).
    AITimer_SaveGame(&self->waitTimer, stream);
}

// sub_1408ab220  name: CombatBehaviorGroundAttack::LoadGame  // src: FO4_PDB (order: between 1408ab1d0 and 1408ab2d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 140, here 155)
void CombatBehaviorGroundAttack::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ab220);
    Struct_1408ab220_self* self /* src: GUESS (medium) */ = (Struct_1408ab220_self*)this;
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (result of sub_140855090)
    NiRefObject* oldRef = (NiRefObject*)self->path;  // src: GUESS (medium) (slot at +0 before overwrite)
    if (self->path != (void*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));  // addref new object
        self->path = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)  // release old object
            oldRef->DeleteThis();
    }
    CombatProjectileAimController* newRef2 = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (result of sub_140855090)
    NiRefObject* oldRef2 = (NiRefObject*)self->disableActionController;  // src: GUESS (medium) (slot at +8 before overwrite)
    if ((volatile long*)oldRef2 != (volatile long*)newRef2) {
        if (newRef2)
            _InterlockedIncrement((volatile long*)(&newRef2->_refCount));  // addref new object
        self->disableActionController = newRef2;
        if (oldRef2 && _InterlockedExchangeAdd((volatile long*)&oldRef2->_refCount, -1) == 1)  // release old object
            oldRef2->DeleteThis();
    }
    AITimer_LoadGame(&self->unk10, stream);
}
