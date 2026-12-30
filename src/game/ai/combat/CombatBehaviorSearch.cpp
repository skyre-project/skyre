// CombatBehaviorSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSearch.h
#include "types/CombatBehaviorSearch.h"
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "types/Struct_1408c78c0.h"
#include "types/CombatPath.h"
#include "types/Struct_1408c7060.h"
#include "types/Struct_1408c69a0.h"
#include "types/MemoryManager.h"
#include "types/Struct_1408ce460.h"
#include "types/NiRefObject.h"
#include "types/BSPathingRequest.h"
#include "types/PathingLockData.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESRace.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BSPathingLOSGridMap.h"
#include "skd_ints.h"
#include "array_element.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"

namespace {
// Struct_NavMeshPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NavMeshPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1408c69a0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c69a0_unk20_el {
    unsigned int actorHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_1408c7060_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c7060_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408c69a0_unk158_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c69a0_unk158_2 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_unk158_2) == 0x28, "Struct_1408c69a0_unk158_2 layout");
}
namespace {
// Struct_1408c69a0_obj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_obj1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int _refCount;                          // 08  src: GUESS (low) (field of CombatPath)
    unsigned char _pad_C[0x2C];
    unsigned char destination[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408c69a0_obj1) == 0x40, "Struct_1408c69a0_obj1 layout");
}
namespace {
// Struct_1408c69a0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_subObj {
    void* unk00;                        // 00
    unsigned char destination[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c69a0_subObj) == 0x50, "Struct_1408c69a0_subObj layout");
}
namespace {
// Struct_1408c69a0_v58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_v58 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_v58) == 0xC, "Struct_1408c69a0_v58 layout");
}
namespace {
// Struct_1408c69a0_v60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_v60 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_v60) == 0xC, "Struct_1408c69a0_v60 layout");
}
namespace {
// Struct_1408c69a0_v68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_v68 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_v68) == 0xC, "Struct_1408c69a0_v68 layout");
}
namespace {
struct Struct_1408c69a0_searchCtx;
}
namespace {
// Struct_1408c69a0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c69a0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c69a0_searchCtx* unk20;  // 20
};
static_assert(sizeof(Struct_1408c69a0_unk158) == 0x28, "Struct_1408c69a0_unk158 layout");
}
namespace {
// Struct_1408c69a0_e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c69a0_e0 {
    unsigned char _pad_0[0x80];
    unsigned char refCount[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_e0) == 0x88, "Struct_1408c69a0_e0 layout");
}
namespace {
// Struct_1408c69a0_ptr0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c69a0_ptr0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c69a0_ptr0) == 0x10, "Struct_1408c69a0_ptr0 layout");
}
namespace {
// Struct_1408c69a0_t6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c69a0_t6a0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c69a0_t6a0) == 0x160, "Struct_1408c69a0_t6a0 layout");
}
// Opaque_1408c69a0_e0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c69a0_e0;
namespace {
// Struct_1408c69a0_tctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_tctx {
    unsigned char _pad_0[0x28];
    unsigned int lockId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408c69a0_tctx) == 0x30, "Struct_1408c69a0_tctx layout");
}
namespace {
// Struct_1408c69a0_currentThread: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c69a0_currentThread {
    unsigned char _pad_0[0x158];
    Struct_1408c69a0_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c69a0_currentThread) == 0x160, "Struct_1408c69a0_currentThread layout");
}
namespace {
// Struct_1408c69a0_searchCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c69a0_searchCtx {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int isActorCached;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c69a0_searchCtx) == 0xD8, "Struct_1408c69a0_searchCtx layout");
}
struct TESObjectREFR;
struct IAllocatorFunctor;
extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1417f4248;
extern "C" float DAT_141937980;
extern "C" char vtbl_141964b18[];
extern "C" char vtbl_141964e48[];
extern "C" float DAT_1420a3b50;
extern "C" float DAT_14324430c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float BGSWorldLocation_GetDistanceSquared(const float* self, const float* pos2);  // 1402a0ef0
extern "C" unsigned char Actor_GetCurrentPathfindingGoal_a6ff0(void* self, void* param_2);  // 1406a6ff0
extern "C" unsigned int CombatGroup_SetSearchingMember(Struct_1408c69a0* self, long long refr);  // 14081ea00
extern "C" void* CombatGroup_FindSearchLocation(char* self, char* other, int a3, float a4);  // 14081ea50
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void* CombatSearchLockData_delete(void* self, char releaseFlag);  // 1408cbf60
extern "C" unsigned long long CombatPathT_GetRequest_cd1d0(char* a);  // 1408cd1d0
extern "C" Struct_1408ce460* VCombatPathDestinationNone_ctor(char* self, char* src);
extern "C" void CombatPathingGoalPolicySearch_dtor(char* self);  // 1408ce7d0
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
// 140ce0cb0
namespace {

struct RefHolder {
    char* p;
    __forceinline RefHolder() : p(nullptr) {}
    __forceinline ~RefHolder() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct SearchArea {
    unsigned int unk0;
    unsigned int pad4;
    void* ptr8;
    float* arrData;
    unsigned int arrCap;
    unsigned int pad1C;
    unsigned int arrBase[2];
    float x;
    float y;
    float z;
    unsigned int pad34;
    uint64_t unk38;
};

struct SearchAreaRAII {
    SearchArea data;
    __forceinline ~SearchAreaRAII() {
        CombatPathingGoalPolicySearch_dtor((char*)&data);
    }
};

struct TempSearchInfo {
    Struct_1408c69a0_ptr0* ptr0;
    char area[64];
    __m128i unk48;
};

struct AllocFunc {
    void* vtbl;
    void* alloc;
};

}
namespace {
// Struct_1408c7060_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7060_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7060_unk158) == 0x28, "Struct_1408c7060_unk158 layout");
}
namespace {
// Struct_1408c7060_tlsObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7060_tlsObj {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7060_tlsObj) == 0x160, "Struct_1408c7060_tlsObj layout");
}
namespace {
// Struct_1408c7060_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7060_unk00 {
    unsigned char _pad_0[0xE0];
    char* unkE0;  // E0
};
static_assert(sizeof(Struct_1408c7060_unk00) == 0xE8, "Struct_1408c7060_unk00 layout");
}
namespace {
// Struct_1408c7060_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c7060_p {
    unsigned char _pad_0[0x28];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7060_p) == 0x30, "Struct_1408c7060_p layout");
}
namespace {
// Struct_1408c7060_proc2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7060_proc2 {
    Struct_1408c7060_unk00* combatGroup;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7060_proc2) == 0x8, "Struct_1408c7060_proc2 layout");
}
namespace {
// Struct_1408c7060_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7060_proc {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c7060_proc) == 0xD8, "Struct_1408c7060_proc layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_1420a3b08;
extern "C" float DAT_1420a3b20;
extern "C" float DAT_1420a3b38;
extern "C" void CombatBehaviorSearch_Enter(Struct_1408c7060* a);  // 1408c69a0
extern "C" unsigned char CombatPath_GetPathDestination(CombatPath* self, void* a2);  // 1408d9290
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetNavMesh(char* self, void** pp);  // 1411b6e50
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" char BSPathingLOSGridMap_IsLocationSeen(BSPathingLOSGridMap* self, char* a2);  // 141200bc0
// 141200bc0
namespace {

struct PathQuery {
    float x;
    float y;
    float z;
    char pad0C[0x1C];
    uint16_t triIndex;
    char pad2A[0x36];

