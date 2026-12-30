// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/VATS.h"
#include "slot_call.h"
#include "types/hkMemoryAllocator.h"
#include "types/UI.h"
#include "polymorphic_object.h"
#include <float.h>
#include "types/_enums.h"
#include "types/PlayerControls.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/ActorValueOwner.h"
#include "types/BSHandleRefObject.h"
#include <math.h>
#include "types/bhkCharacterController.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "types/TESRace.h"
#include "types/Struct_1406e66a0.h"
#include "types/TESForm.h"
#include "mem_ref_release_array_helpers.h"
#include "action_data_stack.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/Struct_1407dbc80.h"
#include "types/Explosion.h"
#include "types/InventoryEntryData.h"
#include "types/TESImageSpaceModifier.h"
#include "types/Struct_1406ca640.h"
#include "types/Struct_14067f1d0.h"
#include "types/CombatController.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/MagicItem.h"
#include "types/BSFadeNode.h"
#include "types/BGSBodyPartData.h"
#include "types/MagicCaster.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_p_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
}

namespace {
// Struct_140679a70_140679a70: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140679a70_140679a70 {
    unsigned char _pad_0[0x20];
    void* handleRefObject;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x90];
    void* actorValueOwner;  // B8  src: GUESS (medium)
};
}

namespace {
// Struct_InteractionHolder_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_InteractionHolder_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1405d6400_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d6400_unk00 {
    unsigned char _pad_0[0x19D];
    unsigned char unk19D;  // 19D
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0xA8];
    void* unkA8;  // A8
};
}

namespace {
// Struct_1406d61e0_Data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406d61e0_Data {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1406ca640_unk28: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406ca640_unk28 {
    unsigned char _pad_0[0x40];
    float knockForce;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_1406ca640_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406ca640_p {
    unsigned char _pad_0[0x20];
    unsigned char refCount[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1406794c0_handleValid_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406794c0_handleValid_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1406794c0_handleValid_p) == 0xC, "Struct_1406794c0_handleValid_p layout");
}

namespace {
// Struct_1406ca640_form: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406ca640_form {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ca640_form) == 0x18, "Struct_1406ca640_form layout");
}

namespace {
// Struct_1406ca640_w: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406ca640_w {
    unsigned char _pad_0[0x19D];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ca640_w) == 0x19E, "Struct_1406ca640_w layout");
}

namespace {
// Struct_1406794c0_handleValid_DAT_1421a4280_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406794c0_handleValid_DAT_1421a4280_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1406794c0_handleValid_DAT_1421a4280_el) == 0x10, "Struct_1406794c0_handleValid_DAT_1421a4280_el layout");
}

struct PlayerControls;
struct ProcessLists;
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
extern "C" bool TESObjectREFR_SetMarkerReserved(TESForm* self, unsigned int slotIndex, Actor* targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" void AIProcess_ClearFurniture(long long self, Actor* param_2);  // 14071fec0
extern "C" unsigned char AIProcess_CalculateFurnitureEntryPointandAnimation(long long self, long long* param_2);  // 140725400
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct RefGuard {
    long long p;
    ~RefGuard() {
        if (p) {
            int r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" float DAT_141b5be28;
extern "C" __m128 sincosf_a8050(float ang);  // 1415a8050
extern "C" void hkpAllRayHitTempCollector_ctor(void* collector);  // 1406b9ee0
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
extern "C" bhkWorld* TESObjectCELL_GetbhkWorld(void* p);  // 1402be9b0
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(void* p);  // 1402236d0
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* p);  // 1402eece0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420aa298;
extern "C" __m128 DAT_1419ba670;
extern "C" char DAT_1417fde48[];
extern "C" char DAT_1420bce00[];
namespace {
struct Collector {
    void* vt;
    void* pad;
    char* data;
    int size;
    int capFlags;
    char inl[0x300];  // +0x20: inline storage; ctor sub_1406b9ee0 initialises the object to +0x318 (retail room 0x370)
    Collector() { hkpAllRayHitTempCollector_ctor(this); }
    ~Collector() {
        vt = hkpAllRayHitTempCollector_vftable;
        size = 0;
        if (capFlags >= 0) {
            void* alloc = *(void**)hkContainerTempAllocator_s_alloc;
            ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)(hkContainerTempAllocator_s_alloc, data, (capFlags & 0x3fffffff) * 0x60);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
struct RayIn {
    __m128 from;
    __m128 to;
    char hit;
    char p1[3];
    unsigned filter;
    char p2[0x18];
    float one;
    unsigned m1a, m1b;
    unsigned p3;
    unsigned m2;
    char p4[0x1c];
    unsigned z70;
    char p5[0xc];
    unsigned long long z80;
    char p6[8];
    __m128 v90;
    unsigned long long a0, a8, b0;
    void* b8;
    char c0;
};
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
inline __m128 mk(float x, float y, float z) {
    __m128 a;
    a.m128_i32[3] = 0;
    a = _mm_move_ss(a, _mm_set_ss(x));
    a = _mm_shuffle_ps(a, a, 0xE1);
    a = _mm_move_ss(a, _mm_set_ss(y));
    a = _mm_shuffle_ps(a, a, 0xC6);
    a = _mm_move_ss(a, _mm_set_ss(z));
    return _mm_shuffle_ps(a, a, 0xC9);
}
}
extern "C" void* MovementParameters_delete(void* self, char deleteFlags);  // 1404726d0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" unsigned BSPathEventManager_AddRequest(char* self, unsigned long long hashKey);  // 141211840
extern "C" char* DAT_1432309f0;
extern "C" void* vtbl_1418cc528[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((PolymorphicObject*)this)->DeletingDtor(1);
        }
    }
};

template <typename T>
struct SmartPtr {
    T* ptr;

    __forceinline SmartPtr(T* p) : ptr(p) {
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
    }
    __forceinline ~SmartPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
            }
        }
    }
};

struct Obj100 {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    char pad10[0xE8];
    RefObj* fieldF8;

    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        MovementParameters_delete(p, 0);
    }

    __forceinline Obj100() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

struct MovementParameters_tu {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    int pad24;

    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        MovementParameters_delete(p, 0);
    }

    __forceinline MovementParameters_tu(float a3, float v12, float v16, float v14) {
        refCount = 0;
        vtbl = vtbl_1418cc528;
        f10 = a3;
        f14 = v12;
        f18 = v16;
        f1C = a3;
        f20 = v14;
    }
};

}
extern "C" char DAT_1421a4280[];
extern "C" float DAT_14209ff50;
extern "C" float DAT_14209ff08;
extern "C" float DAT_14209ff20;
extern "C" long long DAT_1431df300;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned char Actor_HasInteraction(Actor* self);  // 1406bdf20
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, long long* p);  // 1402e6710
extern "C" bool RefrInteraction_IsInteractionTarget_8c670(char* self, TESObjectREFR* handle);  // 14078c670
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" unsigned* AIProcess_GetDoorActivated(AIProcess* self, unsigned* outHandle);  // 1406ff1b0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" unsigned char Actor_Request360LOS(Actor* self, Actor* a, unsigned b);  // 1406a2460
namespace {
inline void releaseCounted(TESObjectREFR* o) {
    if (o && ((_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*o)))->DeleteThis();
}
inline bool handleValid(unsigned h) {
    unsigned idx = h & 0xFFFFF;
    unsigned e = ((Struct_1406794c0_handleValid_DAT_1421a4280_el*)BSPointerHandleManager_5_HandleEntries)[idx].unk00;
    if (!(e & 0x4000000)) return false;
    if ((e & 0x3F00000) != (h & 0x3F00000)) return false;
    Struct_1406794c0_handleValid_p* p = (Struct_1406794c0_handleValid_p*)((Struct_1406794c0_handleValid_DAT_1421a4280_el*)BSPointerHandleManager_5_HandleEntries)[idx].unk08;
    return (p->unk08 >> 11) == idx;
}
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned range);  // 140ce44e0
extern "C" void* AIProcess_ctor(void* mem);  // 1406e66a0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void ProcessLists_AddActorToTempChangeList(void* lists, Actor* actor);  // 1407812e0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* out, TESObjectREFR* ref);  // 14017e4b0
extern "C" void ProcessLists_AddReference(void* lists, unsigned* handle, int kind);  // 14077a890
extern "C" void sub_140728730(char* process);
extern "C" long long Actor_EndDeferredKill(char* actor, int a2);  // 1406cc950
extern "C" char DAT_1420b6ad8[];
extern "C" char DAT_1420b6ac0[];
extern "C" char DAT_14331c458[];
extern "C" ProcessLists* DAT_14219e570;