    __forceinline PathQuery() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~PathQuery() { BSPathingLocation_dtor_b6ab0(this); }
};

struct HandleAndPtr {
    unsigned handle;
    unsigned pad;
    float* ptr;
};

struct RefGuard {
    char* p;
    char* copy;

    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = (char*)&((Struct_NavMeshPtr_p*)p)->unk20[0];
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct NavMeshPtr {
    char* p;

    __forceinline NavMeshPtr() : p(nullptr) {}
    __forceinline ~NavMeshPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_NavMeshPtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408c7380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7380_self {
    void* path;                        // 00  src: GUESS (low)
    float searchTimer;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408c7380_self) == 0x10, "Struct_1408c7380_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
// Struct_1408c73c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c73c0_self {
    void* aimController;                        // 00  src: GUESS (low)
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408c73c0_self) == 0x10, "Struct_1408c73c0_self layout");
}
extern "C" void AITimer_LoadGame(void* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream /* src: GUESS (medium) */);  // 140855090

// sub_1408c69a0  name: CombatBehaviorSearch::Enter  // src: LE_MAP (?Enter@CombatBehaviorSearch@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408c69a0: updates combat search target / lock data and initializes search controller
void CombatBehaviorSearch::Enter() {
    SKD_FN(1408c69a0);
    Struct_1408c7060* searchBase = (Struct_1408c7060*)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408c69a0_currentThread* tls_currentThread = (Struct_1408c69a0_currentThread*)tls->currentThread;
    // per-thread combat search context
    Struct_1408c69a0_searchCtx* searchCtx = (tls_currentThread->behaviorContext)->unk20;  // src: GUESS (low)

    struct {
        unsigned int h;
        unsigned int pad;
        char* p;
    } hpair;

    if (searchCtx->isActorCached != 0) {
        hpair.p = (char*)searchCtx->cachedAttacker;
        hpair.h = 0;
    } else {
        hpair.h = searchCtx->attackerHandle;
        hpair.p = nullptr;
    }

    RefHolder mainRef;
    Actor* targetRef = (Actor*)hpair.p;
    if (hpair.h != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hpair.h, &mainRef.p);
        targetRef = (Actor*)mainRef.p;
        tls_currentThread = (Struct_1408c69a0_currentThread*)tls->currentThread;
    }