namespace {
struct AllocTagScope {
    unsigned saved;
    __forceinline explicit AllocTagScope(unsigned tag) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~AllocTagScope() { core1_tlsAllocTag = saved; }
};

__forceinline void* Allocate(size_t bytes) {
    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
}

__forceinline float RandomBetween(float least, float most) {
    const float range = most - least;
    return range * (float)(long long)BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) * (1.0f / 4294967296.0f) + least;
}
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)());
extern "C" PlayerControls* DAT_1431a5698;
extern "C" int DAT_143243dc8;
extern "C" char DAT_143243dc0[];
extern "C" char str_14191d488[];
extern "C" void dtor_1417998a0();
extern "C" void** AIProcess_GetCurrentWeapon(void*, int);  // 140720660
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void TESActionData_Process(void*);  // 14078db80
namespace {
typedef void* (*Vf3f0)(void*, int);
typedef void (*Vf670)(void*, void*);
}
extern "C" void* vtbl_14191df30[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void MagicTarget_Dispel_d0ed0(void*, void*, unsigned*, char*);  // 1405d0ed0
extern "C" void* ExtraDataList_GetExtraAliasInstanceArray(void*);  // 1401728d0
namespace {
struct Spell {
    virtual void v0();
    __forceinline unsigned Type() { return ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)this)->GetSpellType)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
    __forceinline char* Data() { return ((char* (*)(void*))(*(const TESObjectREFR_vtbl**)this)->Set3D)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
};
static __forceinline bool IsAbilityType(unsigned t) {
    return t <= 10 && ((0x412u >> t) & 1);
}
struct SpellList {
    Spell** data;
    char pad[0x10];
    unsigned size;
};
struct Visitor {
    virtual ~Visitor() {}
    char* actor;
    __forceinline Visitor(char* a) {
        *(void**)this = vtbl_14191df30;
        actor = a;
    }
};
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int Actor_InitializeChairBedQuickPosition(Actor* p);  // 1406790a0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct RefGuard_14077df10 {
    char* p;
    RefGuard_14077df10() : p(0) {}
    __forceinline ~RefGuard_14077df10() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);  // src: GUESS (medium) refcount value before release
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1406ca640_hub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca640_hub {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];  // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ca640_hub) == 0x5E0, "Struct_1406ca640_hub layout");
}
namespace {
// Struct_1406ca640_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ca640_n {
    void* limbIndex;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ca640_n) == 0x10, "Struct_1406ca640_n layout");
}
namespace {
// Struct_1406ca640_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ca640_h {
    unsigned char _pad_0[0x18];
    unsigned int aggressorHandle;                 // 18  src: GUESS (medium)
    unsigned int attackerHandle;                 // 1C  src: GUESS (low)
    unsigned int sourceHandle;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* attackData;                        // 28  src: GUESS (medium)
    void* form;                        // 30  src: GUESS (low)
    void* criticalSpell;                        // 38  src: GUESS (medium)
    void* combatSpell;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float dmg;                        // 50  src: GUESS (low)
    float phys;                        // 54  src: GUESS (low)
    float unk58;                        // 58
    float stag;                        // 5C  src: GUESS (low)
    unsigned char _pad_60[0x8];
    float staggerMagnitude;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    float sneakAttackBonus;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    float push;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    unsigned int hitFlags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1406ca640_h) == 0x88, "Struct_1406ca640_h layout");
}
#define BIT(x, n) ((unsigned char)((x) >> (n)) & 1)
extern "C" unsigned DAT_143230774;
extern "C" char* DAT_1431df2c0;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_14219e5c0;
extern "C" void* DAT_143242650;
extern "C" void* DAT_1432543f0;
extern "C" void* DAT_143243338;
extern "C" const char* DAT_1420af6c8;
extern "C" const char* DAT_1420af698;
extern "C" const char* DAT_1420af6b0;
extern "C" char str_141817260[];
extern "C" char str_14191d478[];
extern "C" char str_14191d468[];
extern "C" float DAT_1420a6ef0, DAT_1420a6f08, DAT_1420a5d98, DAT_1420a5d80, DAT_1420a6ba8;
extern "C" float DAT_1420a97a0, DAT_1420a97b8, DAT_1420a9788, DAT_1420a9770, DAT_1420a9818, DAT_1420a9800;
extern "C" float DAT_1420ccac8, DAT_1420a72e0, DAT_1420a72f8, DAT_143275608;
extern "C" unsigned DAT_1420a6080;
extern "C" char DAT_1420b6a18, DAT_1420b6e68;
extern "C" void Actor_ClearLastHitData(Actor*);  // 1406cb8b0
extern "C" void TaskQueueInterface_QueueRefcountedTask(void*, Actor*, void*);  // 140667d80
extern "C" void AIProcess_SetLastHitData(void*, void*);  // 140727990
extern "C" void BSTEventSource_Event_SendEvent_d1330(void*, void*);  // 1406d1330
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char*, const char*, bool);  // 140991a30
extern "C" void* CriticalHit_GetEventSource();  // 1406d1750
extern "C" void sub_1406d10f0(void*, void*);
extern "C" char Actor_GetKillQueued(Actor*);  // 140677c40
extern "C" char Actor_GetEssential(Actor*, int);  // 140674000
extern "C" void MagicTarget_StartSpell(void*, void*);  // 1405d2490
extern "C" void Actor_HandleKillBlowRecharge(void*, Actor*, void*, MagicItem*, unsigned);  // 1406d9c70
extern "C" void* Actor_GetBodyPartData(Actor*);  // 140671af0
extern "C" void** Explosion_GetAffectedLimbArray(void*, TESObjectREFR*);  // 1407e8ad0
extern "C" void BGSEntryPoint_HandleEntryPoint(int, ...);  // 14038cff0
extern "C" void ExtraDataList_GetLevCreaOriginalBase(void*);  // 140169670
extern "C" float Actor_GetSpeedMult(Actor*);  // 140679d00
extern "C" void TaskQueueInterface_QueueWeaponKillForce(void*, void*);  // 140669610
extern "C" void Actor_DoWeaponKillForce_cecb0(void*, void*, float, float, float*, float*, bool, void*);  // 1406cecb0
extern "C" char Actor_IsTalking(Actor*);  // 1406754b0
extern "C" char Actor_IsinDialogue(Actor*);  // 1406a15e0
extern "C" char AIProcess_GetGreetingFlag(void*);  // 1406f5250
extern "C" char Actor_IsKnockedDown(void*);  // 140687a20
extern "C" void Actor_Recoil(Actor*, bool);  // 14069fb20
extern "C" void Actor_Stagger(Actor*, float, void*);  // 14069fc00
extern "C" void Actor_BlockHit(Actor*);  // 14069fa60
extern "C" void CombatDialogueManager_StartDialogue_17110(void*, Actor*, void*, int, int, bool, CombatController*);  // 140817110
extern "C" float sub_14041f850(void*);
extern "C" TESImageSpaceModifier* sub_1406d0c10();
extern "C" void ImageSpaceModifierInstanceForm_Trigger_a3940(void*, float, BSFadeNode*);  // 1402a3940
extern "C" void Rumble_AddDiscreteRumble(int, float, float);  // 140cee260
extern "C" float CombatFormulas_GetKnockbackSpeed(void*, int);  // 14041f9e0
extern "C" void NiPoint3_Unitize(float*);  // 1402b6540
extern "C" void* Actor_GetCharController(void*);  // 140675310
extern "C" void bhkCharacterController_SetVelocityModifier(bhkCharacterController*, float*, float);  // 141065f50
extern "C" void BSPhysicsHitHandler_Hit(void*, void*, void*);  // 1407dc2e0
extern "C" unsigned Actor_CalcRestrictions(Actor*, float);  // 1406a5f80
extern "C" void Actor_CreateBlood(Actor*, float, void*);  // 14069e1e0
extern "C" void Actor_CreateBloodOnWeapon(void*, float, void*, Actor*);  // 14069f4e0
extern "C" void TaskQueueInterface_PostMessage8(void*, void*, void*);  // 140667e60
extern "C" void Actor_DoCombatSpellApply(void*, void*, TESForm*);  // 1406cc990
extern "C" char ActorCause_IsValid(void*);  // 140441ea0
extern "C" char AIProcess_GetMiddleHigh_PreventCombat(void*);  // 140727d70
extern "C" int Actor_GetActorAggression(void*);  // 14069d160
extern "C" void CombatController_CallState_60f50(void*, void*, float);  // 140560f50
namespace {
struct ActorPtr {
    char* p;
    __forceinline ActorPtr(unsigned h) : p(0) { ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, this); }
    __forceinline ~ActorPtr() {
        if (p) ReleaseRef(p);
    }
};
struct RefPtr {
    char* p;
    __forceinline RefPtr(unsigned h) : p(0) { ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&h, this); }
    __forceinline RefPtr(unsigned* h, int) : p(0) { ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h, this); }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct CopyRef {
    char* p;
    __forceinline CopyRef(char* q) : p(q) {
        if (p) _InterlockedIncrement(&((HRef*)&((Struct_p_p_2*)p)->unk20[0])->rc);
    }
    __forceinline ~CopyRef() {
        if (p) ReleaseRef(p);
    }
};
struct HitEvent {
    CopyRef target;
    CopyRef cause;
    unsigned source;
    unsigned projectile;
    unsigned char flags;
    __forceinline HitEvent(char* t, char* c, unsigned s) : target(t), cause(c), source(s), projectile(0) {}
};
struct CritEvent {
    char* aggr;
    void* weapon;
    bool sneak;
};
template <int off, class R>
static __forceinline R VC(void* o) { return ((R(*)(void*))(*(void***)o)[off / 8])(o); }
typedef char (*Vf4c8)(void*, int);
static __forceinline float AV(char* a, int id) {
    void** o = (void**)(a + 0xb8);
    return ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)o)->GetActorValue)(o, id);  // class: GUESS (confidence: medium) (read, not recorded)
}
static __forceinline float AVBase(char* a, int id) {
    void** o = (void**)(a + 0xb8);
    return ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)o)->GetBaseActorValue)(o, id);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

// sub_1406794c0  name: Actor::ReserveFurniture  // src: FO4_PDB (order: between 140679460 and 1406797a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 215, here 201)
// sub_1406794c0: validates a1->0xf8 state, runs callee chain, then dispatches sub_1402ff520 with fallback sub_14071fec0.
char Actor::ReserveFurniture(TESObjectREFR* refData /* src: GUESS (low) */) {
    SKD_FN(1406794c0);
    AIProcess* processBits = this->currentProcess;  // src: GUESS (medium) raw AIProcess* at 0xF8
    if (processBits && processBits->processLevel > 1)
        return 0;
    unsigned outKey;  // src: GUESS (low)
    // resolves the reference handle (TESObjectREFR::GetHandle)
    unsigned* resolved = refData->GetHandle(&outKey);  // src: GUESS (low)
    AIProcess_SetFurniture((char*)this->currentProcess, (char*)this, (char*)resolved);
    if (*AIProcess_GetOccupiedFurniture((AIProcess*)(*(long long*)&this->currentProcess), &outKey) == BSUntypedPointerHandle_16_10_hNull || !AIProcess_CalculateFurnitureEntryPointandAnimation((long long)this->currentProcess, (long long*)this))
        return 0;
    unsigned dispatchArg = ((AIProcess*)*(long long*)&this->currentProcess)->GetCurrentFurnitureMarkerID_1407253c0();  // src: GUESS (low)
    // links the reference to the actor (TESObjectREFR::SetLinkedRef)
    bool dispatched = TESObjectREFR_SetMarkerReserved(refData, dispatchArg, this, 1, 0);  // src: GUESS (medium)
    if (!dispatched)
        AIProcess_ClearFurniture((long long)this->currentProcess, this);  // fallback: AIProcess::ClearFurniture
    return dispatched;
}

// sub_140679590  name: Actor::ClearFurnitureReservation  // src: LE_MAP (?ClearFurnitureReservation@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140679590: if a1->[0xf8] is set, resolve a handle, dispatch it, then release the held refcounted object.
void Actor::ExitFurniture() {
    SKD_FN(140679590);
    AIProcess* process = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (medium) AIProcess* loaded from this+0xF8
    if (process) {
        alignas(8) char handleBuf[4];  // src: GUESS (medium) sub_140725300 callee stores a dword handle
        unsigned* handleRef = AIProcess_GetOccupiedFurniture(process, (unsigned*)handleBuf);  // src: GUESS (medium) (the occupied furniture's handle)
        TESObjectREFR* heldRef = 0;  // src: GUESS (medium) (the furniture reference)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRef, (char**)&heldRef);
        RefGuard guard{(long long)heldRef};  // src: GUESS (medium)
        if (heldRef) {
            int dispatchArg = ((AIProcess*)*(long long*)&this->currentProcess)->GetCurrentFurnitureMarkerID_1407253c0();  // src: GUESS (low)
            TESObjectREFR_SetMarkerReserved(heldRef, dispatchArg, this, 0, 0);
        }
        AIProcess_ClearFurniture((long long)this->currentProcess, this);
    }
}

// sub_140679a00  name: Actor::GetActorValuePercentage  // src: FO4_PDB (order: between 1406797c0 and 140679d50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 99, here 99)
// sub_140679a00: returns (obj->vf8(a2) / obj->vf10(a2)) with 1.0f fallback when the divisor is 0; obj = self+0xB8
// ActorValueOwner vtable is not in the shown headers, so its slots are called through raw casts.
// vf8 = GetActorValue, vf10 = GetPermanentActorValue; retail keeps a2 in EDX for the first call.
float Actor::GetActorValuePercentage(uint32_t actorValue /* src: GUESS (high) */) {
    SKD_FN(140679a00);
    ActorValueOwner* actorValueOwner = (ActorValueOwner*)&(((Struct_VATS_target*)this)->unkB8);  // src: GUESS (medium)
    float permanentValue = actorValueOwner->GetPermanentActorValue(actorValue);  // src: GUESS (medium)
    if (permanentValue == 0.0f)
        return kFloat_1_copy10;
    return actorValueOwner->GetActorValue(actorValue) / permanentValue;
}

// sub_140679a70  name: Actor::GetStaminaPercentage  // src: FO4_PDB (?GetStaminaPercentage@Actor@@QEAAMXZ, matched within its source file (tools: small pool), confidence: medium: score 17.8, gap 14.0)
// sub_140679a70 -- ratio of two actor-value-like readings (current/max) from a looked-up holder; 1.0 if usable, else 0.0
float Actor::GetStaminaPercentage() {
    SKD_FN(140679a70);
    Actor* h = 0;  // src: GUESS (medium) (refcounted Actor from GetControllingActor)
    float r;  // src: GUESS (medium) (result: 1.0 or 0.0)
    if (this->GetControllingActor(&h)) {
        float oneValue = kFloat_1_copy10;  // src: GUESS (medium) (1.0 constant)
        ActorValueOwner* sub = (ActorValueOwner*)&(((Struct_140679a70_140679a70*)h)->actorValueOwner);  // src: GUESS (medium) (ActorValueOwner interface at +0xB8)
        float a = sub->GetPermanentActorValue(0x1a);  // src: GUESS (low) (stamina max)
        float ratio;  // src: GUESS (low) (current / max)
        if (a == 0.0f)
            ratio = oneValue;
        else
            ratio = sub->GetActorValue(0x1a) / a;
        r = (fabsf(ratio) > 0.0001f) ? oneValue : 0.0f;
    } else
        r = 0.0f;
    if (h) {
        // release the handle reference; destroy the handle when the count hits zero
        if (((_InterlockedExchangeAdd((long*)&h->_refCount, -1) - 1) & 0x3ff) == 0) {
            BSHandleRefObject* o = (BSHandleRefObject*)&(((Struct_140679a70_140679a70*)h)->handleRefObject);  // src: GUESS (medium) (BSHandleRefObject base of h)
            o->DeleteThis();
        }
    }
    return r;
}

// sub_140679b50  name: Actor::GetHealthPercentage  // src: FO4_PDB (?GetHealthPercentage@Actor@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 7.2)
// sub_140679b50 -- ratio getter on the sub-object at +0xb8: vslot2(0x18) is the divisor,
// vslot1(0x18) the numerator; returns 1.0 when the divisor is zero.
float Actor::GetHealthPercentage() {
    SKD_FN(140679b50);
    ActorValueOwner* valueOwner = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base at +0xB8)
    float divisor = valueOwner->GetPermanentActorValue(0x18);  // src: COMMONLIB (slot 2; used as divisor below)
    if (divisor != 0.0f) return valueOwner->GetActorValue(0x18) / divisor;
    return 1.0f;
}