    Struct_1408c69a0* groupState = (Struct_1408c69a0*)*(char**)tls_currentThread->behaviorContext->unk20;

    float posBuf[36];
    targetRef->GetWorldLocation(posBuf);

    struct {
        float x, y, z, w;
        uint64_t extra;
    } sphere;

    if (groupState->unkE0 != nullptr &&
        (sphere.x = groupState->unk100,
         sphere.y = groupState->unk104,
         sphere.z = groupState->unk108,
         sphere.extra = groupState->unk110,
         BGSWorldLocation_GetDistanceSquared(posBuf, &sphere.x) <= kFloat_6p710886e7)) {
        if (groupState->searchingMemberHandle == 0) {
            float vx = NiPoint3_ZERO;
            float vy = g_HighProcessData_ctor_float;
            float vz = g_HighProcessData_ctor_float_2;

            Struct_1408c78c0* found = (Struct_1408c78c0*)CombatGroup_FindSearchLocation((char*)groupState, (char*)targetRef, 0, kFloat_NegMax);
            if (found != nullptr) {
                char* fowner = (char*)found->unk10;
                if (fowner == (char*)targetRef->GetSpace()) {
                    vx = ((float*)found)[0];
                    vy = *(float*)&found->unk04;
                    vz = *(float*)&found->unk08;
                }
            }

            unsigned int tmpId;
            SearchAreaRAII sa;
            sa.data.unk0 = *((Actor*)targetRef)->GetActorHandle(&tmpId);
            Opaque_1408c69a0_e0* groupTable = (Opaque_1408c69a0_e0*)groupState->unkE0;
            sa.data.ptr8 = groupTable;
            if (groupTable != nullptr) {
                _InterlockedIncrement((volatile long*)((Struct_1408c69a0_e0*)groupTable)->refCount);
            }
            BSTArrayHeapAllocator_ctor((char*)&sa.data.arrData);
            BSTArrayBase_ctor((char*)sa.data.arrBase);
            sa.data.x = vx;
            sa.data.y = vy;
            sa.data.z = vz;
            sa.data.unk38 = 0;

            uint32_t count = groupState->unk30;
            for (uint32_t i = 0; i < count; ++i) {
                float pt[3];
                *(uint64_t*)&pt[0] = 0;
                pt[2] = 0.0f;

                unsigned int elemHandle = ARRAY_ELEMENT(Struct_1408c69a0_unk20_el, groupState->unk20, i)->actorHandle;
                Actor* elemRef = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&elemHandle, (char**)&elemRef);
                if (elemRef != nullptr) {
                    if (Actor_GetCurrentPathfindingGoal_a6ff0(elemRef, pt)) {
                        AllocFunc af;
                        af.vtbl = vtbl_1417e16e8;
                        af.alloc = &sa.data.arrData;
                        unsigned int idx = BSTArrayBase_AddUninitialized(sa.data.arrBase, (IAllocatorFunctor*)&af, sa.data.arrCap, 0xC);
                        af.vtbl = vtbl_1417e1408;
                        if (idx != 0xFFFFFFFF) {
                            float* dst = sa.data.arrData + idx * 3;
                            dst[0] = pt[0];
                            dst[1] = pt[1];
                            dst[2] = pt[2];
                        }
                    }
                }
                if (elemRef != nullptr) {
                    volatile long* rc = (volatile long*)&elemRef->_refCount;
                    if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                        char* sub = (char*)&static_cast<BSHandleRefObject&>(*elemRef);
                        ((NiRefObject*)sub)->DeleteThis();
                    }
                }
            }

            union {
                __m128i vec;
                struct {
                    uint64_t q0;
                    uint16_t w4;
                    uint8_t b10;
                    uint8_t b11;
                } f;
            } zero128;
            zero128.f.q0 = 0;
            zero128.f.w4 = 0;
            zero128.f.b11 = 0;

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Struct_1408c69a0_obj1* obj1 = (Struct_1408c69a0_obj1*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);
            uint32_t ehFlags = 0;
            TempSearchInfo tsi;
            if (obj1 != nullptr) {
                tsi.ptr0 = nullptr;
                VCombatPathDestinationNone_ctor(tsi.area, (char*)&sa.data);
                tsi.unk48 = zero128.vec;
                ehFlags = 0x10;
                CombatPath_ctor(obj1, targetRef);
                Struct_1408c69a0_subObj* subObj = (Struct_1408c69a0_subObj*)&obj1->destination;
                subObj->unk00 = tsi.ptr0;
                if (tsi.ptr0 != nullptr) {
                    _InterlockedIncrement((volatile long*)(tsi.ptr0)->unk08);
                }
                VCombatPathDestinationNone_ctor((char*)&subObj->destination, tsi.area);
                _mm_storeu_si128((__m128i*)&subObj->unk48, tsi.unk48);
                obj1->vtbl = vtbl_141964e48;
            } else {
                obj1 = nullptr;
            }

            if (ehFlags & 0x10) {
                ehFlags &= ~0x10u;
                CombatPathingGoalPolicySearch_dtor(tsi.area);
                if (tsi.ptr0 != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)(tsi.ptr0)->unk08, -1) == 1) {
                        ((PolymorphicObject*)tsi.ptr0)->DeletingDtor(1);
                    }
                }
            }

            CombatPath_BuildRequest((long long*)obj1, nullptr, nullptr, nullptr);
            CombatPath_SetSpeed_d95e0(obj1, 1);

            NiRefObject* oldObj = searchBase->path;
            if (((char*)oldObj) != (char*)obj1) {
                if (obj1 != nullptr) {
                    _InterlockedIncrement((volatile long*)&obj1->_refCount);
                }
                searchBase->path = (CombatPath*)obj1;
                if (oldObj != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                        oldObj->DeleteThis();
                    }
                }
            }

            PathingLockData* lockHolder = nullptr;
            Struct_1408c69a0_v68* lockPrimary = nullptr;
            Struct_1408c69a0_v60* lockSecondary = nullptr;
            Struct_1408c69a0_v58* lockTertiary = nullptr;
            char** lockArg = nullptr;

            TESRace* actorProcess = targetRef->race;
            if ((actorProcess->data.flags >> 20) & 1) {
                lockSecondary = nullptr;
                ehFlags |= 4;
                lockTertiary = nullptr;
                lockArg = (char**)&lockTertiary;
                ehFlags |= 8;
            } else {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                PathingLockData* lockData = (PathingLockData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
                if (lockData != nullptr) {
                    Struct_1408c69a0_t6a0* t6a0 = (Struct_1408c69a0_t6a0*)tls->currentThread;
                    Struct_1408c69a0_tctx* tctx = (Struct_1408c69a0_tctx*)((Struct_1408c69a0_unk158_2*)t6a0->behaviorContext)->combatController;
                    unsigned int lockId = tctx->lockId;
                    lockData->Construct_1404e2480(&lockId, 1);
                    *(void**)lockData = vtbl_141964b18;
                } else {
                    lockData = nullptr;
                }
                lockHolder = lockData;
                if (lockData != nullptr) {
                    _InterlockedIncrement((volatile long*)&lockData->_refCount);
                }
                ehFlags |= 1;
                lockPrimary = (Struct_1408c69a0_v68*)lockData;
                if (lockData != nullptr) {
                    _InterlockedIncrement((volatile long*)&lockData->_refCount);
                }
                lockArg = (char**)&lockPrimary;
                ehFlags |= 2;
            }

            CombatPath* curObj = searchBase->path;
            BSPathingRequest* res28 = (BSPathingRequest*)curObj->GetRequest();
            res28->SetActorLockData((Struct_1411cbe20*)lockArg);

            if (ehFlags & 8) {
                ehFlags &= ~8u;
                if (lockTertiary != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)&lockTertiary->refCount, -1) == 1) {
                        ((PolymorphicObject*)lockTertiary)->DeletingDtor(1);
                    }
                }
            }
            if (ehFlags & 4) {
                ehFlags &= ~4u;
                if (lockSecondary != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)&lockSecondary->refCount, -1) == 1) {
                        ((PolymorphicObject*)lockSecondary)->DeletingDtor(1);
                    }
                }
            }
            if (ehFlags & 2) {
                ehFlags &= ~2u;
                if (lockPrimary != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)&lockPrimary->refCount, -1) == 1) {
                        ((PolymorphicObject*)lockPrimary)->DeletingDtor(1);
                    }
                }
            }
            if (ehFlags & 1) {
                if (lockHolder != nullptr) {
                    if (_InterlockedExchangeAdd((volatile long*)&lockHolder->_refCount, -1) == 1) {
                        ((PolymorphicObject*)lockHolder)->DeletingDtor(1);
                    }
                }
            }

            // CombatPath::Start on the controller's path object
            searchBase->path->Start();
            CombatGroup_SetSearchingMember(groupState, (long long)targetRef);
            float checkTime = fCombatSearchCheckDestinationTime;
            float stampTime = AITimer_fTimer;
            searchBase->checkStartTime = stampTime;
            searchBase->checkInterval = checkTime;
        }
    } else {
        // no valid search target: reset the combat thread
        char* t6a0 = (char*)tls->currentThread;
        CombatBehaviorThread_SetStatus(t6a0, (char*)1);
        CombatBehaviorThread_Ascend(t6a0);  // CombatBehaviorThread::Ascend
    }
}