// sub_1406a0470  name: Actor::GetVATSAreaFree  // src: LE_MAP (?GetVATSAreaFree@Actor@@QAEMPAVTESObjectREFR@@M@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406a0470 -- cast a short ray from the object's position (scaled to Havok units, 0.0142875) along the
// heading derived from (virtual +0x520 value + a3), collect all hits into an hkpAllRayHitTempCollector, and
// return the distance fraction (scaled by 10000) of the first hit whose resolved owner is neither null nor the
// caster; FLT_MAX when none.
float Actor::GetVATSAreaFree(float unusedArg /* src: GUESS (low) */, float headingOffset /* src: GUESS (medium) */) {
    SKD_FN(1406a0470);
    float posX = this->data.location.x;  // src: GUESS (high)
    float posY = this->data.location.y;  // src: GUESS (high)
    float posZ = fVATSSmartCameraCheckHeight + this->data.location.z;  // src: GUESS (medium)
    float baseHeading = this->GetHeading(0);  // src: GUESS (medium)
    __m128 dir = sincosf_a8050(baseHeading + headingOffset);  // src: GUESS (medium)
    float dirX = dir.m128_f32[0];  // src: GUESS (medium)
    float dirY = _mm_shuffle_ps(dir, dir, 1).m128_f32[0];  // src: GUESS (medium)
    float dirLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dirX * dirX + dirY * dirY)));  // src: GUESS (medium)
    float unitX, unitY;  // src: GUESS (medium)
    if (dirLen > 0.000001f) {
        float invLen = 1.0f / dirLen;  // src: GUESS (medium)
        unitX = dirX * invLen;
        unitY = dirY * invLen;
    } else {
        unitX = 0.0f;
        unitY = 0.0f;
    }
    bool hitFound = false;  // src: GUESS (high)
    float hitFraction = 3.4028234663852886e+38f;  // src: GUESS (medium)
    RayIn rayIn;  // src: GUESS (medium)
    rayIn.hit = 0;
    rayIn.one = 1.0f;
    rayIn.m1a = rayIn.m1b = 0xFFFFFFFFu;
    rayIn.z70 = 0;
    rayIn.m2 = 0xFFFFFFFFu;
    rayIn.z80 = 0;
    rayIn.a0 = 0;
    rayIn.a8 = 0;
    rayIn.b0 = 0;
    rayIn.c0 = 0;
    rayIn.from = mk(posX * 0.0142875f, posY * 0.0142875f, posZ * 0.0142875f);
    rayIn.v90 = kVec4_Zero_copy2;
    rayIn.to = mk((unitX * 10000.0f + posX) * 0.0142875f, (posY + unitY * 10000.0f) * 0.0142875f, posZ * 0.0142875f);
    unsigned collisionLayer = 0;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        bhkCharacterController* procObj = AIProcess_GetCharController(process);  // src: GUESS (medium)
        if (procObj) {
            unsigned layerOut;  // src: GUESS (low)
            procObj->GetCollisionFilterInfo(&layerOut);
            collisionLayer = layerOut;
        }
    }
    rayIn.filter = (collisionLayer & 0xFFFF0000u) | 0x27;
    Collector collector;  // src: GUESS (medium)
    rayIn.b8 = &collector;
    rayIn.a0 = 0;
    rayIn.b0 = 0;
    rayIn.a8 = 0;
    bhkWorld* world = TESObjectCELL_GetbhkWorld(g_pPlayer->parentCell);  // src: GUESS (high)
    world->PickObject(&rayIn);
    int hitIndex = 0;  // src: GUESS (medium)
    unsigned long long hitOffset = 0;  // src: GUESS (medium)
    do {
        if (hitIndex >= collector.size) break;
        float hitFrac = *(float*)(collector.data + hitOffset + 0x10);  // src: GUESS (medium)
        char* hitBody = *(char**)(collector.data + hitOffset + 0x50);  // src: GUESS (medium)
        TESObjectREFR* hitOwner = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject(hitBody);  // src: GUESS (medium)
        Ref ownerRef;  // src: GUESS (medium)
        ownerRef.p = TESObjectREFR_FindReferenceFor3D(hitOwner);
        if (ownerRef.p) _InterlockedIncrement((volatile long*)(ownerRef.p + 0x28));
        char* hitSubShape = (*(char*)(hitBody + 0x28) == 1) ? hitBody + *(signed char*)(hitBody + 0x20) : 0;  // src: GUESS (low)
        if (hitOwner && hitSubShape && ownerRef.p != (char*)this) {
            hitFound = true;
            hitFraction = hitFrac * 10000.0f;
        }
        ++hitIndex;
        hitOffset += 0x60;
    } while (!hitFound);
    return hitFraction;  // src: GUESS (low)
}

// sub_1406a9950  name: Actor::SetPathfindingGoalWithEvent  // src: LE_MAP (?SetPathfindingGoalWithEvent@Actor@@QAEIAAVTESObjectREFR@@M@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406a9950: allocates and initializes a movement request with MovementParameters and dispatches it
unsigned Actor::SetPathfindingGoalWithEvent(TESObjectREFR* goalTarget /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1406a9950);
    unsigned res = 0xFFFFFFFF;

    SmartPtr<Obj100> pObj(new Obj100());
    Obj100* requestObj = pObj.ptr;

    {
        SmartPtr<Obj100> argObj(requestObj);
        TESObjectCELL* targetCell = goalTarget->parentCell;  // src: GUESS (confidence: high)
        TESWorldSpace* worldSpace = goalTarget->GetWorldSpace();  // src: GUESS (confidence: high)
        this->BuildRequest(&argObj, &goalTarget->data.location, targetCell, worldSpace, -1.0f, nullptr);
    }

    if (scale >= 0.0f && scale <= 1.0f) {
        float* raceFloats = (float*)this->race;

        float inverseSpeed = 1.0f;
        if (raceFloats && fabsf(raceFloats[0x57]) > 0.0001f)
            inverseSpeed = 1.0f / raceFloats[0x57];

        float inverseTurn = 1.0f;
        if (raceFloats && fabsf(raceFloats[0x49]) > 0.0001f)
            inverseTurn = 1.0f / raceFloats[0x49];

        float inverseStep = 1.0f;
        if (raceFloats && fabsf(raceFloats[0x48]) > 0.0001f)
            inverseStep = 1.0f / raceFloats[0x48];

        SmartPtr<MovementParameters_tu> pParams(new MovementParameters_tu(scale, inverseStep, inverseTurn, inverseSpeed));
        MovementParameters_tu* movementParams = pParams.ptr;

        if (movementParams)
            _InterlockedIncrement(&movementParams->refCount);

        RefObj* oldF8 = requestObj->fieldF8;
        if ((RefObj*)movementParams != oldF8) {
            if (movementParams)
                _InterlockedIncrement(&movementParams->refCount);
            requestObj->fieldF8 = (RefObj*)movementParams;
            if (oldF8)
                oldF8->DecRef();
        }

        if (movementParams) {
            if (_InterlockedExchangeAdd(&movementParams->refCount, -1) == 1)
                ((PolymorphicObject*)movementParams)->DeletingDtor(1);
        }

        bool goalAccepted;
        {
            SmartPtr<Obj100> argObj2(requestObj);
            goalAccepted = Actor_SetPathfindingGoal_a56b0(this, (char**)&argObj2);
        }

        if (goalAccepted)
            res = BSPathEventManager_AddRequest(BSPathEventManager_pInstance, (unsigned long long)requestObj);
    }

    return res;
}

namespace head_track {

const int kLargeRace = 3;  // src: COMMONLIB (RACE_SIZE: kExtraLarge)
const float kPi = 3.1415927f;

__forceinline bool IsPlayer(const Actor* actor) { return (long long)actor == TESObjectREFR_pPlayerRefr; }

__forceinline bool IsLarge(const Actor* actor) { return (int)actor->race->data.raceSize == kLargeRace; }

struct ReferenceHolder {
    char* p;
    __forceinline ReferenceHolder() : p(nullptr) {}
    __forceinline ~ReferenceHolder() { releaseCounted((TESObjectREFR*)p); }
};

struct InteractionHolder {
    long long p;
    __forceinline InteractionHolder() : p(0) {}
    __forceinline ~InteractionHolder() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_InteractionHolder_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

// Is the target the actor that this one is bound to, or somebody they do something with? Counts for anything but a living, loaded actor, and for themselves.
__forceinline bool SharesAct(Actor* actor, TESObjectREFR* target) {
    const unsigned int kDisabled = 1u << 11;  // src: COMMONLIB (TESForm::RecordFlags)
    InteractionHolder interaction;
    if ((void*)actor == (void*)target)
        return true;
    if (target->formType != FormType::kActorCharacter || target->formFlags & kDisabled || !target->Get3D2())
        return true;
    ReferenceHolder bound;
    BSPointerHandleManagerInterface_GetSmartPointer(&actor->cartHandle, &bound.p);
    return (char*)target == bound.p || (Actor_HasInteraction(actor) && TESObjectREFR_GetInteraction(actor, &interaction.p) && RefrInteraction_IsInteractionTarget_8c670((char*)interaction.p, target));
}

__forceinline bool IsTracked(Actor* actor, TESObjectREFR* target) {
    if (actor->currentProcess && AIProcess_QTalkingtoPC((char*)actor->currentProcess))
        return true;
    unsigned handle[2];
    unsigned* const tracked = actor->currentProcess->GetHeadtrackTarget(handle);
    ReferenceHolder pointer;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(tracked, &pointer.p);
    return (char*)target == pointer.p;
}

__forceinline bool IsDoorInUse(Actor* actor, TESObjectREFR* target) {
    unsigned handle[2];
    unsigned* const door = AIProcess_GetDoorActivated(actor->currentProcess, handle);
    ReferenceHolder pointer;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(door, &pointer.p);
    return (char*)target == pointer.p;
}

__forceinline float NormalizedAngle(float angle) {
    if (angle > kPi)
        angle += -2.0f * kPi;
    if (angle < -kPi)
        angle += 2.0f * kPi;
    return angle;
}

__forceinline bool IsInFurniture(const Actor* actor) {
    const unsigned int kSitSleepState = 0xF << 14;  // src: COMMONLIB (ActorState1)
    return (*(const unsigned int*)&actor->actorState1 & kSitSleepState) != 0;
}

__forceinline bool Notices(Actor* actor, Actor* other, bool isTracked) {
    const bool isInSight = actor->RequestLOS(other, 3) != 0;
    const bool isInSightAllAround = Actor_Request360LOS(actor, other, 3) != 0;
    const int detection = (int)actor->RequestDetectionLevel(other, 3);
    if (!IsPlayer(actor) && detection <= 0)
        return false;
    if ((void*)other == (void*)g_pPlayer && isTracked && !isInSightAllAround)
        return false;
    return !actor->IsMoving() || isInSight;
}

}  // namespace head_track

// sub_1406acdc0  name: Actor::CanHeadTrack  // src: FO4_PDB (order: between 1406acc90 and 1406ad340; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1164, here 1390)
// Can the actor turn their head to this one? Not to somebody they ride or share an act with, and only as far and as wide as heads go. With `checkCombat` also only
// to somebody whom they notice.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char Actor::CanHeadTrack(TESObjectREFR* target /* src: GUESS (high) */, char checkCombat /* src: GUESS (medium) */) {
    SKD_FN(1406acdc0);
    using namespace head_track;
    bhkCharacterController* const controller = this->currentProcess ? AIProcess_GetCharController(this->currentProcess) : nullptr;
    Actor* const other = target->formType == FormType::kActorCharacter ? (Actor*)target : nullptr;
    const bool isBound = other && (handleValid(other->cartHandle) || handleValid(this->cartHandle));
    ReferenceHolder rider;
    if (other && this->GetMountedBy(&rider.p) && rider.p == (char*)other) return false;
    if (!IsPlayer(this) && controller) {
        const float fromCamera = controller->lodDistance;
        const float limit = IsLarge(this) ? fAIMaxLargeCreatureHeadTrackDistance : fAIMaxHeadTrackDistanceFromPC;
        if (fromCamera < 0.0f || fromCamera > limit) return false;
    }
    if (SharesAct(this, target)) return false;

    float way[3];
    way[2] = target->data.location.z - this->data.location.z;
    way[1] = target->data.location.y - this->data.location.y;
    way[0] = target->data.location.x - this->data.location.x;
    const float distanceSquared = target->GetDistanceSqFromReference(this, false, true);
    const bool isTracked = IsTracked(this, target);
    const float farthest = IsLarge(this) ? fAIMaxLargeCreatureHeadTrackDistance : fAIMaxHeadTrackDistance;
    if (distanceSquared > farthest * farthest) return false;
    const float kNear = 100.0f;
    if (distanceSquared < kNear * kNear && !isBound && (void*)target != (void*)g_pPlayer && !IsDoorInUse(this, target)) return false;

    const float widest = isTracked ? kPi : kPi * 2.0f / 3.0f;
    const float angle = NormalizedAngle(NiPoint3_GetZAngleFromVector(way) - this->data.angle.z);
    if (!(fabsf(angle) <= widest) && !isBound) return false;
    if (!other || isBound) return true;
    if (!IsPlayer(this) && !IsPlayer(other) && IsInFurniture(this) && IsInFurniture(other)) return false;
    return !checkCombat || Notices(this, other, isTracked);
}

// sub_1406af650  name: Actor::ConstructorInitialize  // src: FO4_PDB (order: between 1406aeff0 and 1406b00b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 923, here 889)
// The second half of the constructor: gives a new actor its start values, a mover and an AI process. With registerActor it is also
// put on the list of the actors that the game works through each frame.
// locals: src: GUESS (confidence: high) (named from their use)
long long Actor::ConstructorInitialize(bool registerActor /* src: GUESS (medium) */) {
    SKD_FN(1406af650);
    const unsigned int kNoHandle = BSUntypedPointerHandle_16_10_hNull;
    AllocTagScope tag(0x68);
    this->actorMover = nullptr;
    this->castPowerItems = 0;
    this->formFlags |= 0x200000;
    this->race = nullptr;
    this->equippedWeight = -1.0f;
    this->lastUpdate = -1.0f;
    this->lastSeenTime = 0;
    this->criticalStage = 0;
    this->boolFlags = 0;
    this->boolBits = 0x10602182;
    this->SetSpeakingDone(true);

    this->boolBits |= 0x20000000;
    this->actorState2.weaponState |= 0x1000;
    this->boolFlags = (this->boolFlags & ~7u) | 0x104;
    this->myKiller = kNoHandle;
    this->headTrackNewTargetTimer = 0;
    this->updateTargetTimer = RandomBetween(*(const float*)fUpdateDelaySecondsMin_HeadTracking, *(const float*)fUpdateDelaySecondsMax_HeadTracking);
    this->visibilityFlags &= ~0xFu;
    this->editorLocation = nullptr;
    this->editorLocForm = nullptr;
    this->editorLocRot = 0.0f;
    this->editorLocCoord = *(const clib::NiPoint3*)NiPoint3_ZERO;
    this->checkMyDeadBodyTimer = 0.0f;
    this->CreateActorMover();
    this->OnArmorActorValueChanged();

    this->actionValue = 0;
    this->timerOnAction = 0.0f;
    this->emotionType = 0;
    this->emotionValue = 0;
    this->package = nullptr;
    this->currentProcess = nullptr;
    this->dialogueItemTarget = 0;
    this->soundCallBackSet = -1;
    this->voiceTimer = -1.0f;
    this->combatController = nullptr;
    void* const memory = Allocate(sizeof(AIProcess));
    this->currentProcess = memory ? (AIProcess*)AIProcess_ctor(memory) : nullptr;

    if (registerActor && TaskQueueInterface_ShouldUseTaskQueue()) {
        ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, this);
    } else if (registerActor) {
        const unsigned int kRefCountMask = 0x3FF;  // an object without references gets no handle
        unsigned int handle = kNoHandle;
        if (this->_refCount & kRefCountMask) BSPointerHandleManager_GetHandle(&handle, this);
        ProcessLists_AddReference(ProcessLists_pInstance, &handle, 3);
    }

    for (ActorMagicCaster*& caster : this->magicCasters) caster = nullptr;
    for (MagicItem*& spell : this->selectedSpells) spell = nullptr;
    this->selectedPower = nullptr;
    this->exclusiveBranch = nullptr;
    this->cartHandle = kNoHandle;
    this->vendorFaction = nullptr;
    this->calculateVendorFactionTimer.timeStamp = -FLT_MAX;
    this->intimidateBribeDayStamp = 0x7FFFFFFF;
    this->speakingEmotionValue = 50;
    this->underWaterTimer = 0.0f;
    this->raceSwitchFlags &= ~5;
    this->boolFlags &= ~8u;
    if (this->currentProcess && this->currentProcess->processLevel <= 1) sub_140728730((char*)this->currentProcess);
    return Actor_EndDeferredKill((char*)this, 0);
}

// sub_1406c8830  name: Actor::StopAttack  // src: LE_MAP (?StopAttack@Actor@@QAEXXZ, matched by unique string "attackStop")
// sub_1406c8830 -- clear an actor's pending attack state (top nibble of +0xc8) when it has a
// process (+0xf8).  States 9/10: the player additionally notifies sub_1407ae440(DAT_1431a5698,
// 0x34, 2); the nibble is cleared and, if the process's current package (sub_140720660) is of
// kind 7 or 9, vfunc 0x670 is tail-called with vfunc 0x3f0(self, 0).  Other non-zero states:
// fire the "attackStop" action (function-local magic-static BSFixedString DAT_143243dc0)
// through a stack TESActionData (ActionInput base ctor sub_1401f3a20 / dtor sub_1401f3900,
// string pair at +0x28) via sub_14078db80, then clear the nibble.
void Actor::StopAttack() {
    SKD_FN(1406c8830);
    if (!this->currentProcess) return;
    unsigned attackState = ((Actor*)((void**)this))->actorState1.lifeState;  // src: GUESS (medium) (attack state word, top nibble = state)
    if ((attackState >> 28) == 0) return;
    if ((attackState >> 28) - 9 <= 1) {
        if ((char*)this == ((char*)TESObjectREFR_pPlayerRefr)) {
            PlayerControls_pInstance->DoAction(0x34, 2);
            attackState = ((Actor*)((void**)this))->actorState1.lifeState;
        }
        ((Actor*)((void**)this))->actorState1.lifeState = attackState & 0xfffffff;
        if (!this->currentProcess) return;
        void** pk = (void**)this->currentProcess->GetCurrentWeapon(0);  // src: GUESS (medium) (process current package)
        if (!pk || !*pk) return;
        unsigned char packageKind = ((Struct_1405d6400_unk00*)(*pk))->unk19D;  // src: GUESS (high) (package kind, compared with 7 and 9)
        if (packageKind != 7 && packageKind != 9) return;
        void** vt = *(void***)this;  // src: GUESS (high) (object vtable)
        void* r = this->GetBiped1(false);  // src: GUESS (low) (result of vfunc 0x3f0, passed to 0x670)
        ((void (*)(void*, void*))((const Actor_vtbl*)vt)->DetachArrow)(this, r);
        return;
    }
    {
        if (Actor_StopAttack_guard > _Init_thread_epoch) {
            _Init_thread_header(&Actor_StopAttack_guard);
            if (Actor_StopAttack_guard == -1) {
                BSFixedString_ctor_b0f90(g_strattackStop, str_attackStop);
                atexit(dtor_1417998a0);
                _Init_thread_footer(&Actor_StopAttack_guard);
            }
        }
        ActionData d(1, (void**)this, BGSDefaultObjectManager_GetDefaultObject(0x40), 0);  // src: GUESS (medium) (stack attackStop action data)
        BSFixedString_assign_b11e0(&d.s, g_strattackStop);
        TESActionData_Process(&d);
        ((Actor*)((void**)this))->actorState1.lifeState &= 0xfffffff;
    }
}