// sub_1408c7060  name: CombatBehaviorSearch::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorSearch::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch> jumps to it)
// sub_1408c7060: updates actor pathing/navmesh proximity check and triggers state transition
void CombatBehaviorSearch::Update() {
    SKD_FN(1408c7060);
    Struct_1408c7060* self /* src: GUESS (medium) */ = (Struct_1408c7060*)this;
    CombatPath* target = self->path;  // src: GUESS (medium) (first field of self)
    if (!target) {
        CombatBehaviorSearch_Enter(self);
        return;
    }

    target->Update();
    int state = self->path->state;  // src: GUESS (medium) (state enum, value 5 is special)
    if (state == 5) {
        char* tlsObj = tls_currentThread;  // src: GUESS (medium) (thread-local actor/thread object)
        ((void (*)(char* a, bool b))CombatBehaviorThread_SetStatus)(tlsObj, true);
        CombatBehaviorThread_Ascend(tlsObj);
        return;
    }
    if ((unsigned int)(state - 1) > 2) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    PathQuery query;  // src: GUESS (medium) (path query with position and triangle index)
    if ((AITimer_fTimer - self->checkStartTime) > self->checkInterval &&
        CombatPath_GetPathDestination(self->path, &query)) {
        Struct_1408c7060_tlsObj* tlsObj = (Struct_1408c7060_tlsObj*)tls_currentThread;  // src: GUESS (medium) (thread-local actor/thread object)
        Struct_1408c7060_proc* proc = (Struct_1408c7060_proc*)((Struct_1408c7060_unk158*)tlsObj->behaviorController)->combatController;  // src: GUESS (medium) (process/state object)
        float* targetPtr;  // src: GUESS (medium) (target position pointer)
        unsigned handle;  // src: GUESS (medium) (target pointer handle)
        if (proc->cacheCount != 0) {
            targetPtr = (float*)proc->targetPtr;
            handle = 0;
        } else {
            handle = proc->attackerHandle;
            targetPtr = nullptr;
        }

        HandleAndPtr hp;  // src: GUESS (medium) (handle plus raw pointer pair)
        hp.handle = handle;
        hp.ptr = targetPtr;

        RefGuard refGuard;  // src: GUESS (medium) (ref-counted guard, released in destructor)
        if (handle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &refGuard.p);  // BSPointerHandle::get
            targetPtr = (float*)refGuard.p;
        }
        refGuard.copy = (char*)targetPtr;

        float dz = targetPtr[0x17] - query.z;  // src: GUESS (medium) (offset delta)
        float dy = targetPtr[0x16] - query.y;  // src: GUESS (medium) (offset delta)
        float dx = targetPtr[0x15] - query.x;  // src: GUESS (medium) (offset delta)
        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) (squared distance)
        float maxDist = fCombatSearchCheckDestinationDistanceMax;  // src: GUESS (medium) (max distance constant)
        if (distSq < maxDist * maxDist &&
            BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&query) &&
            BSPathingLocation_HasNavMeshData((char*)&query)) {
            Struct_1408c7060_proc2* proc2 = (Struct_1408c7060_proc2*)((Struct_1408c7060_unk158_b*)(((Struct_1408c7060_tlsObj*)tls_currentThread)->behaviorController))->combatController;  // src: GUESS (medium) (process/state object)
            BSPathingLOSGridMap* navObj = (BSPathingLOSGridMap*)(proc2->combatGroup)->unkE0;  // src: GUESS (medium) (navmesh object)
            if (navObj && BSPathingLOSGridMap_IsLocationSeen(navObj, (char*)&query)) {
                NavMeshPtr navMesh;  // src: GUESS (medium) (navmesh reference, released in destructor)
                if (BSPathingLocation_GetNavMesh((char*)&query, (void**)&navMesh.p)) {
                    uint8_t count = 0;  // src: GUESS (medium) (count of valid edges in triangle)
                    uint16_t* edgePtr = (uint16_t*)(((Struct_1408c7060_p*)navMesh.p)->triangles + 6 + ((uint64_t)query.triIndex << 4));  // src: GUESS (medium) (triangle edge index cursor)
                    u64 rem = 3;  // src: GUESS (high) (three edges per triangle)
                    do {
                        uint8_t nextCount = count + 1;  // src: GUESS (medium) (running count)
                        if (*edgePtr == 0xFFFF) {
                            nextCount = count;
                        }
                        count = nextCount;
                        ++edgePtr;
                        --rem;
                    } while (rem != 0);

                    float threshold;  // src: GUESS (medium) (distance threshold per edge count)
                    if (count == 1) {
                        threshold = fCombatSearchCheckDestinationDistanceMin;
                        if (distSq > threshold * threshold) {
                            goto done_nav;
                        }
                    } else if (count == 2) {
                        threshold = fCombatSearchCheckDestinationDistanceMid;
                        if (distSq > threshold * threshold) {
                            goto done_nav;
                        }
                    }
                }
                CombatBehaviorThread_Ascend(tls_currentThread);
            done_nav:;
            }
        }

        float nextInterval = fCombatSearchCheckDestinationTime;  // src: GUESS (medium) (next check interval)
        self->checkStartTime = AITimer_fTimer;
        self->checkInterval = nextInterval;
    }
}