// sub_1406d61e0  name: Actor::DispelPermanentMagic  // src: FO4_PDB (?DispelPermanentMagic@Actor@@QEAAX_N0000@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406d61e0 -- dispel/re-apply an actor's ability-type spells.  For each spell of the
// race/base list (+0x40 -> +0xa8) when `fromBase`, and of the added-spell list (+0x1f8 ->
// +0x48) when `fromAdded`, whose spell type (vfunc 0x298) is 1, 4 or 10 (ability/disease/
// addiction mask 0x412) -- and, for base spells, whose effect-setting flags (vfunc 0x360)+4
// lack 0x20000 -- re-cast it on the magic target (+0xa0) via sub_1405d0ed0 with an invalid
// caster handle.  Optionally refreshes via sub_1405d5aa0, dispels alias spells through a
// DispelAliasSpellVisitor over the alias list (sub_1401728d0 / sub_140187920), and with
// `extra` re-applies form 0x18 when it is such a SpellItem.
void Actor::DispelPermanentMagic(bool fromBase /* src: GUESS (high) */, bool fromAdded /* src: GUESS (high) */, bool extra /* src: GUESS (medium) */, bool refresh /* src: GUESS (medium) */) {
    SKD_FN(1406d61e0);
    if (fromBase) {
        for (unsigned i = 0;; ++i) {  // src: GUESS (high) (loop index over spell list)
            SpellList* l = *(SpellList**)&((Struct_TESNPC_faceNPC*)this->data.objectReference)->unkA8;  // src: GUESS (medium)
            if (!l || i >= l->size) break;
            Spell* s = l->data[i];  // src: GUESS (medium)
            if (!s) break;
            if (IsAbilityType(s->Type())) {
                if (!(((Struct_1406d61e0_Data*)(s->Data()))->flags & 0x20000)) {
                    unsigned h = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                    MagicTarget_Dispel_d0ed0(&static_cast<MagicTarget&>(*this), s, &h, 0);
                }
            }
        }
    }
    if (fromAdded) {
        TESRace* added = (TESRace*)((char*)this->race);  // src: GUESS (medium)
        if (added) {
            for (unsigned i = 0;; ++i) {  // src: GUESS (high) (loop index over added spells)
                SpellList* l = (SpellList*)added->actorEffects;  // src: GUESS (medium)
                if (!l || i >= l->size) break;
                Spell* s = l->data[i];  // src: GUESS (medium)
                if (!s) break;
                if (IsAbilityType(s->Type())) {
                    unsigned h = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                    MagicTarget_Dispel_d0ed0(&static_cast<MagicTarget&>(*this), s, &h, 0);
                }
            }
        }
    }
    if (refresh) this->DispelWornItemEnchantments();
    ExtraAliasInstanceArray* aliases = (ExtraAliasInstanceArray*)ExtraDataList_GetExtraAliasInstanceArray(&this->extraList);  // src: GUESS (medium)
    if (aliases) {
        Visitor v((char*)this);  // src: GUESS (medium)
        aliases->ForEachAlias((long long*)&v);
    }
    if (extra) {
        TESForm* f = BGSDefaultObjectManager_GetDefaultObject(0x18);  // src: GUESS (medium)
        if (f) {
            Spell* s = (Spell*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (medium)
            if (s) {
                if (IsAbilityType(s->Type())) {
                    unsigned h = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                    MagicTarget_Dispel_d0ed0(&static_cast<MagicTarget&>(*this), s, &h, 0);
                }
            }
        }
    }
}

// sub_14077df10  name: Actor::PruneInvalidHandles  // src: GUESS (confidence: medium) (locks owner at +0x198, walks handle array at +0x1a0, removes entries failing the sub_1406790a0 statu)
// Compacts a2 handle array at +0x1a0 (count +0x1b0) with per-entry ref release, then releases owner lock at +0x198.
int Actor::PruneInvalidHandles() {
    SKD_FN(14077df10);
    int status = 0;  // src: GUESS (low) last sub_1406790a0 result, returned at end
    unsigned idx = 0;  // src: GUESS (medium) loop index into handle array
    unsigned* count = (unsigned*)&this->magicCasters[1];  // src: GUESS (medium) live handle count
    BSRecursiveLock_Lock((unsigned*)&this->addedSpells.data, 0);
    if (*count) {
        do {
            RefGuard_14077df10 g;  // src: GUESS (medium) scoped release of resolved ref each iteration
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)*(char**)&this->addedSpells.size + idx, &g.p);
            Actor* refPtr = (Actor*)(g.p);  // src: GUESS (medium) resolved ref from handle
            if (refPtr && (status = Actor_InitializeChairBedQuickPosition(refPtr), status == 2)) {
                ++idx;
            } else {
                unsigned moveCount = 1;  // src: GUESS (low) number of entries shifted
                unsigned tail = *count - idx - 1;  // src: GUESS (low) entries after idx
                if (tail < 1) moveCount = tail;
                BSTArrayBase_MoveItems(count, *(char**)&this->addedSpells.size, idx, *count - moveCount, moveCount, 4);
                --*count;
            }
        } while (idx < *count);
    }
    unsigned* ownerLock = (unsigned*)&this->addedSpells.data;  // src: GUESS (medium) owner lock
    if (ownerLock) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (*ownerLock == (unsigned)status) {
            if (ownerLock[1] == 1) {
                *ownerLock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)(ownerLock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(ownerLock + 1));
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1406ca640  name: Actor::HitMe  // src: LE_MAP (?HitMe@Actor@@QAEXABVHitData@@@Z, matched by unique string "UISneakAttack")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ca640 -- Actor::HandleHit(HitData&): post-damage reactions for an actor that was hit.
// Dispatches a TESHitEvent (target / cause refs, source form, flag bits), sneak/critical
// notifications and Sneak XP for the player, weapon spell/enchantment application, health
// damage by armor-type perks, stagger/recoil/kill-move decisions (random rolls against game
// settings), block/recoil handling, knockback impulse, combat alarm/crime, controller rumble
// (sub_140cee260), detection events, combat-group notification and finally the actor's
// combat controller bookkeeping.  Deferred actors are queued (sub_140667d80) instead.
void Actor::HitMe(float* arData /* name src: FO4_PDB */) {
    SKD_FN(1406ca640);
    Struct_1406ca640_h* h = (Struct_1406ca640_h*)arData;  // src: GUESS (medium) (hit data viewed as bytes for F_ field reads)
    if ((this->actorState1.lifeState & 0xe000000) == 0xa000000) return;
    if (!this->currentProcess) return;
    Actor_ClearLastHitData(this);
    if (((char (*)())TaskQueueInterface_ShouldUseTaskQueue)()) {
        TaskQueueInterface_QueueRefcountedTask(TaskQueueInterface_pInstance, this, arData);
        return;
    }
    unsigned char noReact = BIT(this->boolFlags, 14);  // src: GUESS (medium) (suppresses reactions when flag 14 set)
    {
        TagScope tag(0x74);
        if (this->currentProcess) AIProcess_SetLastHitData(this->currentProcess, arData);
    }
    ActorPtr aggrP(h->aggressorHandle);  // src: GUESS (medium) (aggressor handle at hit+0x18)
    Struct_1406ca640_form* form = (Struct_1406ca640_form*)h->form;  // src: GUESS (medium) (source weapon/form at hit+0x30)
    if (!(char*)form) form = (Struct_1406ca640_form*)pUnarmed;
    unsigned srcId = *(unsigned*)&form->formID;  // src: GUESS (medium) (form ID of source)
    char selfHandle[4];  // src: GUESS (low) (scratch buffer for ref lookup)
    RefPtr tgt(this->GetHandle((unsigned*)selfHandle), 0);  // src: GUESS (medium) (target ref)
    Struct_1406ca640* aggr = (Struct_1406ca640*)aggrP.p;
    unsigned ch;  // src: GUESS (low) (cause handle)
    if (aggr) {
        char aggrHandleBuf[4];
        ch = *TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)aggr, (unsigned*)aggrHandleBuf);
    } else {
        ch = (BSUntypedPointerHandle_16_10_hNull);
    }
    RefPtr cause(ch);  // src: GUESS (medium) (cause ref)
    {
        Struct_1406ca640_hub* hub = (Struct_1406ca640_hub*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (event hub singleton)
        HitEvent ev(tgt.p, cause.p, srcId);  // src: GUESS (medium) (TESHitEvent payload)
        unsigned f = h->hitFlags;  // src: GUESS (low) (hit flag bits)
        unsigned char b = (unsigned char)(BIT(f, 11) | ((f & 3) ? 4 : 0) | ((f & 0xc000) ? 2 : 0));  // src: GUESS (low) (packed flags)
        ev.flags = (unsigned char)(b * 2) | BIT(f, 16) | (ev.flags & 0xf0);
        BSTEventSource_Event_SendEvent_d1330(&hub->unk5D8, &ev);
    }
    bool crit = false;  // src: GUESS (medium) (critical hit result)
    float dmg = h->dmg;  // src: GUESS (medium) (damage amount)
    float phys = h->phys;  // src: GUESS (low) (physical damage)
    float stag = h->stag;  // src: GUESS (low) (stagger value)
    if (aggr && (char*)aggr == ((char*)TESObjectREFR_pPlayerRefr) && !this->IsDead(false) && ((char*)this) != ((char*)TESObjectREFR_pPlayerRefr)) {
        char buf[500];  // src: GUESS (medium) (message buffer)
        memset(buf, 0, 500);
        if (BIT(h->hitFlags, 3)) {
            const char* crit0 = sCriticalStrike;  // src: GUESS (low) (critical message prefix)
            crt_sprintf_s_18990(buf, 500, str_SS_copy4, crit0, (const char*)this->GetDisplayFullName());
            SendHUDMessage_ShowHUDMessage(buf, str_UISneakAttack, true);
            CritEvent ce = {(char*)aggr, h->form, false};  // src: GUESS (medium) (critical hit event)
            sub_1406d10f0(CriticalHit_GetEventSource(), &ce);
        }
        if (BIT(h->hitFlags, 11)) {
            char* w = (char*)h->form;  // src: GUESS (low) (weapon)
            float xp;  // src: GUESS (low) (sneak XP amount)
            if (w && ((unsigned char)(*(unsigned char*)&((Struct_1406ca640_w*)w)->weaponType - 7) & 0xfd) == 0)
                xp = fSneakAttackSkillUsageRanged;
            else
                xp = fSneakAttackSkillUsageMelee;
            ((void (*)(void*, int, float, void*, int))(*(const PlayerCharacter_vtbl**)g_pPlayer)->UseSkill)(g_pPlayer, 0xf, xp, w, 0);
            crt_sprintf_s_18990(buf, 500, str_SFS, sSuccessfulSneakAttackMain, (double)h->sneakAttackBonus, sSuccessfulSneakAttackEnd);
            SendHUDMessage_ShowHUDMessage(buf, str_UISneakAttack, true);
            CritEvent ce = {(char*)aggr, h->form, true};  // src: GUESS (medium) (sneak event)
            sub_1406d10f0(CriticalHit_GetEventSource(), &ce);
        }
    }
    bool alive = !this->IsDead(false);  // src: GUESS (medium) (actor not dead)
    RefPtr src(h->sourceHandle);  // src: GUESS (medium) (projectile/source ref)
    if (dmg > 0.0f || fabsf(h->unk58) > 0.0001f) {
        float health = AV((char*)this, 0x18);  // src: GUESS (medium) (health actor value)
        bool hostile;  // src: GUESS (medium) (aggressor is hostile)
        if (this->DoDamage(dmg, (Actor*)aggr, 0) || (aggr && BIT(aggr->unk204, 14)) || Actor_GetKillQueued(this))
            hostile = true;
        else
            hostile = false;
        if (alive) {
            if (BIT(h->hitFlags, 3) && h->criticalSpell &&
                ((!Actor_GetEssential(this, 0) && hostile) || !BIT(h->hitFlags, 4)) && !bDisableAllGore_General) {
                MagicCaster* caster = (MagicCaster*)(((void* (*)(void*, int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, 3));  // src: GUESS (medium) (magic caster)
                if (caster) {
                    caster->SetCurrentSpell((SpellItem*)h->criticalSpell);
                    unsigned z = 0;  // src: GUESS (low) (out param for FindTargets)
                    caster->FindTargets(1.0f, &z, 0, false, false);
                    MagicTarget_StartSpell(&static_cast<MagicTarget&>(*this), h->criticalSpell);
                }
            }
            if (hostile && aggr) {
                unsigned char left = BIT(h->hitFlags, 17);  // src: GUESS (low) (left-hand flag)
                if (aggr->currentProcess) {
                    InventoryEntryData* eq = (InventoryEntryData*)((void** (*)(void*, bool))AIProcess_GetCurrentWeapon)(aggr->currentProcess, left);  // src: GUESS (medium) (equipped weapon)
                    if (eq) {
                        MagicItem* ench = eq->GetEnchantment();  // src: GUESS (medium) (weapon enchantment)
                        if (ench) Actor_HandleKillBlowRecharge(aggr, this, eq->object, ench, (unsigned)left ^ 1);
                    }
                }
            }
        }
        if (src.p) {
            Explosion* e = (Explosion*)CallSlot<void*>(&TESObjectREFR_vtbl::AsExplosion, src.p);  // src: GUESS (low) (effect list); class: GUESS (confidence: medium) (read, not recorded)
            if (e) {
                BGSBodyPartData* stats = (BGSBodyPartData*)Actor_GetBodyPartData(this);  // src: GUESS (low) (actor stats)
                if (stats) {
                    for (Struct_1406ca640_n* n = (Struct_1406ca640_n*)Explosion_GetAffectedLimbArray(e, this); n;) {  // src: GUESS (low) (iterator node)
                        void** next = (void**)n->next;  // src: GUESS (low) (next node)
                        if (!next && !n->limbIndex) break;
                        Struct_14067f1d0* it = (Struct_14067f1d0*)stats->GetBodyPart(*(unsigned*)n->limbIndex);  // src: GUESS (low) (matching entry)
                        n = (Struct_1406ca640_n*)next;
                        if (it) {
                            int av = (signed char)it->unk7F;  // src: GUESS (low) (actor value index)
                            if (av >= 0) {
                                unsigned char pct = it->unk7E;  // src: GUESS (low) (percentage)
                                float v = dmg / (AVBase((char*)this, 0x18) * ((float)pct * 0.01f)) * 100.0f;  // src: GUESS (low) (damage by armor percent)
                                char* w = h->form ? *(char**)&h->form : pUnarmed;  // src: GUESS (low) (weapon)
                                BGSEntryPoint_HandleEntryPoint(4, (char*)this, (char*)aggr, w, &v);
                                this->ModActorValue(2, av, -v, (long long)aggr);
                            }
                        }
                    }
                }
            }
        }
        if (CallSlot<void*>(&Actor_vtbl::Get3D2, this)) {  // class: GUESS (confidence: medium) (read, not recorded)
            RefPtr src2(h->sourceHandle);  // src: GUESS (low) (secondary source ref)
            if (src2.p && src2.p[0x1a] == '>') ExtraDataList_GetLevCreaOriginalBase(src2.p + 0x70);
            if (!noReact) {
                if (alive) {
                    if (!hostile) goto react;
                    if (!Actor_GetEssential(this, 0) && this->CanKillMe((Actor*)aggr) && Actor_GetSpeedMult(this) > 0.0f && aggr) {
                        if (Actor_GetKillQueued(this)) {
                            TaskQueueInterface_QueueWeaponKillForce(TaskQueueInterface_pInstance, arData);
                        } else {
                            ActorPtr attacker(h->attackerHandle);  // src: GUESS (low) (knockback source ref)
                            if (attacker.p) {
                                RefPtr projectileSource(h->sourceHandle);  // src: GUESS (low) (projectile ref)
                                bool isProj = projectileSource.p && CallSlot<void*>(&TESObjectREFR_vtbl::AsProjectile, projectileSource.p);  // src: GUESS (low) (source is projectile); class: GUESS (confidence: medium) (read, not recorded)
                                float pos[6];  // src: GUESS (low) (knockback position and direction)
                                for (int i = 0; i < 6; ++i) pos[i] = arData[i];
                                Actor_DoWeaponKillForce_cecb0(attacker.p, aggr, h->dmg, 1.0f, &pos[3], &pos[0], isProj, arData);
                            }
                        }
                    }
                }
                if (hostile) goto reacted;
            react: {
                float ratio = dmg / health;  // src: GUESS (low) (damage over health)
                if (!Actor_IsTalking(this) && !Actor_IsinDialogue(this) && !AIProcess_GetGreetingFlag(this->currentProcess)) {
                    if (ratio > fCombatSpeakHitThreshold) {
                        crit = true;
                    } else {
                        float chance = fCombatSpeakHitChance;  // src: GUESS (low) (crit chance)
                        float r = (float)BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffff) * 2.3283064e-10f;  // src: GUESS (low) (random roll in [0,1))
                        if (!(r > chance)) crit = true;
                    }
                }
                if (!Actor_IsKnockedDown(this)) {
                    unsigned f = h->hitFlags;  // src: GUESS (low) (hit flags)
                    if (BIT(f, 15)) {
                        Actor_Recoil(this, true);
                    } else if (h->staggerMagnitude > 0.0f) {
                        char* w = (char*)h->form;  // src: GUESS (low) (weapon)
                        if ((((char*)this) != ((char*)TESObjectREFR_pPlayerRefr) || !bPlayerAlwaysStaggered_Combat) && !(f & 0x4001) &&
                            (!w || (unsigned)(*(signed char*)&((Struct_1406ca640_w*)w)->weaponType + 1) <= 7)) {
                            if (BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffff) % 100 >= iStaggerAttackChance) goto reacted;
                        }
                        Actor_Stagger(this, h->staggerMagnitude, aggr);
                    }
                }
            }
            }
        reacted:;
        }
    }
    if (!CallSlot<void*>(&Actor_vtbl::Get3D2, this)) goto haveAggr;  // class: GUESS (confidence: medium) (read, not recorded)
    if (stag > 0.0f) {
        Actor_BlockHit(this);
        CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, this, 0, 3, 0x23, false, 0);
        if (!src.p && aggr && !BIT(h->hitFlags, 14) && !this->IsDead(false))
            Actor_Recoil((Actor*)aggr, false);
        if (AV((char*)this, 0x1a) > 0.0f) {
            float s = sub_14041f850(arData);  // src: GUESS (low) (stamina drain)
            if (s > 0.0f) {
                void** o = (void**)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (low) (actor value owner)
                ((ActorValueOwner*)o)->ModActorValue(2, 0x1a, -s);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        if (((char*)this) == ((char*)g_pPlayer)) {
            if (((VATS*)VATS_pInstance)->mode == 0) {
                float g = fGetHitPainMult;  // src: GUESS (low) (sound/gain value)
                ImageSpaceModifierInstanceForm_Trigger_a3940(sub_1406d0c10(), g, 0);
            }
            if (((UI*)UI_pInstance)->numPausesGame == 0) Rumble_AddDiscreteRumble(1, fRumbleBlockStrength, fRumbleBlockTime);
        } else if (h->aggressorHandle == hPlayer && !src.p && ((UI*)UI_pInstance)->numPausesGame == 0) {
            Rumble_AddDiscreteRumble(1, fRumbleBlockStrength, fRumbleBlockTime);
        }
    } else {
        if (!noReact) {
            if (Actor_GetSpeedMult(this) > 0.0f && !BIT(this->race->data.flags, 10) &&
                !(src.p && CallSlot<void*>(&TESObjectREFR_vtbl::AsProjectile, src.p))) {  // class: GUESS (confidence: medium) (read, not recorded)
                float push = h->push;  // src: GUESS (low) (knockback strength)
                if (!(push > 0.0f)) push = CombatFormulas_GetKnockbackSpeed(&static_cast<ActorValueOwner&>(*this), phys);
                float* from;  // src: GUESS (low) (knockback origin)
                float fy, fz;  // src: GUESS (low) (origin y, z)
                if (aggr) {
                    from = &aggr->unk54;
                    fy = from[1];
                    fz = from[2];
                } else {
                    fy = arData[1];
                    fz = arData[2];
                    from = arData;
                }
                float dir[3];  // src: GUESS (low) (knockback direction)
                float dz = this->data.location.z - fz;  // src: GUESS (low) (z delta)
                float dy = this->data.location.y - fy;  // src: GUESS (low) (y delta)
                dir[0] = this->data.location.x - from[0];
                dir[1] = dy;
                dir[2] = dz;
                float m = fKnockbackForceMax < push ? fKnockbackForceMax : push;  // src: GUESS (low) (clamped impulse)
                NiPoint3_Unitize(dir);
                float vel[3];  // src: GUESS (low) (impulse velocity)
                vel[0] = dir[0] * m;
                vel[1] = dir[1] * m;
                vel[2] = dir[2] * m;
                bhkCharacterController* ctrl = (bhkCharacterController*)Actor_GetCharController(this);  // src: GUESS (low) (character controller)
                if (ctrl) bhkCharacterController_SetVelocityModifier(ctrl, vel, fKnockbackTime);
            }
            if (((char*)this) != ((char*)TESObjectREFR_pPlayerRefr) && (this->visibilityFlags & 7) == 7) {
                Struct_1407dbc80* det = (Struct_1407dbc80*)g_BGSAnimationSystemUtils_InitSDM_ptr;  // src: GUESS (low) (detection manager)
                char selfHandleBuf[4];  // src: GUESS (low) (scratch buffer)
                BSPhysicsHitHandler_Hit(det, ((Actor*)this)->GetActorHandle((unsigned*)selfHandleBuf), arData);
            }
        }
        unsigned fl = Actor_CalcRestrictions(this, appTimer_2);  // src: GUESS (low) (reaction flags)
        if (aggr && (char*)aggr == ((char*)TESObjectREFR_pPlayerRefr)) fl &= 0xfffffff7;
        if (!(h->hitFlags & 0xc000) &&
            (dmg > 0.0f || (h->form && (char*)h->form != pUnarmed)) && !(fl & 0xe)) {
            if (((char (*)())TaskQueueInterface_ShouldUseTaskQueue)()) {
                TaskQueueInterface_PostMessage8(TaskQueueInterface_pInstance, this, arData);
            } else {
                Actor_CreateBlood(this, dmg, arData);
                if (aggr) Actor_CreateBloodOnWeapon(aggr, dmg, arData, this);
            }
        }
        if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) || (h->aggressorHandle == hPlayer && !src.p)) {
            float ra = fRumbleStruckStrength, rb = fRumbleStruckTime;  // src: GUESS (low) (cue parameters)
            if (aggr && (char*)aggr != ((char*)TESObjectREFR_pPlayerRefr) && ((VATS*)VATS_pInstance)->mode == 0) {
                float g = fGetHitPainMult;  // src: GUESS (low) (sound/gain value)
                BSFadeNode* ap = (BSFadeNode*)(CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, aggr));  // src: GUESS (low) (aggressor controller); class: GUESS (confidence: medium) (read, not recorded)
                ImageSpaceModifierInstanceForm_Trigger_a3940(sub_1406d0c10(), g, ap);
            } else {
                ra = fRumbleHitStrength;
                rb = fRumbleHitTime;
                if (((VATS*)VATS_pInstance)->mode != 0) {
                    if (((VATS*)VATS_pInstance)->unk78 && ((UI*)UI_pInstance)->numPausesGame == 0) ((VATS*)VATS_pInstance)->unk78 = false;
                    rb *= g_BSTimer_SetGlobalTimeMultiplier_float;
                }
            }
            if (((UI*)UI_pInstance)->numPausesGame == 0) Rumble_AddDiscreteRumble(0, ra, rb);
        }
    }
    if (h->combatSpell && aggr) Actor_DoCombatSpellApply(aggr, h->combatSpell, this);
    if (noReact) goto haveAggr;
    if (!aggr) goto noAggrSrc;
    if (h->attackData && ((Struct_1406ca640_unk28*)h->attackData)->knockForce > 0.0f) {
        float p[3] = {aggr->unk54, aggr->unk58, aggr->unk5C};  // src: GUESS (low) (aggressor position)
        this->currentProcess->KnockExplosion((long long*)this, p, ((Struct_1406ca640_unk28*)h->attackData)->knockForce);  // retail 0x1406cb534: xmm3 = (h+0x28)->+0x40
    }
haveAggr:
    if (aggr) goto done;

noAggrSrc:
    if (src.p) {
        unsigned* oh = CallSlot<unsigned*>(&TESObjectREFR_vtbl::GetActorCause, src.p);  // src: GUESS (low) (owner handle); class: GUESS (confidence: medium) (read, not recorded)
        if (oh && ActorCause_IsValid(oh)) {
            ActorPtr o(*oh);  // src: GUESS (low) (owner ref)
            if (aggrP.p != o.p) {
                char* old = aggrP.p;  // src: GUESS (low) (previous aggressor)
                if (o.p) _InterlockedIncrement(&((HRef*)&((Struct_1406ca640_p*)o.p)->refCount[0])->rc);
                aggrP.p = o.p;
                if (old) ReleaseRef(old);
            }
        }
        aggr = (Struct_1406ca640*)aggrP.p;
    }
done: {
    CombatController* combat = this->combatController;  // src: GUESS (medium) (combat controller)
    if (aggr && aggr->currentProcess && AIProcess_GetMiddleHigh_PreventCombat(aggr->currentProcess)) {
        char* old = aggrP.p;  // src: GUESS (low) (previous aggressor)
        aggrP.p = 0;
        aggr = 0;
        if (old) ReleaseRef(old);
    }
    this->AttackedBy((Actor*)aggr, 0, Actor_GetActorAggression(this));
    if (Actor_IsTalking(this) || Actor_IsinDialogue(this)) crit = false;
    if (!combat) {
        combat = this->combatController;
        if (combat) CombatController_CallState_60f50(combat, aggr, dmg);
    }
    if (crit) CombatDialogueManager_StartDialogue_17110(pCombatDialogueManager, this, aggr, 3, 0x1d, true, combat);
    Actor_ClearLastHitData(this);
}
}