// sub_1408c7380  name: CombatBehaviorSearch::SaveGame  // src: FO4_PDB (order: between 1408c6470 and 1408c9b10; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// self's first qword is a VObj*, and self+8 is passed on as a float block
// the float block at self+8 is saved last, via a tail call
// sub_1408c7380: calls sub_140854fa0(stream, *(a1)) then tail-calls sub_140736e90(a1+8, stream).
void CombatBehaviorSearch::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c7380);
    Struct_1408c7380_self* self /* src: GUESS (medium) */ = (Struct_1408c7380_self*)this;
    CombatObject_Save(stream, self->path);
    return AITimer_SaveGame(&self->searchTimer, stream);
}

// sub_1408c73c0  name: CombatBehaviorSearch::LoadGame  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 83, here 92)
void CombatBehaviorSearch::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c73c0);
    Struct_1408c73c0_self* self /* src: GUESS (high) */ = (Struct_1408c73c0_self*)this;
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(stream);  // src: GUESS (medium) result of the lookup on stream
    NiRefObject* oldPtr = (NiRefObject*)self->aimController;  // src: GUESS (medium) previous pointer held at self+0
    if (self->aimController != (void*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));  // acquire ref on new object (refcount at +8)
        self->aimController = newPtr;
        // drop the old reference; last owner runs the vtable release at slot 1
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    AITimer_LoadGame(&self->timer, stream);
}
