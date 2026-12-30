// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/ActorValueOwner.h"
#include "types/BSHandleRefObject.h"
#include "types/IMovementState.h"
#include "slot_call.h"
#include "types/hkpCharacterState.h"
#include "polymorphic_object.h"
#include "types/TES.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "types/TESObjectWEAP.h"
#include "types/NiNode.h"
#include "types/CachedValues.h"
#include "types/BGSMovementType.h"
#include "types/TESRace.h"
#include <math.h>
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/IAIWorldLocation.h"
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/PackageProcedureNodeState.h"
#include "types/ProcessLists.h"
#include "types/Pathing.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <stdint.h>
#include "types/FixedStrings.h"
#include "types/NiCamera.h"
#include "types/Struct_1401aadc0.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/bhkRefObject.h"
#include "types/NiCollisionObject.h"
#include "types/BGSBodyPartData.h"
#include "types/Struct_1401d36e0.h"
#include "types/Struct_14067f1d0.h"
#include "types/BGSDebris.h"
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/bhkNiCollisionObject.h"
#include "types/BGSArtObject.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include "types/NiSkinInstance.h"
#include <xmmintrin.h>
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include <emmintrin.h>
#include "types/Struct_14069dbd0.h"
#include "types/TESFaction.h"
#include "types/TESBoundObject.h"
#include "types/BGSSaveLoadGame.h"
#include "types/UI.h"
#include "types/ActorEquipCache.h"
#include "havok_object.h"
#include "ref_handle.h"
#include "types/_enums.h"
#include "types/_hk.h"
#include "types/hkpCollidable.h"
#include "types/hkpWorldRayCastInput.h"
#include "types/hkpWorldRayCastOutput.h"
#include "types/BGSLocation.h"
#include "types/BGSEncounterZone.h"
#include "types/TESFurniture.h"
#include "types/TESCustomPackageData.h"
#include "types/ActorKnowledge.h"
#include "global_names.h"  // global names

namespace {
// Struct_PathPtr_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PathPtr_r {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Holder_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140692100_entryOff: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140692100_entryOff {
    unsigned char _pad_0[0x10];
    char* item;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    char* partClone;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140693c70_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140693c70_this {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140693c70_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140693c70_data_el {
    unsigned char unk00[0x24];  // 00
};
}

namespace {
// Struct_140698650_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140698650_unk20 {
    unsigned char _pad_0[0x18];
    unsigned char limbType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140691cc0_AD_m: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140691cc0_AD_m {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];  // +08
    int unk30;  // 30
};
static_assert(sizeof(Struct_140691cc0_AD_m) == 0x34, "Struct_140691cc0_AD_m layout");
}

namespace {
// Struct_140691cc0_setReqFlags_race: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140691cc0_setReqFlags_race {
    unsigned char _pad_0[0x108];
    unsigned int unk108;  // 108
};
static_assert(sizeof(Struct_140691cc0_setReqFlags_race) == 0x10C, "Struct_140691cc0_setReqFlags_race layout");
}

namespace {
// Struct_140692100_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140692100_entry {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140692100_entry) == 0x1B, "Struct_140692100_entry layout");
}

namespace {
// Struct_140691cc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140691cc0_entry {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140691cc0_entry) == 0x10, "Struct_140691cc0_entry layout");
}
extern "C" char DAT_1421a4280[];
extern "C" char* AIProcess_GetPackageThatIsRunning(AIProcess*);  // 1406e9a80
extern "C" char TESPackage_GetIsCreated(void*);  // 140497360
extern "C" unsigned* AIProcess_GetFollowTarget(void*, void*);  // 1406e9720
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void Actor_HideShieldHelper(void*, void*, unsigned char);  // 140692100
namespace {
struct Ctl19 {
    int* p;
    ~Ctl19() {
        if (p && _InterlockedExchangeAdd((long*)p, -1) == 1) {
            BipedAnim_dtor(p);
            operator_delete_sized(p, 0x2778);
        }
    }
};
}
namespace {
// Struct_140692100_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140692100_entryData {
    unsigned char _pad_0[0xF4];
    unsigned int flagBits;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140692100_entryData) == 0xF8, "Struct_140692100_entryData layout");
}
namespace {
// Struct_140692100_listRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140692100_listRef {
    void* bipedAnim;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140692100_listRef) == 0x8, "Struct_140692100_listRef layout");
}
extern "C" long long AIProcess_GetWeaponBone_21330(AIProcess* p);  // 140721330
extern "C" void AIProcess_SetMiddleHigh_WeaponBone(char* a, char* b);  // 140721350
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, long long* p);  // 140721400
extern "C" long long AIProcess_GetRightHandMagicNode(AIProcess* self, char** pp);  // 140721640
extern "C" float Actor_GetEquippedWeight(Actor* self);  // 1406bdda0
extern "C" float sub_140420a80(char* p, float f, int z);
extern "C" __m128 sub_140420ab0(char* a, float b, int c, bool d);
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" char* TESRace_GetBaseMovementType(char* a, char* b);  // 1403e64a0
extern "C" char sub_1403e6390(TESRace* a, BGSMovementType* b, char* c);
extern "C" float sub_1404208a0(float x, unsigned char y);
namespace {
// Struct_140692920_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140692920_other {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140692920_other) == 0xC8, "Struct_140692920_other layout");
}
extern "C" float DAT_1420a0ce8;
extern "C" float DAT_1420a0d00;
extern "C" float DAT_1420a0d18;
extern "C" float DAT_1420a0d30;
extern "C" float DAT_1420a0da8;
extern "C" unsigned short ActorState_DoGetMoveMode(char* a);  // 1406e14f0
struct TES;
struct Opaque_140693c70_lk;
// Opaque_140693c70_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140693c70_a;
// Opaque_140693c70_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140693c70_b;
namespace {
// Struct_140693c70_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140693c70_e {
    unsigned int posX;                 // 00  src: GUESS (low)
    unsigned int posY;                 // 04  src: GUESS (low)
    unsigned int posZ;                 // 08  src: GUESS (low)
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    float radius;                        // 18  src: GUESS (medium)
    float actorRadius;                        // 1C  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140693c70_e) == 0x28, "Struct_140693c70_e layout");
}
extern "C" void* DAT_1431df270;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_143275608;
extern "C" TES* DAT_1432303b8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_143242650;
extern "C" void* vtbl_1418d2e80[];
extern "C" void* vtbl_1418dcf48[];
extern "C" void* vtbl_1417e16e8[];
extern "C" bool Actor_IsOnHorse(Actor*);  // 140285a30
extern "C" int PackageLocation_GetLocType(void*);  // 1404a3480
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
extern "C" void AIProcess_VisitProcedureTree(AIProcess*, Actor*, void*, void*, float, bool, bool);  // 1406e7dd0
extern "C" void BGSVisitProceduresInitActorLocation_dtor(void*);  // 140496410
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(void*);  // 1411b7580
extern "C" bool Actor_IsAllowedToSwim(Actor*);  // 140674540
extern "C" void PathingRequestClosePoint_ctor_f2240(void*);  // 1404f2240
extern "C" void BSPathingLocation_assign(void*, const void*);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" void PathingRequest_dtor(void*);  // 1404e3290
extern "C" void Pathing_MakePathingLocation_d7410(void*, void*, void*, TESObjectREFR*);  // 1404d7410
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" bool Pathing_AddAvoidNodesForActorFunctor_call(void*, void*);  // 1404db970
extern "C" void NavMeshSearchFitSphere_ctor(void*);  // 1404ea8a0
extern "C" void NavMeshSearchFitSphere_dtor_ea9e0(void*);  // 1404ea9e0
extern "C" bool NavMeshSearchFitSphere_FindClosestLocationForSphere(void*, void*, float, float, void*, void*, bool, bool);  // 1404eaa20
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR*, void*);  // 1402f0ef0
extern "C" void TaskQueueInterface_QueueActorSetPosition(void*, Actor*, void*, float, bool);  // 140668bd0
namespace {
__forceinline bool bit(unsigned v /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) { return (v >> n) & 1; }

struct Pt {
    float x, y, z;
};

struct RecLockGuard {
    volatile unsigned* l;
    __forceinline RecLockGuard(void* p /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(this, p); }
    __forceinline ~RecLockGuard() {
        volatile unsigned* p = l;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct Visitor {
    void** vt;
    char* obj;
    void* q;
    unsigned d;
    unsigned char hasTarget, flagB, b1e, ok;
    unsigned char b20;
    __forceinline Visitor() : vt(vtbl_1418d2e80), obj(0), q(0), d(0), hasTarget(0), flagB(0), b1e(1), ok(1), b20(0) {}
    __forceinline ~Visitor() { BGSVisitProceduresInitActorLocation_dtor(this); }
};
struct Loc {
    float x, y, z, w;
    unsigned char body[0x20];
    __forceinline ~Loc() { BSPathingLocation_dtor_b6ab0(this); }
};
struct LocDef : Loc {
    __forceinline LocDef() { BSPathingLocation_ctor_b65c0(this); }
};
struct CloseReq {
    void** vt;
    volatile long rc;
    unsigned pad;
    unsigned char start[0x30];
    unsigned char mid[0x90];
    unsigned flags;
    unsigned char midb[0x2c];
    unsigned char goal[0x30];
    float half;
    float dist;
    unsigned char b138;
    unsigned char b139;
    unsigned char tail[6];
    __forceinline CloseReq() {
        PathingRequestClosePoint_ctor_f2240(this);
        vt = vtbl_1418dcf48;
        _InterlockedIncrement(&rc);
    }
    __forceinline ~CloseReq() {
        vt = vtbl_1418dcf48;
        _InterlockedDecrement(&rc);
        BSPathingLocation_dtor_b6ab0(goal);
        PathingRequest_dtor(this);
    }
};
struct ReqPtr {
    CloseReq* p;
    __forceinline ReqPtr(CloseReq* r /* src: GUESS (medium) */) : p(r) { _InterlockedIncrement(&r->rc); }
    __forceinline ~ReqPtr() {
        CloseReq* r = p;  // src: GUESS (medium)
        if (r && _InterlockedExchangeAdd(&r->rc, -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
    }
};
struct PathPtr {
    char* p;
    __forceinline PathPtr() : p(0) {}
    __forceinline ~PathPtr() {
        char* r = p;  // src: GUESS (medium)
        if (r && _InterlockedExchangeAdd((volatile long*)&((Struct_PathPtr_r*)r)->unk08[0], -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
    }
};
struct RefPtr {
    char* p;
    __forceinline ~RefPtr() {
        if (p) {
            char* h = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
struct HeapAlloc {
    char* data;
    unsigned cap;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : HeapAlloc, ArrBase {
    __forceinline void clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
    __forceinline ~Arr() { clear(); }
};
struct Functor {
    void** vt;
    void* a;
};
struct Query {
    Pt pos;
    Arr* arr;
    char* actor;
    float radius;
    float range;
};
__forceinline float sqdist(const Pt& a /* src: GUESS (medium) */, const Loc& b /* src: GUESS (medium) */) {
    return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
}
__forceinline void setReqFlags(CloseReq& r /* src: GUESS (medium) */, char* selfArg /* src: GUESS (medium) */, bool c /* src: GUESS (medium) */) {
    Actor* self = (Actor*)selfArg;
    if (bit(((Struct_140691cc0_setReqFlags_race*)self->race)->unk108, 8))
        r.flags |= 0x10;
    else
        r.flags &= ~0x10u;
    if (!bit(((Struct_140691cc0_setReqFlags_race*)self->race)->unk108, 8) && c)
        r.flags |= 0x20;
    else
        r.flags &= ~0x20u;
}
}
namespace {
// Struct_140694720_formObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140694720_formObj {
    unsigned char _pad_0[0x24];
    char packageType;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0xCB];
    int avoidedRefCount;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140694720_formObj) == 0xF4, "Struct_140694720_formObj layout");
}
extern "C" void CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" void FleePackage_RemoveAvoidedRef(long long, void*);  // 1407bab80
extern "C" unsigned DAT_14219e55c;
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
namespace {
// Struct_140696a60_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140696a60_subObj {
    unsigned char _pad_0[0xE8];
    char* actorValueOwner;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140696a60_subObj) == 0xF0, "Struct_140696a60_subObj layout");
}
extern "C" char DAT_1420b71d0;
extern "C" char DAT_14331c4c8[];
extern "C" SceneGraph* DAT_143230740;
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, char* o);  // 1402163f0
extern "C" bool NodeInFrustum(char* a, char* b);  // 140224640
extern "C" float Actor_CalculateViewDelta(char* self, float* p);  // 1406a32c0
extern "C" NiAVObject* Projectile_PickSceneGraph_fc980(BSFadeNode* world, float* origin, float* dir, float* dist, char flag);  // 1407fc980
extern "C" bhkRefObject* AnimationUtils_GetClosestBody(BSFadeNode* world, void* pos4, int flag);  // 1402f72f0
extern "C" NiCollisionObject* bhkNiCollisionObject_Getbhk(void* obj);  // 1403fca90
extern "C" float DAT_1418121cc;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bf70;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5bf54;
extern "C" unsigned* DAT_14331d980;
extern "C" char* DAT_1432427a0[];
extern "C" unsigned DAT_143242fa0;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
namespace {
// Struct_140697510_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140697510_xform {
    unsigned char _pad_0[0x24];
    float position;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140697510_xform) == 0x28, "Struct_140697510_xform layout");
}
namespace {
// Struct_140697510_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140697510_item {
    unsigned char _pad_0[0x28];
    unsigned char model[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fixedName[0xBC];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float scale;                        // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140697510_item) == 0xF0, "Struct_140697510_item layout");
}
namespace {
// Struct_140697510_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140697510_src {
    unsigned char _pad_0[0x7C];
    unsigned char rotation[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationMiddle[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float rotationLast;                        // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_140697510_src) == 0xA0, "Struct_140697510_src layout");
}
// Opaque_140697510_unk90: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140697510_unk90;
namespace {

struct LaunchData {
    void* unk00;
    void* unk08;
    __m128 unk10;
    __m128 unk20;
    __m128 unk30;
    float pos[3];
    float rot[9];
    float scale;
};

// retail packs this 4-byte (unk04 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct SubArray1 {
    uint32_t unk00;
    uint64_t unk04;
    uint32_t unk0C;
    void* unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;

    ~SubArray1() noexcept;
};
#pragma pack(pop)
static_assert(sizeof(SubArray1) == 0x30, "SubArray1 layout");
static_assert(offsetof(SubArray1, unk04) == 0x4, "SubArray1 layout");
static_assert(offsetof(SubArray1, unk18) == 0x18, "SubArray1 layout");
static_assert(offsetof(SubArray1, unk28) == 0x28, "SubArray1 layout");

// retail packs this 4-byte (unk04 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct SubArray2 {
    uint32_t unk00;
    uint64_t unk04;
    uint32_t unk0C;
    void* unk10;
    uint64_t unk18;
    uint64_t unk20;

    ~SubArray2() noexcept;
};
#pragma pack(pop)
static_assert(sizeof(SubArray2) == 0x28, "SubArray2 layout");
static_assert(offsetof(SubArray2, unk04) == 0x4, "SubArray2 layout");
static_assert(offsetof(SubArray2, unk18) == 0x18, "SubArray2 layout");
static_assert(offsetof(SubArray2, unk20) == 0x20, "SubArray2 layout");

#pragma pack(push, 4)
struct TempEffectData {
    uint64_t unk00;
    SubArray1 arr1;
    SubArray2 arr2;
    uint32_t unk60;
    uint8_t unk64;
    uint8_t pad65[3];
    float unk68;
    float unk6C;
    float unk70;
    uint32_t pad74;
};
#pragma pack(pop)
// NiCloningProcess: retail arr2 at +0x38 (its table at +0x48), copyType at +0x60 -- arr1's unk28 is arr2's leading
// qword, so SubArray2 ends at its own +0x28
static_assert(offsetof(TempEffectData, arr2) == 0x38, "TempEffectData layout");
static_assert(offsetof(TempEffectData, unk60) == 0x60, "TempEffectData layout");
static_assert(sizeof(TempEffectData) == 0x78, "TempEffectData layout");

struct SmartPtr {
    volatile long* ptr;
    SmartPtr() noexcept : ptr(nullptr) {}
    ~SmartPtr() noexcept {
        volatile long* p = ptr;
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" char* TESRace_GetBodyPartData(char* a);  // 1403e6250
extern "C" void NiTransform_Invert_bdfd0(float* self, float* inverse);  // 1406bdfd0
extern "C" Struct_1401d36e0* Explosion_SpawnExplosion(LaunchData* d);  // 1407e42b0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* args);  // 140fc92c0
extern "C" __m128 DAT_1417ed6c0;
extern "C" char DAT_142079514[];
extern "C" char DAT_142079518[];
extern "C" uint8_t DAT_1420cedf4;
extern "C" char* DAT_1431e0178;
extern "C" char* DAT_1431e0180;
extern "C" uint32_t DAT_14331c600;
namespace {

__forceinline SubArray1::~SubArray1() noexcept {
    NiCloningProcess_TableType_NiObject_NiObject_dtor(reinterpret_cast<char*>(this));
}

__forceinline SubArray2::~SubArray2() noexcept {
    BSTArrayBase_ClearAndDeallocate(reinterpret_cast<char*>(this));
}

}
// Opaque_140697b20_childArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140697b20_childArray;
// NiAVObject in sub_140697b20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140697b20_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140697b20_owner {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140697b20_owner) == 0x128, "Struct_140697b20_owner layout");
}
extern "C" char NiAVObject_HasSkinInstanceRecursive(long long* o);  // 14021cd70
extern "C" char Actor_IsSkinnedToLimb(Actor* a, char* o, NiNode* c);  // 140697330
extern "C" void BGSBodyPart_UnhideLimb(unsigned int a, char* b);  // 14038a660
// Opaque_140697d10_v48: an object the code only passes on; src: SHAPE (class not known)
namespace {
struct Node {
    char pad[0x128];
};
struct Node1402fa190 {
    char pad[0x10];
    char* p10;
};
struct Obj_140697d10;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a, float* p, bool flag);  // 140404e40
extern "C" void TESHavokUtilities_AddAngularVelocity(void* a, float* p, bool flag);  // 140404f90
extern "C" void Actor_SpawnExplosionSpecialDebris3D(Actor* self, unsigned a2, char* a3, char** a4, char cheapFlag);  // 140697870
extern "C" unsigned long long ClearNodeFlagRecursive_b8be0(NiAVObject* self, void* p2);  // 1406b8be0
extern "C" void AIProcess_Update3DModel_Impl(long long self, long long* actor);  // 1406f6720
extern "C" unsigned char AIProcess_Test3DUpdateFlags(char* a, unsigned int b);  // 140724660
extern "C" void AIProcess_StoreDismemberedLimbNode(AIProcess* a, unsigned int b, NiNode* c);  // 1407273d0
extern "C" NiNode* AIProcess_GetDamageNode(AIProcess* a, unsigned int b);  // 140727420
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** self);  // 140eb1100
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiObjectNET_SetName(void* a, void* b);  // 140eeac80
extern "C" char bhkWorld_RemoveObjects(NiNode* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" bool bhkWorld_SetDisabled(NiNode* target, unsigned char value, unsigned char flag, char force);  // 14104d300
extern "C" void bhkUtilFunctions_SetLayerAndSync(NiAVObject* self, unsigned int a, unsigned char b);  // 1410532d0
extern "C" void sub_14105a3e0(char* self);
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" unsigned char DAT_1420b6a18;
extern "C" const char* DAT_142099298;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __m128 DAT_141b5c730;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1420b6dd8;
extern "C" float DAT_1420a6770;
namespace {

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct Map1 {
    char pad0[4];
    long long f4;
    int fC;
    void* f10;
    void* f18;
    long long f20;
    char pad28[8];
    __forceinline Map1() : f4(0), fC(0), f10(g_TESBoundObject_Clone3D_77e20_data_2), f20(0) {}
    __forceinline ~Map1() noexcept { NiCloningProcess_TableType_NiObject_NiObject_dtor(pad0); }
};
#pragma pack(pop)
static_assert(sizeof(Map1) == 0x30, "Map1 layout");
static_assert(offsetof(Map1, f4) == 0x4, "Map1 layout");
static_assert(offsetof(Map1, f18) == 0x18, "Map1 layout");
static_assert(offsetof(Map1, pad28) == 0x28, "Map1 layout");

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct Map2 {
    char pad0[4];
    long long f4;
    int fC;
    void* f10;
    void* f18;
    long long f20;
    __forceinline Map2() : f4(0), fC(0), f10(g_TESBoundObject_Clone3D_77e20_data), f20(0) {}
    __forceinline ~Map2() { BSTArrayBase_ClearAndDeallocate(pad0); }
};
#pragma pack(pop)
static_assert(sizeof(Map2) == 0x28, "Map2 layout");
static_assert(offsetof(Map2, f4) == 0x4, "Map2 layout");
static_assert(offsetof(Map2, f10) == 0x10, "Map2 layout");
static_assert(offsetof(Map2, f20) == 0x20, "Map2 layout");

struct CloningProc {
    long long hdr;
    Map1 m1;
    Map2 m2;
    unsigned int f60;
    unsigned char f64;
    float f68;
    float f6C;
    float f70;
    __forceinline CloningProc()
        : m1(), m2(), f60((*(unsigned int*)&g_TES_ctor_int_3)), f64((*(unsigned char*)&g_TESBoundObject_Clone3D_77e20_flag)), f68(1.0f), f6C(1.0f), f70(1.0f) {}
};
// NiCloningProcess: retail second map table at +0x48, copyType at +0x60, scale at +0x68
static_assert(offsetof(CloningProc, m2) == 0x38, "CloningProc layout");
static_assert(offsetof(CloningProc, f60) == 0x60, "CloningProc layout");
static_assert(offsetof(CloningProc, f68) == 0x68, "CloningProc layout");

}
namespace {
// Struct_140698490_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140698490_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x128];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140698490_node) == 0x138, "Struct_140698490_node layout");
}
namespace {
// Struct_140698490_rec_unk90: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140698490_rec::unk90; class not known)
struct Struct_140698490_rec_unk90 {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140698490_rec_unk90) == 0x8, "Struct_140698490_rec_unk90 layout");
}
namespace {
// Struct_140698490_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140698490_rec {
    unsigned char _pad_0[0x88];
    unsigned int entriesLeft;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
    Struct_140698490_rec_unk90* entries;  // 90  src: GUESS (low)
    unsigned char combinedFlags;                // 98  src: GUESS (low)
    unsigned char _pad_99[0x7F];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140698490_rec) == 0x128, "Struct_140698490_rec layout");
}
extern "C" char DAT_14331d760[];
extern "C" void Actor_HideDecapitateParts(Actor*, NiAVObject* obj /* src: GUESS (medium) */,
                                          char lowBand /* src: GUESS (low) */, char skipInBand /* src: GUESS (low) */);
namespace {
// Struct_140698650_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140698650_extraData {
    unsigned char _pad_0[0x20];
    void* limbs;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140698650_extraData) == 0x38, "Struct_140698650_extraData layout");
}
extern "C" void* ExtraDataList_GetDismembermentExtra(void* p);  // 140171370
extern "C" void bhkWorld_Activate(NiAVObject* root, unsigned a, int b, int c);  // 14104cd50
extern "C" void* off_142099290[];
extern "C" float DAT_1420a6f50;
namespace {
// Scoped name key; the ctor/dtor pair wraps the BSFixedString helpers.
struct Str {
    void* p;  // src: GUESS (medium)
    __forceinline Str(void* name /* src: GUESS (medium) */) { ((void (*)(void* out, void* name))BSFixedString_ctor_b0f90)(this, name); }
    __forceinline ~Str() { ((void (*)(void* s))BSFixedString_Release)(this); }
};
}
namespace {
// Struct_140698ca0_stateTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140698ca0_stateTable {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0xE];
    unsigned long long limbs;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140698ca0_stateTable) == 0x38, "Struct_140698ca0_stateTable layout");
}
extern "C" void TESObjectREFR_SetLimbRemoved(TESObjectREFR* self, unsigned a, unsigned char b);  // 1402ef720
extern "C" void TESNPC_BuildObjectArray(TESNPC* a, void* b, long long* recs, long long* arr);  // 1403c5590
extern "C" void Actor_DismemberHead(Actor* a, char flag);  // 140697d10
extern "C" void AIProcess_Set3DUpdateFlag(char* a, unsigned char b);  // 140724600
struct ProcessLists;
extern "C" void Actor_RemoveStateEntriesForOwner(ProcessLists* self, char* owner);  // 140784cc0
extern "C" const char* DAT_142099290[];
namespace {

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) { ((char** (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(this, s); }
    __forceinline ~FixedStrTemp() { ((void (*)(void* a))BSFixedString_Release)(this); }
};

struct ArrayAlloc {
    uint64_t* data;
    uint64_t cap;
    __forceinline ArrayAlloc() { ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() { ((char* (*)(void* a))BSTArrayBase_ctor)(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct TempArray : ArrayAlloc, ArrayBase {
    __forceinline TempArray() : ArrayAlloc(), ArrayBase() {}
    __forceinline ~TempArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(this);
            this->size = 0;
        }
    }
};

}
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" float Actor_IsPointDeepUnderWater(TESObjectREFR* self, float thr, TESObjectCELL* p);  // 140685c30
extern "C" bool bhkCharacterController_CheckGoodPos(Actor* self, void* arg, const char* flags, bool doSecond);  // 141063e80
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141b5be9c;
extern "C" float DAT_1420a6aa0;
namespace {
struct alignas(16) bhkPickData {
    __m128 start;                       // 0x00
    __m128 end;                         // 0x10
    uint8_t unk20;                      // 0x20
    uint8_t pad21[3];                   // 0x21
    uint32_t colFilterInfo;             // 0x24
    uint8_t pad28[0x18];                // 0x28
    float hitFraction;                  // 0x40
    int32_t unk44;                      // 0x44
    int32_t unk48;                      // 0x48
    uint32_t pad4C;                     // 0x4C
    uint32_t unk50;                     // 0x50
    uint8_t pad54[0x1C];                // 0x54
    uint32_t unk70;                     // 0x70
    uint8_t pad74[0x0C];                // 0x74
    uint64_t unk80;                     // 0x80
    uint8_t pad88[0x08];                // 0x88
    __m128 unk90;                       // 0x90
    __m128i unkA0;                      // 0xA0
    __m128i unkB0;                      // 0xB0
    uint8_t unkC0;                      // 0xC0
};
}
extern "C" int AIProcess_GetAnimAction(AIProcess*);  // 1406f6470
namespace {
// Struct_14069c810_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c810_form {
    unsigned char _pad_0[0x58];
    unsigned int flags;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14069c810_form) == 0x60, "Struct_14069c810_form layout");
}
extern "C" long long ExtraDataList_GetFactionChangesExtra(long long);  // 140171100
extern "C" void FactionUtil_CopyFactionArray(void*, long long);  // 1401dc3e0
extern "C" void FactionUtil_IntegrateFactionArrays(void*, long long, long long);  // 1401dc190
extern "C" void sub_1403b4cd0(long long, unsigned);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
namespace {
struct SA {
    int cap;
    long long stor[128];
    unsigned cnt;
    __forceinline SA() {
        cap = 0x80000000;
        BSTArrayBase_ctor(&cnt);
    }
    __forceinline ~SA() {
        if (cap < 0 || stor[0] != 0) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(this);
            cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&cnt);
    }
};
}
namespace {
// Struct_14069c930_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c930_form {
    unsigned char _pad_0[0x58];
    unsigned int flags;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14069c930_form) == 0x60, "Struct_14069c930_form layout");
}
extern "C" void TESFaction_AddMajorCrime(long long, unsigned);  // 1403b4d10
namespace {
// Struct_14069d0d0_knowledgeRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069d0d0_knowledgeRecord {
    unsigned char _pad_0[0x18];
    int detectionState;                          // 18  src: GUESS (low)
    float lastUpdateTime;                        // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14069d0d0_knowledgeRecord) == 0x20, "Struct_14069d0d0_knowledgeRecord layout");
}
extern "C" void AIProcess_ForceDetectionUpdate(char* a);  // 1406f6f80
extern "C" unsigned long long AIProcess_GetActorKnowledge(char* process, void* target);  // 1406ff530
extern "C" char DAT_1417f4248[];
namespace {
// Struct_14069d120_ownerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d120_ownerData {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    long long cachedValues;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069d120_ownerData) == 0x58, "Struct_14069d120_ownerData layout");
}
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* self, char updateActors, long long param_3, long long param_4);  // 14069cf00
namespace {
// Struct_14069d1f0_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d1f0_refBase {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069d1f0_refBase) == 0x78, "Struct_14069d1f0_refBase layout");
}
namespace {
// Struct_14069d1f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d1f0_entry {
    unsigned char _pad_0[0x58];
    unsigned int factionFlags;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14069d1f0_entry) == 0x60, "Struct_14069d1f0_entry layout");
}
struct PlayerCharacter;
struct TESFaction;
extern "C" void sub_14075aec0(PlayerCharacter* self, TESFaction* key, int counterIndex);
extern "C" void sub_14075af80(PlayerCharacter* self, unsigned long long key, int slot);
namespace {
struct ScrapAlloc {
    unsigned int size;
    __forceinline ScrapAlloc() {
        ((char* (*)(char* a))BSTArrayBase_ctor)(reinterpret_cast<char*>(&size));
    }
    __forceinline ~ScrapAlloc() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct SmallArray128 {
    int cap;
    int pad;
    void** buf[128];
    ScrapAlloc alloc;

    __forceinline SmallArray128() : cap(0x80000000), alloc() {}
    __forceinline ~SmallArray128() {
        if (cap < 0 || buf[0]) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            alloc.size = 0;
        }
    }
    __forceinline void** data() {
        return (cap >= 0) ? buf[0] : reinterpret_cast<void**>(buf);
    }
};

__forceinline char* call_140171100(char* p) {
    return reinterpret_cast<char* (*)(char*)>(&ExtraDataList_GetFactionChangesExtra)(p);
}
}
extern "C" char* DAT_1421a05d0;
extern "C" unsigned int DAT_143230774;
extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, void* item, float time);  // 140161c50
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" void ProcessLists_AddtoGlobalCrimeList(char* self, char* obj);  // 140781c50
extern "C" float Calendar_GetHour(char* self);  // 140645fe0
namespace {
// Struct_14069dce0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069dce0_ctx {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14069dce0_ctx) == 0x28, "Struct_14069dce0_ctx layout");
}
extern "C" void AIProcess_AddQueuedItem(AIProcess*, Actor*, bool, TESBoundObject*, void*);  // 140720f80
extern "C" char* DAT_14219e5c0;
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {
// Struct_14069f7b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069f7b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char impactData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14069f7b0_entry_2) == 0x10, "Struct_14069f7b0_entry_2 layout");
}
namespace {
// Struct_14069f7b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069f7b0_entry {
    unsigned char _pad_0[0x38];
    long long next;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14069f7b0_entry) == 0x40, "Struct_14069f7b0_entry layout");
}
// Opaque_14069f7b0_scanEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069f7b0_scanEnd;
extern "C" int ProcessDamageImpactsVisitor_call(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 1406bb800
// Opaque_14069fa60_managerPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069fa60_managerPtr;
namespace {
// Struct_14069fa60_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069fa60_defaultObjMgr {
    unsigned char _pad_0[0x268];
    void* managerPtr;  // 268  src: GUESS (low)
    unsigned char _pad_270[0x999];
    char isDefaultObjectSet;  // C09  src: GUESS (medium)
    unsigned char _pad_C0A[0x6];
};
static_assert(sizeof(Struct_14069fa60_defaultObjMgr) == 0xC10, "Struct_14069fa60_defaultObjMgr layout");
}
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" void* DAT_143230a38;
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_ctor(void*, int, void*, void*, void*);  // 1401f3a20
extern "C" void ActionOutput_ctor(void*);  // 14023fea0
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
extern "C" void ActorMediator_DoAction(void*, void*);  // 1406dfbc0
namespace {
struct ADBase {
    char b[0x28];
    __forceinline ADBase(void* a, void* p) { ActionInput_ctor(this, 2, a, p, 0); }
    __forceinline ~ADBase() { ActionInput_dtor_f3900(this); }
};
struct AD : ADBase {
    char m[0x38];
    __forceinline AD(void* a, void* p) : ADBase(a, p) {
        ActionOutput_ctor(m);
        ((Struct_140691cc0_AD_m*)m)->unk30 = 0;
        *(void**)this = vtbl_1418058f8;
    }
    __forceinline ~AD() {
        *(void**)this = vtbl_1418058c0;
        ((void (*)(void*))BSFixedString_Release)((char*)&((Struct_140691cc0_AD_m*)m)->unk08[0]);
        ((void (*)(void*))BSFixedString_Release)(m);
    }
};
}
// Opaque_14069fb20_linkedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14069fb20_linkedPtr;
extern "C" void ExtraDataList_SetRunOnceExtraPackage(void*, TESPackage*, unsigned long long);  // 1401622d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" unsigned int AIProcess_GetEscortingPlayer(char* a);  // 1406e9740
namespace {
struct RefGuard_1406a00c0 {
    char* p;
    __forceinline RefGuard_1406a00c0(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard_1406a00c0() {
        if (p) {
            volatile long* rc = reinterpret_cast<volatile long*>(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* subObj = p + 0x20;
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)subObj)->DeleteThis)(subObj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
extern "C" void sub_140757eb0(char* a);
extern "C" void sub_140757ed0(char* player);
struct AIProcess;
struct bhkCharacterController;
struct bhkWorld;
extern "C" float DAT_1420aa298;
extern "C" float DAT_1420aa280;
extern "C" float DAT_1420aa268;
extern "C" void* vtbl_1417fde48[];
extern "C" char DAT_1420bce00[];
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(const hkpCollidable* collidable);  // 1402236d0
extern "C" TESObjectREFR* TESObjectREFR_FindReferenceFor3D(NiAVObject* node);  // 1402eece0
// TESObjectREFR::FindReferenceFor3D
namespace {
const float kTiny = 1e-6f;
const float kSeeThrough = 0.85f;  // hits this close to the target don't count
const float kFarBehindActor = 256.0f;  // src: GUESS (confidence: low)
const unsigned int kLayer = 0x27;  // src: GUESS (confidence: medium) (a collision layer of line-of-sight rays)
const unsigned char kEntity = 1;  // hkpWorldObject::BROAD_PHASE_ENTITY

// bhkPickData; src: COMMONLIB (name and members)
struct PickData {
    hkpWorldRayCastInput rayInput;      // 00
    hkpWorldRayCastOutput rayOutput;    // 30
    clib::hkVector4f ray;               // 90
    void* collectors[4];                // A0  closest, all-cd-point, ray-hit, all-ray-hit
    bool unkC0;                         // C0
    unsigned char _pad_C1[0xF];
};
static_assert(sizeof(PickData) == 0xD0, "PickData layout");

__forceinline void Clear(hkpWorldRayCastOutput& output) {
    output.hitFraction = 1.0f;
    output.extraInfo = -1;
    output.shapeKey = 0xFFFFFFFF;
    output.shapeKeyIndex = 0;
    output.shapeKeys[0] = 0xFFFFFFFF;
    output.rootCollidable = nullptr;
}

// hkpAllRayHitCollector with room for 8 hits, made and destroyed in place; src: HAVOK_SDK (names)
struct AllHits {
    void** vtable;                      // 00
    float earlyOutHitFraction;          // 08
    unsigned int _pad_0C;
    clib::hkArrayOf<hkpWorldRayCastOutput> hits;  // 10
    hkpWorldRayCastOutput storage[8];             // 20

    __forceinline AllHits() {
        vtable = vtbl_1417fde48;
        hits.items = storage;
        hits.capacityAndFlags = havok::kArrayDontFree | 8;
        for (hkpWorldRayCastOutput& output : storage)
            Clear(output);
        hits.size = 0;
        earlyOutHitFraction = 1.0f;
    }
    __forceinline ~AllHits() {
        vtable = vtbl_1417fde48;
        hits.size = 0;
        if (hits.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(hits.data, (hits.capacityAndFlags & havok::kArrayCapacityMask) * sizeof(hkpWorldRayCastOutput));
    }
};

__forceinline clib::hkVector4f ToHavok(float x, float y, float z) {
    return {x * (*(const float*)&kFloat_0p0142875), y * (*(const float*)&kFloat_0p0142875), z * (*(const float*)&kFloat_0p0142875), 0.0f};
}

__forceinline unsigned int FilterOf(Actor* actor) {
    unsigned int info = 0;  // src: GUESS (high)
    bhkCharacterController* controller = actor->currentProcess ? AIProcess_GetCharController(actor->currentProcess) : nullptr;  // src: GUESS (high)
    if (controller)
        ((void (*)(bhkCharacterController*, unsigned int*))(*(const bhkCharacterController_vtbl**)controller)->GetCollisionFilterInfo)(controller, &info);  // class: GUESS (confidence: medium) (read, not recorded)
    return (info & 0xFFFF0000) | kLayer;
}

__forceinline const void* OwnerOf(const hkpCollidable* collidable) {
    if (collidable->broadPhaseHandle.type != kEntity)
        return nullptr;
    return (const char*)collidable + collidable->ownerOffset;
}

__forceinline Actor* AsActor(TESObjectREFR* reference) { return reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr; }

struct Point {
    float x, y, z;
};

// Whether a hit stands between the point and the target.
__forceinline bool Blocks(const hkpWorldRayCastOutput& hit, TESObjectREFR* target, const Point& point, const clib::NiPoint3& goal) {
    const float fraction = hit.hitFraction;  // src: GUESS (high)
    const hkpCollidable* collidable = hit.rootCollidable;  // src: GUESS (high)
    NiAVObject* object = TESHavokUtilities_FindCollidableObject(collidable);  // src: GUESS (high)
    refhandle::ReferencePointer reference;  // src: GUESS (high)
    reference.Set(TESObjectREFR_FindReferenceFor3D(object));
    const void* owner = OwnerOf(collidable);  // src: GUESS (high)
    bool blocks = false;  // src: GUESS (high)
    if (object && owner && reference.object != target) {
        blocks = !(fraction > kSeeThrough);
        if (reference.object && AsActor(reference.object)) {
            const float dy = goal.y - point.y;
            const float dx = goal.x - point.x;
            const float dz = goal.z - point.z;
            if (fraction * _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz))) > kFarBehindActor)
                blocks = false;
        }
    }
    return blocks;
}
}
extern "C" unsigned char TESObjectCELL_CheckShouldReset(unsigned a, unsigned b, unsigned char c);  // 1402c4080
namespace {
__forceinline bool Bit(unsigned v, int n) { return (v >> n) & 1; }
}
extern "C" void* AIProcess_GetOccupiedFurniture(AIProcess*, void*);  // 140725300
extern "C" char TESFurniture_CanSitOn(TESFurniture*);  // 14026e680
extern "C" char TESFurniture_CanSleepOn(TESFurniture*);  // 14026e6a0
extern "C" char sub_14026e6c0(TESFurniture*);
namespace {
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() {
        // Release the smart-pointer reference: refcount at +0x28, object at +0x20.
        if (p && ((_InterlockedExchangeAdd((long*)&((Struct_Holder_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0) {
            char* handleObj = (char*)&((Struct_Holder_p*)p)->unk20[0];  // src: GUESS (medium)
            ((NiRefObject*)handleObj)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1406a1020_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a1020_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406a1020_unk20) == 0x10, "Struct_1406a1020_unk20 layout");
}
namespace {
// Struct_1406a1020_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a1020_entry {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406a1020_entry) == 0x18, "Struct_1406a1020_entry layout");
}
namespace {
// Struct_1406a1020_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406a1020_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_1406a1020_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    void* subData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a1020_target) == 0x48, "Struct_1406a1020_target layout");
}
extern "C" long long BSFadeNode_GetFurnitureMarkerAt(BSFadeNode* obj, unsigned idx);  // 14026eb30
extern "C" int sub_14026f100(TESFurniture* self, char* form, int key);
namespace {
// Struct_1406a1470_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a1470_target {
    unsigned char _pad_0[0x1E0];
    unsigned char context[0x18];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkCharacterController)
    char* stateManager;                       // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a1470_target) == 0x200, "Struct_1406a1470_target layout");
}
// Opaque_1406a1470_objA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1470_objA;
extern "C" unsigned int hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" char* hkpCharacterStateManager_getState(char* a, char* b);  // 140b98550
extern "C" char BGSPackageDataList_QUsesCurrLoc(void* p);  // 14044c460
extern "C" void TESObjectREFR_SetPackageStartLocation(Actor* self, TESWorldSpace* a, TESObjectCELL* b, void* c, float f);  // 140303ba0
extern "C" void* ExtraDataList_GetPackageStartLocation(void*);  // 140164c50
// Opaque_1406a23c0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a23c0_obj;
extern "C" void ActorKnowledge_RemoveDetectionListener(ActorKnowledge* self, long long* obj);  // 1407c3dc0

// sub_140691cc0  name: Actor::IsFollowing  // src: FO4_PDB (Actor::IsFollowing, loose hash (mnemonics + operand kinds), unique on both sides)
bool Actor::IsFollowing() {
    SKD_FN(140691cc0);
    if (this->currentProcess) {
        TESPackage* procData = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (low)
        if (procData && (char)procData->packData.packType == 1) {
            if (TESPackage_GetIsCreated(procData) == 0) return true;
        }
        char scratch[32];  // src: GUESS (low)
        unsigned* keyPtr = AIProcess_GetFollowTarget(this->currentProcess, scratch);  // src: GUESS (low)
        unsigned tableIndex = *keyPtr & 0xfffff;  // src: GUESS (medium)
        Struct_140691cc0_entry* entry = (Struct_140691cc0_entry*)(BSPointerHandleManager_5_HandleEntries + (unsigned long long)tableIndex * 16);  // src: GUESS (medium)
        if (((entry->handleBits >> 0x1a) & 1) != 0 && ((entry->handleBits ^ *keyPtr) & 0x3f00000) == 0)
            return (*(unsigned*)((char*)(*(char**)((char*)entry + 8)) + 8) >> 0xb) == tableIndex;
    }
    return false;
}

// sub_140691fe0  name: Actor::HideShield  // src: FO4_PDB (?HideShield@Actor@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 9.1)
// sub_140691fe0 -- refresh through the intrusive-counted controller handle (count at +0, sized free 0x2778 via
// sub_140217d30 dtor): call sub_140692100 with a copy of the current handle (virtual +0x3f0); when `self` is the
// global DAT_1431df300, switch to the handle of the global DAT_143230778 (virtual +0x3f0 arg true) and run it again.
void Actor::RefreshControllerHandle(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140691fe0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    int** ctlSlot = (int**)self->GetBiped1(false);  // src: GUESS (medium) -- slot holding the controller handle
    Ctl19 owner;
    owner.p = *ctlSlot;
    if (owner.p) _InterlockedIncrement((long*)owner.p);
    int* handleArg = owner.p;  // src: GUESS (medium) -- copy passed to sub_140692100
    if (handleArg) _InterlockedIncrement((long*)handleArg);
    Actor_HideShieldHelper(self, &handleArg, flag);
    if (self == TESObjectREFR_pPlayerRefr) {
        int** newSlot = (int**)g_pPlayer->GetBiped1(true);  // src: GUESS (medium) -- handle slot of the global controller
        int* newCtl = *newSlot;  // src: GUESS (medium)
        if (newCtl != owner.p) {
            int* prevCtl = owner.p;  // src: GUESS (medium) -- previous handle, released below
            if (newCtl) _InterlockedIncrement((long*)newCtl);
            owner.p = newCtl;
            if (prevCtl) {
                if (_InterlockedExchangeAdd((long*)prevCtl, -1) == 1) {
                    BipedAnim_dtor(prevCtl);
                    operator_delete_sized(prevCtl, 0x2778);
                }
            }
        }
        int* handleArg2 = owner.p;  // src: GUESS (medium) -- copy passed to the second sub_140692100 call
        if (handleArg2) _InterlockedIncrement((long*)handleArg2);
        Actor_HideShieldHelper(self, &handleArg2, flag);
    }
}

// sub_140692100  name: Actor::HideShieldHelper  // src: FO4_PDB (?HideShieldHelper@Actor@@QEAAXV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 7.2)
void Actor::HideShieldHelper(void* listRef__p, char enable /* src: GUESS (medium) */) {
    SKD_FN(140692100);
    Struct_140692100_listRef* listRef /* src: GUESS (medium) */ = (Struct_140692100_listRef*)listRef__p;
    char* list = (char*)listRef->bipedAnim;  // src: GUESS (medium) (array base read from *listRef)
    if (list && this->race) {
        int raceIdx = this->race->data.shieldObject;  // src: GUESS (medium) (race entry index)
        if (raceIdx != -1) {
            long long entryOff = (long long)raceIdx * 0x78;  // src: GUESS (medium) (0x78-byte entry stride)
            Struct_140692100_entry* entry = (Struct_140692100_entry*)((Struct_140692100_entryOff*)(list + entryOff))->item;  // src: GUESS (low)
            if (entry && entry->formType == 0x1a) {
                Struct_140692100_entryData* entryData = (Struct_140692100_entryData*)(((Struct_140692100_entryOff*)(list + entryOff))->partClone);  // src: GUESS (low)
                if (entryData) {
                    unsigned flagBits;  // src: GUESS (medium) (bit 0 of +0xf4 flag word)
                    if (enable)
                        flagBits = entryData->flagBits | 1;
                    else
                        flagBits = entryData->flagBits & 0xfffffffe;  // src: GUESS (low)
                    entryData->flagBits = flagBits;
                }
            }
        }
    }
    _ReadWriteBarrier();
    int* refCount = (int*)listRef->bipedAnim;  // src: GUESS (medium) (intrusive refcount at offset 0)
    if (refCount) {
        // Last reference released: destroy the object and free its block.
        if (_InterlockedExchangeAdd((volatile long*)refCount, -1) == 1) {
            BipedAnim_dtor(refCount);
            ((void (*)(void*, unsigned long long))operator_delete_sized)(refCount, 0x2778);
        }
    }
}

// sub_140692260  name: Actor::GetFireNode  // src: FO4_PDB (?GetFireNode@Actor@@QEBAPEAVNiAVObject@@VBGSEquipIndex@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.1 above the next one)
// sub_140692260: dispatch on weapon+0x19d (7 -> sub_140721400 GetAttachmentNode, 9 -> sub_140721640 GetNodeByFixedName), then sub_140721350 on this+0xf8
long long Actor::GetFireNode(TESObjectWEAP* weapon /* src: GUESS (low) */) {
    SKD_FN(140692260);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (field name from header access)
    if (!process)
        return 0;
    long long checkResult = AIProcess_GetWeaponBone_21330(process);  // src: GUESS (medium) (return of first helper)
    long long dispatchResult = checkResult;  // src: GUESS (medium) (defaults to helper result)
    if (!checkResult) {
        if (weapon) {
            unsigned char formType = weapon->weaponData.animationType;  // src: GUESS (medium) (byte at +0x19d selects dispatch)
            if (formType == 7) {
                char* biped = (char*)this->GetBiped2();  // src: GUESS (medium) (biped from actor vtbl)
                dispatchResult = (long long)AIProcess_GetWeaponBone_21400(this->currentProcess, (long long*)biped);  // src: GUESS (low)
                goto L9;
            }
            if (formType == 9) {
                char* biped = (char*)this->GetBiped2();  // src: GUESS (medium) (biped from actor vtbl)
                dispatchResult = AIProcess_GetRightHandMagicNode(this->currentProcess, (char**)biped);  // src: GUESS (low)
                goto L9;
            }
        }
    L9:
        AIProcess_SetMiddleHigh_WeaponBone((char*)this->currentProcess, (char*)dispatchResult);  // src: GUESS (low)
        return dispatchResult;  // src: GUESS (low)
    }
    return checkResult;  // src: GUESS (low)
}

namespace {
__forceinline bool FlagIsClear_140692340(unsigned flags, unsigned bit) { return ((~(flags >> bit)) & 1) != 0; }
}

// sub_140692340  name: Actor::GetCachedMovementSpeed  // src: GUESS (confidence: low) (caches a float in the process state under flag 0x2000, recomputes via vslot 0x758, and is shared by )
// Returns cached float at obj->[0xf8]->[0x50]+0x1c, refreshing via vslot 0x758 and setting flag 0x2000 when clear.
// body: MUDCRAB (skyrim_shared/actors/Actor_692340.cpp)
float Actor::GetCachedMovementSpeed_140692340() {
    SKD_FN(140692340);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && process->cachedValues) {
        if (!FlagIsClear_140692340(process->cachedValues->flags, 13))
            return process->cachedValues->cachedRunSpeed;
        // Cache is stale: recompute via the virtual getter and store it back.
        const float value = this->GetRunSpeed();  // src: GUESS (low)
        process = this->currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedRunSpeed = value;
            process->cachedValues->flags |= 0x2000u;
        }
        return value;
    }
    return this->GetRunSpeed();
}

// sub_140692460  name: Actor::GetCachedMovementSpeed  // src: GUESS (confidence: low) (reads a float cached in currentProcess+0x50 guarded by flag 0x400, else recomputes via vtable call a)
float Actor::GetCachedMovementSpeed_140692460() {
    SKD_FN(140692460);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        CachedValues* cache = process->cachedValues;  // src: GUESS (low)
        if (cache) {
            if (cache->flags & 0x400)
                return cache->cachedFastWalkSpeed;
            float value = this->GetFastWalkSpeed();  // src: GUESS (low)
            process = this->currentProcess;
            if (process) {
                cache = process->cachedValues;
                if (cache) {
                    cache->cachedFastWalkSpeed = value;
                    cache = process->cachedValues;
                    cache->flags |= 0x400u;
                }
            }
            return value;  // src: GUESS (low)
        }
    }
    return this->GetFastWalkSpeed();
}

// sub_140692740  name: Actor::GetScale  // src: GUESS (confidence: medium) (multiplies TESObjectREFR::GetScale by a secondary scale term computed from self+0xB8)
// sub_140692740: returns (float)sub_1402e6f30(self) * sub_140420a80(self+0xB8 or null, sub_1406bdda0(self), 0)
float Actor::GetScale_140692740() {
    SKD_FN(140692740);
    float equippedWeight = Actor_GetEquippedWeight(this);  // src: GUESS (medium) (callee is Actor::GetEquippedWeight)
    ActorValueOwner* scaleOwner = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base at +0xB8)
    if (!this)  // null this yields null owner pointer
        scaleOwner = 0;
    float weightScale = sub_140420a80((char*)scaleOwner, equippedWeight, 0);  // src: GUESS (low)
    float baseScale = this->GetScale();  // src: GUESS (medium) (callee is TESObjectREFR::GetScale)
    return baseScale * weightScale;
}

// sub_140692790  name: Actor::GetMovementSpeed  // src: GUESS (confidence: low) (computes a base speed, scales it by GetScale, which suggests a world-space speed getter)
float Actor::GetMovementSpeed_140692790() {
    SKD_FN(140692790);
    float equippedWeight = Actor_GetEquippedWeight(this);  // src: GUESS (medium) (callee sub_1406bdda0 is Actor::GetEquippedWeight)
    bool hasMovementFlag = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*this), (char*)0x100);  // src: GUESS (low)
    ActorValueOwner* scaledValueOwner = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base at +0xB8)
    if (!this)
        scaledValueOwner = 0;
    float scaledValue = _mm_cvtss_f32(sub_140420ab0((char*)scaledValueOwner, equippedWeight, 0, hasMovementFlag));  // src: GUESS (medium)
    float scale = this->GetScale();  // src: GUESS (high) (callee sub_1402e6f30 is TESObjectREFR::GetScale)
    return scale * scaledValue;
}

// sub_140692800  name: Actor::GetMovementSpeed  // src: GUESS (confidence: medium) (reads race lookup table by index, gates on CanAct, scales by GetScale and a speed-like vfunc factor)
float Actor::GetMovementSpeed_140692800(char* lookupKey /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    SKD_FN(140692800);
    TESRace* raceData = this->race;  // src: GUESS (medium)
    if (!raceData)
        return 0.0f;
    BGSMovementType* lookupEntry = (BGSMovementType*)TESRace_GetBaseMovementType((char*)raceData, lookupKey);  // src: GUESS (low)
    unsigned int statValues[12];  // src: GUESS (medium)
    // zero the 48-byte buffer as five qwords plus one trailing dword
    u64* zeroCursor = (u64*)statValues;  // src: GUESS (low)
    u64 qwordCount = 5;  // src: GUESS (low)
    do {
        *zeroCursor++ = 0;
    } while (--qwordCount);
    statValues[10] = 0;
    if (!sub_1403e6390(raceData, lookupEntry, (char*)statValues))
        return 0.0f;
    float value;  // src: GUESS (medium)
    if (this->CanRun()) {
        value = *(float*)&statValues[4 + index];
        if (index > 0) {
            unsigned char flagHigh = (this->actorState2.weaponState & 0xe0) >= 0x60;  // src: GUESS (low)
            float factor = Actor_GetEquippedWeight(this);  // src: GUESS (low)
            value = value * sub_1404208a0(factor, flagHigh);  // src: GUESS (low)
        }
    } else {
        value = *(float*)&statValues[4];
    }
    float scale = this->GetScale();  // src: GUESS (medium)
    value = value * scale;
    float rawFactor = static_cast<ActorValueOwner&>(*this).GetActorValue(0x1e);  // src: GUESS (low)
    float absFactor = fabsf(rawFactor) * 0.0099999998f;  // src: GUESS (low)
    if (absFactor == 0.0f)
        absFactor = 1.0f;
    value = value * absFactor;
    return value;  // src: GUESS (low)
}

// sub_140692920  name: Actor::AdjustSpeedForFollowing  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::AdjustSpeedForFollowing: changes a follower's speed between the least and the largest distance to the target; the follow procedures call it)
// sub_140692920 -- clamp/scale a float out-parameter (*outValue) for one actor pair: applies only when the two nodes
// share the same resolved owner (sub_1402f3e00 / +0x60 flag), then scales by a speed ratio (vt[5] of +0xc0 and
// sub_1402e6f30), selects one of two band limits (sub_1406e14f0 flag mask 0x8f) and blends the value toward the
// target window [windowMin, windowMax] with the mid-point windowMid. Partial: transcribed from the decompiled control flow.
void Actor::AdjustSpeedForFollowing(TESObjectREFR* other /* src: GUESS (medium) */, float* outValue /* src: GUESS (medium) */, float windowMin /* src: GUESS (low) */, float windowMax /* src: GUESS (low) */, float windowMid /* src: GUESS (low) */) {
    SKD_FN(140692920);
    TESObjectREFR* self = this;
    if ((char*)other == (char*)self) return;
    TESObjectCELL* selfCell = self->parentCell;  // src: GUESS (medium)
    TESObjectCELL* otherCell = other->parentCell;  // src: GUESS (medium)
    TESWorldSpace* otherOwner = other->GetWorldSpace();  // src: GUESS (medium)
    bool sameOwner;  // src: GUESS (medium)
    if ((otherCell == 0 || (*(char*)&otherCell->cellFlags & 1) == 0) && (selfCell == 0 || (*(char*)&selfCell->cellFlags & 1) == 0)) {
        TESWorldSpace* selfOwner = self->GetWorldSpace();  // src: GUESS (medium)
        sameOwner = (otherOwner == selfOwner);
    } else {
        sameOwner = (otherCell == selfCell);
    }
    if (!sameOwner) return;
    float windowCenter = (windowMin + windowMax) * 0.5f;  // src: GUESS (medium)
    void* embeddedObj = ((Struct_140692920_other*)other)->actorState;  // retail: lea rcx,[rsi+0xc0]; mov rax,[rcx]; call [rax+0x28] (embedded object)  // src: GUESS (medium)
    float speedScale = ((IMovementState*)embeddedObj)->DoGetMovementSpeed();  // src: GUESS (low)
    float otherScale = other->GetScale();  // src: GUESS (low)
    float selfScale = self->GetScale();  // src: GUESS (low)
    speedScale = speedScale * (otherScale / selfScale);
    float value = *outValue;  // src: GUESS (low)
    if (*outValue <= speedScale) value = speedScale;
    unsigned int flags = ActorState_DoGetMoveMode((char*)((Struct_140692920_other*)self)->actorState);  // src: GUESS (medium)
    float lowMul = fFollowWalkMaxSpeedupMultiplier;  // src: GUESS (low)
    float highMul = fFollowWalkMinSlowdownMultiplier;  // src: GUESS (low)
    if ((flags & 0x8f) == 0x8f) {
        lowMul = fFollowRunMaxSpeedupMultiplier;
        highMul = fFollowRunMinSlowdownMultiplier;
    }
    speedScale = value * lowMul;
    highMul = highMul * value;
    if (windowCenter <= windowMid) {
        if (windowMid < windowMax || (flags & 0x8f) != 0x8f) {
            if (windowMax - windowCenter <= 0.0f) {
                *outValue = value;
            } else {
                value = (((windowMid - windowCenter) / (windowMax - windowCenter)) * fFollowExtraCatchUpSpeedMult + 1.0f) * value;
                *outValue = value;
            }
        } else {
            value = value * 1.25f;
            *outValue = value;
        }
    } else if (windowCenter - windowMin <= 0.0f) {
        *outValue = highMul;
        value = highMul;
    } else {
        windowMid = windowMid - windowMin;
        if (windowMid <= 0.0f) windowMid = 0.0f;
        float capped = *outValue;  // src: GUESS (low)
        if (value <= *outValue) capped = value;
        value = (windowMid / (windowCenter - windowMin)) * capped;
        *outValue = value;
    }
    if (speedScale < value) {
        *outValue = speedScale;
        return;
    }
    if (value < highMul) *outValue = highMul;
}

// sub_140693c70  name: Actor::MoveToSafePoint  // src: FO4_PDB (order: between 1406936b0 and 140694720; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3841, here 2720)
// sub_140693c70 -- move an actor to a safe/valid position (pathing close-point search). Bails when the actor
// is in an excluded life/sit/knock state (unless `force`), or its current procedure vetoes it. Starting from
// the actor position it lets an "init actor location" procedure visitor (procedure type 0x12) propose a
// target + radius + heading; with a radius it runs BSPathfindingTemporary<PathingRequestClosePoint> requests
// (one, plus a stricter retry) through the navmesh manager DAT_1431df208, else it asks the manager for a
// nearby navmesh point. The result is validated (sub_1401a2050), refined against nearby actors and the player
// (+mount) radii (sub_1404eaa20), then applied (sub_140668bd0 queued move or vfn 0x548 + sub_1406740b0).
// EH unwind map (.pdata): lock guard sub_14017b5d0, visitor sub_140496410, location sub_1411b6ab0, request
// sub_1404de6f0, request smart ptr sub_140496030, path smart ptr sub_1402d1360, array sub_140ce0f30 /
// sub_1405d01b0, sub_14018eb20, sub_14010fd00, helper sub_1404ea9e0.
bool Actor::MoveToSafePoint(bool force /* src: GUESS (high) */) {
    SKD_FN(140693c70);
    if (this->actorState1.lifeState & 0x3c000) return false;
    bool blocked;  // src: GUESS (medium)
    if (bit(this->boolBits, 31) || this->IsDead(0)) {
        blocked = true;
    } else {
        unsigned fl = this->actorState1.lifeState;  // src: GUESS (medium)
        if ((fl & 0xe000000) || (fl & 0x1e00000) == 0xc00000 || (fl & 0x1e00000) == 0x600000 ||
            ((fl & 0x3c000) && !Actor_IsOnHorse(this))) {
            blocked = true;
        } else {
            TESRace* pr = this->race;  // src: GUESS (medium)
            unsigned u = pr->data.flags;  // src: GUESS (medium)
            blocked = (!bit(u, 8) && bit(u, 6) && !bit(u, 7)) || (pr && bit(u, 9));
        }
    }
    if (blocked && !force) return false;
    unsigned st = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (st && st != 0x140000) return false;

    unsigned char ok = 1;  // src: GUESS (medium)
    TESPackage* proc = (TESPackage*)(this->currentProcess ? (char*)this->currentProcess->currentPackage.package : 0);  // src: GUESS (high)
    if (proc && proc->packLoc &&
        ((bool (*)(void*, void*, void*, float, bool))(*(const TESPackage_vtbl**)(proc))->IsActorAtLocation)(proc, this, 0, -1.0f, false)) {
        if (proc->packData.packType == 6 && proc->GetLocationReference(this) &&
            ((Struct_140693c70_this*)(proc->GetLocationReference(this)))->baseObject == pXMarkerHeading)
            return false;
        if (PackageLocation_GetLocType(proc->packLoc) == 3 && (int)proc->TESPackage::GetLocationRadius(this) == 0) return false;
    }
    float ox = this->data.location.x, oy = this->data.location.y, oz = this->data.location.z;  // src: GUESS (medium)
    Pt pos;  // src: GUESS (medium)
    pos.x = ox;
    pos.y = oy;
    pos.z = oz;
    float dist = 0.0f;  // src: GUESS (medium)
    unsigned char flagB = 0;  // src: GUESS (medium)
    float angle = this->GetHeading(0);  // src: GUESS (medium)
    bool done = false;  // src: GUESS (medium)
    if (proc) {
        unsigned char type = proc->packData.packType;  // src: GUESS (medium)
        Opaque_140693c70_lk* lk = (Opaque_140693c70_lk*)(AIProcess_GetActorPackage(this->currentProcess));  // src: GUESS (medium)
        {
            RecLockGuard g(lk);
            if (lk && type == 0x12) {
                this->GetWorldSpace();
                Visitor v;  // src: GUESS (medium)
                AIProcess_VisitProcedureTree(this->currentProcess, this, lk, &v, appTimer_2, true, false);
                ok = v.ok;
                if (ok) {
                    IAIWorldLocation* o = (IAIWorldLocation*)v.obj;  // src: GUESS (medium)
                    if (v.hasTarget) {
                        if (!o) goto vdone;
                        if (o->IsRefAt(this)) {
                            const Pt* tp = CallSlot<const Pt*>(&IAIWorldLocation_vtbl::GetLocationCoord, o);  // src: GUESS (medium)
                            pos.x = tp->x;
                            pos.y = tp->y;
                            pos.z = tp->z;
                            Opaque_140693c70_a* a = (Opaque_140693c70_a*)CallSlot<void*>(&IAIWorldLocation_vtbl::GetParentCell, o);  // src: GUESS (low)
                            Opaque_140693c70_b* b = (Opaque_140693c70_b*)CallSlot<void*>(&IAIWorldLocation_vtbl::GetWorldSpace, o);  // src: GUESS (low)
                            flagB = v.flagB;
                            if (a || b) {
                                float d = CallSlot<float>(&IAIWorldLocation_vtbl::GetRadius, o);  // src: GUESS (low)
                                dist = d < 5000.0f ? d : 5000.0f;
                            }
                        }
                    }
                    if (o && CallSlot<bool>(&IAIWorldLocation_vtbl::GetPathingShouldOrientAtEnd, o)) angle = CallSlot<float>(&IAIWorldLocation_vtbl::GetOrientation, o);
                }
            vdone:;
            }
        }
        if (!ok) return false;
        if (dist > 0.0f || flagB) {
            Pathing* nav = Pathing_pInstance;  // src: GUESS (medium)
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
            Loc loc;  // src: GUESS (medium)
            nav->MakePathingLocation(&loc, &pos, cell, this->GetWorldSpace());
            bool valid = BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(&loc);  // src: GUESS (medium)
            float half = dist * 0.5f;  // src: GUESS (medium)
            half = half < 256.0f ? half : 256.0f;
            if (valid) {
                bool c = Actor_IsAllowedToSwim(this);  // src: GUESS (medium)
                CloseReq req;  // src: GUESS (medium)
                BSPathingLocation_assign(req.start, &loc);
                req.half = half;
                BSPathingLocation_assign(req.goal, &loc);
                req.dist = dist;
                req.b138 = flagB;
                setReqFlags(req, (char*)this, c);
                req.b139 = 1;
                {
                    ReqPtr sp(&req);  // src: GUESS (medium)
                    Pathing_pInstance->FindClosePointViaNavMesh((PathingQueryObject**)&sp, (unsigned*)&pos);
                }
                if ((flagB || c) && sqdist(pos, loc) > dist * dist) {
                    CloseReq req2;  // src: GUESS (medium)
                    BSPathingLocation_assign(req2.start, &loc);
                    req2.half = half;
                    BSPathingLocation_assign(req2.goal, &loc);
                    req2.dist = dist;
                    req2.b138 = 0;
                    if (bit(this->race->data.flags, 8))
                        req2.flags |= 0x10;
                    else
                        req2.flags &= ~0x10u;
                    if (c)
                        req2.flags |= 0x20;
                    else
                        req2.flags &= ~0x20u;
                    req2.b139 = 1;
                    {
                        ReqPtr sp(&req2);  // src: GUESS (medium)
                        Pathing_pInstance->FindClosePointViaNavMesh((PathingQueryObject**)&sp, (unsigned*)&pos);
                    }
                }
                if (sqdist(pos, loc) > dist * dist) {
                    pos.x = loc.x;
                    pos.y = loc.y;
                    pos.z = loc.z;
                }
            }
            done = true;
        }
    }
    if (!done) {
        PathPtr sp;  // src: GUESS (medium)
        Pathing* nav = Pathing_pInstance;  // src: GUESS (medium)
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
        if (nav->GetPathingCell(&pos, cell, this->GetWorldSpace(), &sp))
            Pathing_pInstance->FindValidPositionOnNavmesh(&sp, &this->data.location, (float*)&pos);
    }
    if (!g_tes->IsCoordInLoadedArea((float*)&pos)) {
        pos.x = ox;
        pos.y = oy;
        pos.z = oz;
    }
    Loc target;  // src: GUESS (medium)
    Pathing_MakePathingLocation_d7410(Pathing_pInstance, &target, &pos, this);
    Arr arr;  // src: GUESS (medium)
    Query q;  // src: GUESS (medium)
    q.pos.x = this->data.location.x;
    q.pos.y = this->data.location.y;
    q.pos.z = this->data.location.z;
    q.arr = &arr;
    q.actor = (char*)this;
    q.radius = CallSlot<float>(&IMovementState_vtbl::DoGetMovementRadius, &static_cast<ActorState&>(*this));
    q.range = 256.0f;
    {
        ProcessLists* hl = ProcessLists_pInstance;  // src: GUESS (medium)
        bool more = true;  // src: GUESS (medium)
        for (unsigned i = 0; i < hl->highActorHandles.size; ++i) {  // src: GUESS (medium)
            if (!more) break;
            unsigned h = (((unsigned int*)hl->highActorHandles.data))[i];  // src: GUESS (low)
            more = Pathing_AddAvoidNodesForActorFunctor_call(&q, &h);
        }
    }
    float myR = CallSlot<float>(&IMovementState_vtbl::DoGetMovementRadius, &static_cast<ActorState&>(*this));  // src: GUESS (medium)
    if (g_pPlayer->parentCell) {
        float pr = CallSlot<float>(&IMovementState_vtbl::DoGetMovementRadius, &static_cast<ActorState&>(*g_pPlayer));  // src: GUESS (medium)
        if (Actor_IsOnHorse(g_pPlayer)) {
            RefPtr mount;  // src: GUESS (medium)
            mount.p = 0;
            if (g_pPlayer->GetMount(&mount.p) && mount.p) pr = CallSlot<float>(&IMovementState_vtbl::DoGetMovementRadius, mount.p + 0xc0);
        }
        PlayerCharacter* pl = g_pPlayer;  // src: GUESS (medium)
        Functor fn;  // src: GUESS (medium)
        fn.vt = vtbl_1417e16e8;
        fn.a = &arr;
        unsigned idx = BSTArrayBase_AddUninitialized((ArrBase*)&arr, &fn, arr.cap, 0x24);  // src: GUESS (medium)
        if (idx != 0xffffffff) {
            Struct_140693c70_e* e = (Struct_140693c70_e*)&((Struct_140693c70_data_el*)arr.data)[(unsigned long long)idx];  // src: GUESS (medium)
            e->posX = *(unsigned int*)&pl->data.location.x;
            e->posY = *(unsigned int*)&pl->data.location.y;
            e->posZ = *(unsigned int*)&pl->data.location.z;
            (*(unsigned long long*)&e->unk0C) = 0;
            e->unk14 = 0;
            e->radius = pr + myR;
            e->actorRadius = pr;
            e->unk20 = 0;
        }
    }
    {
        LocDef out;  // src: GUESS (medium)
        unsigned char helper[0x200];  // src: GUESS (medium)
        NavMeshSearchFitSphere_ctor(helper);
        if (NavMeshSearchFitSphere_FindClosestLocationForSphere(helper, &target, 512.0f, myR, &out, &arr, true, false)) {
            pos.x = out.x;
            pos.y = out.y;
            pos.z = out.z;
        }
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TESObjectREFR_SetLocationOnReference(this, &pos);
            TaskQueueInterface_QueueActorSetPosition(TaskQueueInterface_pInstance, this, &pos, angle, false);
        } else {
            (*(const Actor_vtbl**)(this))->SetPosition(this, &pos, true);
            this->SetHeading(angle);
        }
        NavMeshSearchFitSphere_dtor_ea9e0(helper);
    }
    arr.clear();
    return true;
}

// sub_140694720  name: Actor::RemoveFleeTarget  // src: FO4_PDB (Actor::RemoveFleeTarget, Diaphora partial match (Same rare MD Index, ratio 0.843), agrees with candidate rank 1)
// sub_140694720 -- if self[0x1f] (actor) and sub_1406e9a80() has type 0x16 and a nonzero +0xf0 count: compute a handle from a2 (sub_14017e640, or the
// default DAT_14219e55c when a2's low-10 flag bits are clear), sub_1407bab80(o,&h); when the count hits zero: tail-call self vtbl[0xe5]() if self[0x2c] else sub_140687080(self,0).
void Actor::RemoveFleeTarget(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140694720);
    Struct_140694720_formObj* formObj;  // src: GUESS (low) (object returned by sub_1406e9a80, used as integer base)
    unsigned handle[2];  // src: GUESS (medium) (ref handle filled by sub_14017e640 or default)
    if (((long long*)this)[0x1f] != 0 && (formObj = (Struct_140694720_formObj*)((long long (*)(long long))AIProcess_GetPackageThatIsRunning)(((long long*)this)[0x1f])) != 0 && formObj->packageType == 0x16 &&
        (((long long*)this)[0x1f] != 0 && (formObj = (Struct_140694720_formObj*)((long long (*)(long long))AIProcess_GetPackageThatIsRunning)(((long long*)this)[0x1f])) != 0) && formObj->avoidedRefCount != 0) {
        // a null ref or one with low flag bits clear uses the default handle
        if (apRef == nullptr || (apRef->_refCount & 0x3ff) != 0)
            CreateRefHandle(handle, apRef);
        else
            handle[0] = BSUntypedPointerHandle_16_10_hNull;
        FleePackage_RemoveAvoidedRef((long long)formObj, handle);
        if (formObj->avoidedRefCount == 0) {
            if (((long long*)this)[0x2c] != 0) {
                this->StopCombat();
                return;
            }
            this->EndInterruptPackage(0);
        }
    }
}

// sub_140696970  name: Actor::IsBelowMovementSpeedLimit  // src: GUESS (confidence: low) (compares threshold to a looked-up limit minus a process-queried float scaled by a constant)
// sub_140696970: bool check(this, float threshold) comparing threshold against a scaled field of a looked-up object.
bool Actor::IsBelowMovementSpeedLimit(float threshold /* src: GUESS (high) */) {
    SKD_FN(140696970);
    struct Buf {
        char b[8];
        float f;
    } buf;  // src: GUESS (low) scratch output filled by the process query
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return true;  // no process data: treat as below the limit
    bhkCharacterController* procData = AIProcess_GetCharController(process);  // src: GUESS (medium) result of process lookup [retyped procData -> bhkCharacterController: GUESS (confidence: medium), read off the code]
    if (!procData)
        return true;
    NiNode* lookup = TESObjectREFR_Get3D2(this);  // src: GUESS (medium) object looked up from actor
    if (!lookup)
        return true;
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton
    NiNode* entry = BSUtilities_GetObjectByName((Obj*)lookup, &fixedStrings->npcCOM, true);  // src: GUESS (medium) record fetched by key
    if (!entry)
        return true;
    float limit = entry->world.translate.z;  // src: GUESS (medium) scaled field compared against threshold
    procData->GetPositionImpl(buf.b, true);
    return threshold >= (limit - buf.f * 69.991249f);
}

// sub_140696a60  name: Actor::GetShowHealthBar  // src: FO4_PDB (?GetShowHealthBar@Actor@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 10.1)
// Predicate: range/visibility gate on an object (vfunc checks, helper lookups, float thresholds).
bool Actor::GetShowHealthBar() {
    SKD_FN(140696a60);
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) || !bHealthBarShowing_GamePlay)
        return false;
    Struct_140696a60_subObj* subObj = (Struct_140696a60_subObj*)this->data.objectReference;  // src: GUESS (low)
    float health = this->GetHealth();  // GetHealth per known callee name; src: GUESS (medium)
    if (health >= (*(float (**)(char*, unsigned int))(subObj->actorValueOwner + 8))((char*)&subObj->actorValueOwner, 0x18))
        return false;
    if (!this->IsDead(false)) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        if (process && !process->processLevel) {
            NiCamera* cam = Main_spWorldRoot->camera;  // src: GUESS (low)
            NiAVObject* obj3D = this->Get3D2();  // src: GUESS (low)
            BSDismemberSkinInstance* skinInst = NiDynamicCast(NiNode_ms_RTTI, (char*)obj3D);  // src: GUESS (low)
            if (NodeInFrustum((char*)skinInst, (char*)cam /* src: GUESS (low) */)) {
                float distSq = this->GetDistanceSqFromReference((TESObjectREFR*)(*(char**)&g_pPlayer), false, false);  // GetDistanceSquaredTo per known callee name; src: GUESS (medium)
                if (distSq <= 490000.0f) {  // 700 units squared
                    float angleDiff = Actor_CalculateViewDelta(((char*)g_pPlayer), (float*)&this->data.location);  // GetWrappedAngleDiffTo per known callee name; src: GUESS (medium)
                    return angleDiff < 1.5707964f;  // pi/2
                }
            }
        }
    }
    return false;
}

// sub_140697030  name: Actor::GetClosestBone  // src: LE_MAP (?GetClosestBone@Actor@@QAEPAVNiNode@@AAVNiPoint3@@ABV3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140697030: ground/ray probe. Casts a ray from point a2 along the (table-normalized) direction a3 via the
// world object from sub_1402ebce0; on a hit moves a2 to the hit point and releases the hit ref (vt+0x18);
// otherwise falls back to a scaled position lookup and copies the found object's position (+0xA0..) into a2.
NiNode* Actor::GetClosestBone(float* startPos /* src: GUESS (medium) */, float* dirIn /* src: GUESS (medium) */) {
    SKD_FN(140697030);
    BSFadeNode* world = (BSFadeNode*)TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
    float dirX = dirIn[0];  // src: GUESS (medium)
    float dirY = dirIn[1];  // src: GUESS (medium)
    float dirZ = dirIn[2];  // src: GUESS (medium)
    float dist = kFloat_512;  // src: GUESS (low)
    union {
        float f;
        unsigned u;
    } len2;  // src: GUESS (low)
    float inv = 0.0f;  // src: GUESS (low)
    len2.f = (dirY * dirY + dirX * dirX) + dirZ * dirZ;
    if (len2.u != 0) {
        unsigned bits = len2.u;
        unsigned mant = bits & 0x7FFFFF;  // src: GUESS (low)
        unsigned idx = mant | 0x800000;  // src: GUESS (low)
        unsigned exp = (unsigned short)(bits >> 23);  // src: GUESS (low)
        if ((((unsigned char)exp - 1) & 1) == 0)
            idx = mant;
        len2.u = ((((exp << 22) - 0x1FC00000u) & 0xFF800000u) + 0x3F800000u) | NiPoint3_ms_pSqrtTable[(unsigned long long)idx >> 16];
        inv = kFloat_1_copy10 / len2.f;
    }
    // Normalized direction (inverse sqrt via table lookup).
    float dir[3];  // src: GUESS (medium)
    dir[0] = dirX * inv;
    dir[1] = dirY * inv;
    dir[2] = dirZ * inv;
    float origin[3];  // src: GUESS (medium)
    origin[0] = startPos[0] - dir[0] * kFloat_256;
    origin[1] = startPos[1] - dir[1] * kFloat_256;
    origin[2] = startPos[2] - dir[2] * kFloat_256;
    NiObject* hit = Projectile_PickSceneGraph_fc980(world, origin, dir, &dist, 0);  // src: GUESS (medium)
    if (hit) {
        startPos[0] = dir[0] * dist + origin[0];
        startPos[1] = dir[1] * dist + origin[1];
        startPos[2] = dir[2] * dist + origin[2];
        return hit->AsNode();
    }
    __declspec(align(16)) float pos[4];  // src: GUESS (low)
    float k = kFloat_0p0142875;  // src: GUESS (low)
    pos[3] = 0.0f;
    pos[0] = startPos[0] * k;
    pos[1] = startPos[1] * k;
    pos[2] = startPos[2] * k;
    pos[3] = kFloat_200;
    bhkRefObject* found = AnimationUtils_GetClosestBody(world, pos, 0);  // src: GUESS (medium) (Actor::QueryBhkRefObject)
    if (found) {
        NiCollisionObject* o = bhkNiCollisionObject_Getbhk(found->referencedObject);  // src: GUESS (medium) (Actor_GetHavokRigidBody)
        if (o) {
            NiAVObject* p = o->sceneObject;  // src: GUESS (medium)
            if (p) {
                startPos[0] = p->world.translate.x;
                startPos[1] = p->world.translate.y;
                startPos[2] = p->world.translate.z;
                return (*(const NiObject_vtbl**)p)->AsNode(p);
            }
        }
    }
    return nullptr;
}

// sub_140697450  name: Actor::CollectNodeSubtree  // src: GUESS (confidence: medium) (fills static node table, recurses into children)
// sub_140697450 -- collect a node subtree into the static pointer table DAT_1432427a0 (256 entries, count DAT_143242fa0):
// resets the table when called with depth flag 0, appends every node whose virtual +0x18 yields non-null, then recurses
// into the children (array at +0x118, ushort count at +0x122) with flag 1.
void Actor::CollectNodeSubtree(NiNode* node /* src: GUESS (medium) (vtbl +0x18 probe, children at +0x118) */, char isChild /* src: GUESS (medium) (0 = top-level call, resets table) */) {
    SKD_FN(140697450);
    unsigned childIndex = 0;  // src: GUESS (high) (loop index over children)
    if (isChild == 0) {
        // top-level call: clear the table before collecting
        crt_memset(g_Actor_HasExcludedNodeInHierarchy_data, 0, 0x800);
        g_Actor_CollectNodeSubtree_index = 0;
    }
    if (node != 0 && node->AsNode() != nullptr) {
        unsigned count = g_Actor_CollectNodeSubtree_index;  // src: GUESS (high) (current table fill count)
        if (count < 0x100) {
            g_Actor_HasExcludedNodeInHierarchy_data[count] = (char*)node;
            count = count + 1;
            g_Actor_CollectNodeSubtree_index = count;
        }
        if (node->children.freeIdx != 0) {
            do {
                this->CollectNodeSubtree((NiNode*)(*(char**)((char*)node->children.data + (unsigned long long)childIndex * 8)), 1);
                childIndex = childIndex + 1;
            } while (childIndex < node->children.freeIdx);
        }
    }
}

// sub_140697510  name: Actor::ExplodeLimb  // src: FO4_PDB (order: between 140696d20 and 1406990e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 692, here 846)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_140697510 (SkyrimSE.exe 1.7.104.0)
NiAVObject* Actor::ExplodeLimb(unsigned int index /* src: GUESS (low) */, void* src__p, void* xform__p, bool launch /* src: GUESS (low) */) {
    SKD_FN(140697510);
    Struct_140697510_src* src /* src: GUESS (medium) */ = (Struct_140697510_src*)src__p;
    Struct_140697510_xform* xform /* src: GUESS (low) */ = (Struct_140697510_xform*)xform__p;
    NiAVObject* effectNode = nullptr;  // src: GUESS (low)
    BGSBodyPartData* manager = nullptr;  // src: GUESS (low)
    if (BGSBodyPartData_pPlayerBodyPartData && ((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
        manager = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;
    }
    TESRace* unk1f8 = this->race;
    if (manager || (unk1f8 && (manager = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)unk1f8)) != nullptr) || (manager = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData) != nullptr) {
        if (this->parentCell != nullptr) {
            Struct_14067f1d0* item = (Struct_14067f1d0*)manager->GetBodyPart(index);  // src: GUESS (low)
            if (item && ((uint8_t)item->unk7C & 8) != 0) {
                if (launch) {
                    Opaque_140697510_unk90* unk90 = (Opaque_140697510_unk90*)item->unk90;
                    float* posPtr = &xform->position;
                    if (unk90) {
                        LaunchData ld;
                        ld.unk10 = _mm_setzero_ps();
                        ld.unk20 = _mm_setzero_ps();
                        ld.unk30 = _mm_setzero_ps();
                        ld.scale = 1.0f;
                        ld.unk00 = unk90;
                        ld.unk08 = this->parentCell;
                        ld.pos[0] = posPtr[0];
                        ld.pos[1] = posPtr[1];
                        ld.pos[2] = posPtr[2];
                        _mm_storeu_ps(&ld.rot[0], _mm_loadu_ps((const float*)&src->rotation));
                        _mm_storeu_ps(&ld.rot[4], _mm_loadu_ps((const float*)&src->rotationMiddle));
                        ld.rot[8] = src->rotationLast;
                        Explosion_SpawnExplosion(&ld);
                    }
                    BGSDebris* unk88 = (BGSDebris*)item->unk88;
                    if (unk88) {
                        uint8_t flag82 = item->unk82;
                        if (flag82) {
                            float mult = item->unk9C;
                            TESObjectCELL* node60 = this->parentCell;
                            float val = this->GetScale();
                            unk88->SpawnDebris(node60, (int*)posPtr, flag82, val * mult);
                        }
                    }
                }
                if ((uint32_t)BSFixedString_length((char* const*)((Struct_140697510_item*)item)->fixedName) && src) {
                    SmartPtr sp;
                    uint32_t loadArgs[6];
                    loadArgs[0] = 0;
                    loadArgs[1] = 3;
                    loadArgs[2] = 0x1010001;
                    char* vfObj = (char*)((Struct_140697510_item*)item)->model;
                    void* path = (*(void* (**)(char*))(*(uintptr_t*)vfObj + 0x20))(vfObj);
                    int err = BSModelDB_Demand_c92c0(path, (char**)&sp.ptr, loadArgs);
                    if (!err && sp.ptr) {
                        TempEffectData ted;
                        ted.arr1.unk04 = 0;
                        ted.arr1.unk0C = 0;
                        ted.arr1.unk10 = g_TESBoundObject_Clone3D_77e20_data_2;
                        ted.arr1.unk20 = 0;
                        ted.arr2.unk04 = 0;
                        ted.arr2.unk0C = 0;
                        ted.arr2.unk10 = g_TESBoundObject_Clone3D_77e20_data;
                        ted.arr2.unk20 = 0;
                        ted.unk60 = g_TES_ctor_int_3;
                        ted.unk64 = g_TESBoundObject_Clone3D_77e20_flag;
                        ted.unk70 = 1.0f;
                        ted.unk6C = 1.0f;
                        ted.unk68 = 1.0f;

                        effectNode = NiObject_Clone_dc920((void*)sp.ptr, &ted);  // src: GUESS (low)

// retail packs this 4-byte (zero24 at +0x24): natural alignment put it at +0x28 and shifted the fields after it
#pragma pack(push, 4)
                        struct {
                            float mat[9];
                            u64 zero24;
                            uint32_t zero2C;
                            float scale30;  // NiTransform is 0x34: sub_1406bdfd0 writes and sub_1403059a0 reads +0x30
                        } tfA;
#pragma pack(pop)
                        tfA.zero24 = 0;
                        tfA.zero2C = 0;

                        NiAVObject* vres = this->Get3D2();
                        NiTransform_Invert_bdfd0((float*)&vres->world, tfA.mat);

                        float tfOut[20];
                        float* mulRes = NiTransform_times(tfA.mat, tfOut, (float*)&src->rotation);

                        __m128 rotationHead = _mm_loadu_ps(&mulRes[0]);
                        __m128 rotationMid = _mm_loadu_ps(&mulRes[4]);
                        uint32_t rotationTail = *(uint32_t*)&mulRes[8];
                        float px = mulRes[9];
                        float py = mulRes[10];
                        float pz = mulRes[11];

                        effectNode->local.translate.x = px;
                        effectNode->local.translate.y = py;
                        effectNode->local.translate.z = pz;
                        _mm_storeu_ps((float*)&effectNode->local, rotationHead);
                        _mm_storeu_ps(&effectNode->local.rotate.entry[1][1], rotationMid);
                        *(uint32_t*)&effectNode->local.rotate.entry[2][2] = rotationTail;

                        __m128 v = _mm_load_ss(&((Struct_140697510_item*)item)->scale);
                        v = _mm_and_ps(v, kMask_AllA);
                        _mm_store_ss(&effectNode->local.scale, v);
                    }
                }
            }
        }
    }
    return effectNode;  // src: GUESS (low)
}

// sub_140697b20  name: Actor::IsSkinnedToLimb  // src: FO4_PDB (?IsSkinnedToLimb@Actor@@QEAA_NPEAVNiAVObject@@E@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 3.0)
// sub_140697b20: resolve a global/ref handle, then walk a 16-bit-counted array of child refs and apply sub_14038b820 to each matching one.
long long Actor::IsSkinnedToLimb(unsigned int mode /* src: GUESS (low) */, NiNode* outList /* src: GUESS (low) */) {
    SKD_FN(140697b20);
    char* resolvedRef;  // src: GUESS (medium)
    Struct_140697b20_owner* owner;  // src: GUESS (low)
    BGSBodyPartData* cachedRef;  // src: GUESS (low)
    TESRace* extraRef;  // src: GUESS (low)
    Opaque_140697b20_childArray* childArray;  // src: GUESS (medium)
    NiAVObject* childRef;  // src: GUESS (medium)
    unsigned int childIndex;  // src: GUESS (high)

    // Resolve the base ref, then pick a cached handle (global, or ref+0x1F8 fallback).
    resolvedRef = ((char* (*)(TESObjectREFR* ref))TESObjectREFR_Get3D2)(this);
    cachedRef = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;
    owner = (Struct_140697b20_owner*)resolvedRef;
    if (cachedRef && ((char*)this) == ((char*)TESObjectREFR_pPlayerRefr))
        goto body;
    extraRef = this->race;
    if (extraRef) {
        resolvedRef = TESRace_GetBodyPartData((char*)extraRef);
        cachedRef = (BGSBodyPartData*)resolvedRef;
        if (resolvedRef)
            goto body;
    }
    cachedRef = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
    if (!cachedRef)
        return (long long)resolvedRef;
body:
    resolvedRef = (char*)cachedRef->GetBodyPart(mode);
    if (!resolvedRef)
        return (long long)resolvedRef;
    if (!outList)
        return (long long)resolvedRef;
    childIndex = 0;
    // Walk the child array; the count is a 16-bit field at owner+0x122.
    if (owner->childCount) {
        do {
            childArray = (Opaque_140697b20_childArray*)owner->childArray;
            childRef = (NiAVObject*)((char**)childArray)[childIndex];
            if (childRef && NiAVObject_HasSkinInstanceRecursive((long long*)childRef) && Actor_IsSkinnedToLimb(this, (char*)childRef, outList)) {
                if (!mode)
                    childRef->flags &= ~1u;
                BGSBodyPart_UnhideLimb(mode, (char*)childRef);
                cachedRef->UpdateDismemberPartitionValues_On(outList, (NiAVObject*)owner, mode, (NiAVObject*)childRef);
            }
            childIndex = childIndex + 1;
        } while (childIndex < owner->childCount);
    }
    return (long long)resolvedRef;
}

namespace {

struct Text {  // BSFixedString
    char* text;
    __forceinline explicit Text(const char* chars) { BSFixedString_ctor_b0f90(&text, chars); }
    __forceinline ~Text() { BSFixedString_Release(&text); }
};

struct Map {  // an empty BSTHashMap
    unsigned long long unk00;
    unsigned _pad_8;
    unsigned capacity = 0, free = 0, good = 0;
    const void* sentinel;
    void* unk20;
    void* entries = nullptr;
    __forceinline explicit Map(const void* itsSentinel) : sentinel(itsSentinel) {}
    __forceinline char* Body() { return (char*)&_pad_8; }
};
struct CloningProcess {  // NiCloningProcess
    struct Clones : Map {
        __forceinline Clones() : Map(g_TESBoundObject_Clone3D_77e20_data_2) {}
        __forceinline ~Clones() { NiCloningProcess_TableType_NiObject_NiObject_dtor(Body()); }
    } clones;  // 00
    struct Processed : Map {
        __forceinline Processed() : Map(g_TESBoundObject_Clone3D_77e20_data) {}
        __forceinline ~Processed() { BSTArrayBase_ClearAndDeallocate(Body()); }
    } processed;                                              // 30
    unsigned copyType = *(const unsigned*)&g_TES_ctor_int_3;  // 60
    unsigned char appendedLetter = *(const unsigned char*)&g_TESBoundObject_Clone3D_77e20_flag;  // 64
    float scale[3] = {1.0f, 1.0f, 1.0f};                      // 68
};
static_assert(offsetof(CloningProcess, processed) == 0x30 && offsetof(CloningProcess, scale) == 0x68, "NiCloningProcess layout");

__forceinline NiNode* MakeNode() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* const memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(NiNode), 0, false);
    if (memory) NiNode_Ctor((Node*)memory, 0);
    return (NiNode*)memory;
}
__forceinline void UpdateModel(NiAVObject* object) {
    s64 updateData = 0;  // NiUpdateData
    NiAVObject_Update(object, &updateData);
}
__forceinline const clib::NiPoint3& Zero() { return *(const clib::NiPoint3*)&NiPoint3_ZERO; }  // NiPoint3::ZERO

const unsigned kHead = 1;  // which part comes off

// The skin of the head is fixed to the upper spine too: the copy gets a node of that name, at the same place as seen from the head.
__forceinline void AddSpine(NiNode* model, NiNode* head, NiAVObject* copy) {
    NiNode* const spine = ((NiNode * (*)(void*, void*, bool)) BSUtilities_GetObjectByName)(model, &FixedStrings_GetSingleton()->npcSpine2, true);
    if (!spine) return;
    NiNode* const added = MakeNode();
    clib::NiPoint3 place = Zero();
    for (const NiNode* node = head; node != spine; node = node->parent) {
        place.x += node->local.translate.x;
        place.y += node->local.translate.y;
        place.z += node->local.translate.z;
    }
    NiObjectNET_SetName(added, &FixedStrings_GetSingleton()->npcSpine2);
    added->local.translate = {-place.x, -place.y, -place.z};
    copy->AsNode()->AttachChild(added, true);
}

__forceinline void PutWhereHeadWas(NiAVObject* copy, NiNode* model, NiNode* head) {
    clib::NiTransform toModel, product;
    toModel.translate = {0.0f, 0.0f, 0.0f};
    NiTransform_Invert_bdfd0((float*)&model->world, (float*)&toModel);
    const clib::NiTransform& place = *(const clib::NiTransform*)NiTransform_times((float*)&toModel, (float*)&product, (float*)&head->world);
    copy->local.translate = place.translate;
    copy->local.rotate = place.rotate;
    copy->local.scale = fabsf(place.scale);
}

__forceinline Node1402fa190* BodyOf(NiAVObject* object) {
    bhkCollisionObject* const collision = (bhkCollisionObject*)object;
    return collision ? bhkCollisionObject_func(collision) : nullptr;
}

// The head flies away from the neck, and the way that the weapon of the one who did it moves.
__forceinline void Throw(Actor* self, NiNode* head, NiAVObject* copy) {
    UpdateModel(copy);
    UpdateModel(copy);
    const clib::NiPoint3 &from = head->parent->world.translate, &to = copy->world.translate;
    clib::NiPoint3 direction = {to.x - from.x, to.y - from.y, to.z - from.z};
    NiPoint3_Unitize(&direction.x);
    refhandle::ReferencePointer killer;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&self->myKiller, (char**)&killer.object);
    clib::NiPoint3 swing = Zero();
    AIProcess* const process = killer.object ? ((Actor*)killer.object)->currentProcess : nullptr;
    if (process) {
        NiNode* const weapon = AIProcess_GetWeaponBone_21400(process, (long long*)killer.object->GetBiped1(false));
        if (Node1402fa190* const body = BodyOf((NiAVObject*)weapon->FindCollisionObject())) {
            const __m128 velocity = _mm_loadu_ps(body->p10 ? (const float*)(body->p10 + 0x230) : (const float*)&kVec4_Zero_copy2);  // of the hkpRigidBody
            const float kGameScale = 69.991249f;
            alignas(16) float metres[4];
            _mm_store_ps(metres, velocity);
            swing = {metres[0] * kGameScale, metres[1] * kGameScale, metres[2] * kGameScale};
            NiPoint3_Unitize(&swing.x);
        }
    }
    direction = {direction.x + swing.x, direction.y + swing.y, direction.z + swing.z};
    NiPoint3_Unitize(&direction.x);
    const float speed = fDecapInitialSpeed_Combat;
    direction = {direction.x * speed, direction.y * speed, direction.z * speed};
    TESHavokUtilities_AddVelocity((NiObject*)copy, &direction.x, true);  // the speed, and how fast it turns
    TESHavokUtilities_AddAngularVelocity(copy, &direction.x, true);
}

}  // namespace

// sub_140697d10  name: Actor::DismemberHead  // src: LE_MAP (?DismemberHead@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 4.9)
// Cuts somebody's head off: the head of the model is hidden, and a copy of it falls or flies through the world, with blood.
// locals: src: GUESS (confidence: high) (named from their use)
void Actor::DismemberHead(bool staysThere /* src: GUESS (medium) */) {
    SKD_FN(140697d10);
    if (bDisableAllGore_General) return;
    NiNode* const model = TESObjectREFR_Get3D2(this);
    bhkWorld* const world = this->parentCell->GetbhkWorld();
    NiNode* const head = AIProcess_GetDamageNode(this->currentProcess, kHead);
    Text name(g_pszDismemberedLimb1Head1);
    this->CollectNodeSubtree(head, 0);
    NiNode* const holder = MakeNode();
    NiObjectNET_SetName(holder, &name.text);
    model->AttachChild(holder, true);

    CloningProcess cloning;
    NiAVObject* const copy = NiObject_Clone_dc920(head, &cloning);
    AddSpine(model, head, copy);
    PutWhereHeadWas(copy, model, head);
    AIProcess_StoreDismemberedLimbNode(this->currentProcess, kHead, copy->AsNode());

    if (head->collisionObject && head->children.size != 0) {
        for (unsigned i = 0; i < head->children.freeIdx; ++i) {
            NiNode* const child = ((NiNode**)head->children.data)[i];
            if (!child) continue;
            bhkWorld_RemoveObjects(child, 1, 1);
            bhkWorld_SetDisabled(child, 1, 1, 1);
        }
    }
    if (Node1402fa190* const body = BodyOf((NiAVObject*)copy->GetCollisionObject())) sub_14105a3e0((char*)body);
    holder->AttachChild(copy, true);
    bhkNiCollisionObject_ResetSim(copy, 1);
    UpdateModel(holder);
    const unsigned kUnk20 = 0x20;
    bhkUtilFunctions_SetLayerAndSync(copy, kUnk20, 1);
    const int kDynamic = 1;  // src: COMMONLIB (hkpMotion::MotionType)
    bhkWorld::SetMotion(copy, kDynamic, 1, 1, 1);
    TESHavokUtilities_AddVelocity((NiObject*)copy, &NiPoint3_ZERO, true);
    ((void (*)(void*, NiAVObject*, bool, void*, int, bool))(*(const bhkWorld_vtbl**)world)->AddObjects)(world, copy, true, nullptr, 0, true);  // adds it
    s64 unused;
    ClearNodeFlagRecursive_b8be0(copy, &unused);

    const unsigned kUnk2 = 1 << 2, kHidden = 1 << 0;
    this->AddChange(kUnk2);
    head->flags |= kHidden;
    if (AIProcess_Test3DUpdateFlags((char*)this->currentProcess, kHead)) AIProcess_Update3DModel_Impl((long long)this->currentProcess, (long long*)this);
    Actor_SpawnExplosionSpecialDebris3D(this, kHead, (char*)head, (char**)copy, 0);
    const unsigned kSitSleepState = 0xF << 14;  // src: COMMONLIB (ActorState1)
    if (!staysThere && head->parent && !(*(const unsigned*)&this->actorState1 & kSitSleepState)) Throw(this, head, copy);

    BGSArtObject* const blood = this->race ? *(BGSArtObject**)&this->race->dismemberBlood : nullptr;
    if (blood) this->ApplyArtObject(blood, fDecapitateBloodTime, nullptr, false, false, nullptr, false);
}

// sub_140698490  name: Actor::HideDecapitateParts  // src: LE_MAP (?HideDecapitateParts@Actor@@QAEXPAVNiAVObject@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 7.9)
// sub_140698490 -- recursive tag refresh: an inner node walks its children; a leaf whose sub-object (+0x130) has a
// resolved record (sub_1402163f0 on the sentinel DAT_14331d760) rebuilds the 4-byte entries at +0x90 (count +0x88)
// whose u16 keys fall in the active band (p3/p4 gate) and ORs the flags into the byte at +0x98. Partial:
// transcribed from the decompiled control flow, not diff-verified.
void Actor::HideDecapitateParts(NiAVObject* obj /* src: GUESS (medium) */, char lowBand /* src: GUESS (low) */, char skipInBand /* src: GUESS (low) */) {
    SKD_FN(140698490);
    if (obj == 0) return;
    Struct_140698490_node* node = (Struct_140698490_node*)obj;  // src: GUESS (medium)
    Struct_140698490_rec* rec = (Struct_140698490_rec*)((void* (*)(void*))((void**)node->unk00)[3])(node);  // src: GUESS (low)
    if (rec == 0) {
        rec = (Struct_140698490_rec*)((void* (*)(void*))((void**)node->unk00)[9])(node);
        NiSkinInstance* subObj = (NiSkinInstance*)node->skinInstance;  // src: GUESS (medium)
        if (rec != 0 && subObj != 0 && subObj->skinPartition != nullptr) {
            rec = (Struct_140698490_rec*)NiDynamicCast(BSDismemberSkinInstance_ms_RTTI, (char*)subObj);
            if (rec != 0) {
                if (rec->entriesLeft != 0) {
                    unsigned short* entry = (unsigned short*)&rec->entries->unk02;  // src: GUESS (medium)
                    unsigned long long entriesLeft = rec->entriesLeft;  // src: GUESS (medium)
                    do {
                        unsigned short key = *entry;  // src: GUESS (medium)
                        char inBand = 0;  // src: GUESS (low)
                        if (key < 200) {
                            if (lowBand == 0) {
                                if (key > 100) inBand = 1;
                            } else if (key < 100) {
                                inBand = 1;
                            }
                        }
                        if (skipInBand == 0 || inBand == 0) {
                            u64 entryIdx = 0;  // src: GUESS (medium)
                            rec->combinedFlags = 0;
                            if ((int)rec->entriesLeft != 0) {
                                char* entries = (char*)rec->entries;  // src: GUESS (medium)
                                do {
                                    unsigned long long off = entryIdx * 4;  // src: GUESS (medium)
                                    if (*(unsigned short*)(off + 2 + entries) == key) {
                                        *(char*)(off + entries) = inBand;
                                        entries = (char*)rec->entries;
                                    }
                                    unsigned int next = (unsigned int)entryIdx + 1;  // src: GUESS (low)
                                    entryIdx = next;
                                    rec->combinedFlags = rec->combinedFlags | *(unsigned char*)(off + entries);
                                } while (entryIdx < rec->entriesLeft);
                            }
                        }
                        entry += 2;
                        --entriesLeft;
                    } while (entriesLeft != 0);
                }
            }
        }
    } else {
        unsigned long long childIdx = 0;  // src: GUESS (medium)
        if (rec->childCount != 0) {
            do {
                NiAVObject* child = (NiAVObject*)((char**)rec->children)[childIdx];  // src: GUESS (medium)
                if (child != 0) Actor_HideDecapitateParts(this, child, lowBand, skipInBand);
                unsigned int next = (unsigned int)childIdx + 1;  // src: GUESS (low)
                childIdx = next;
            } while (childIdx < rec->childCount);
        }
    }
}

// sub_140698650  name: Actor::UpdateDismemberedLimbVel  // src: LE_MAP (?UpdateDismemberedLimbVel@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140698650 -- for each entry of a record list, finds the matching child of the owner 3D root by name key and
// points it along the (normalised) direction from the root, scaled by a global.
void Actor::UpdateDismemberedLimbVel() {
    SKD_FN(140698650);
    TESObjectREFR* self = this;
    Struct_140698650_extraData* extraData = (Struct_140698650_extraData*)ExtraDataList_GetDismembermentExtra(&self->extraList);  // src: GUESS (low)
    if (!extraData) return;
    if (!self->Get3D2()) return;
    NiAVObject* root3D = self->Get3D2();  // src: GUESS (medium)
    NiNode* rootNode = root3D->AsNode();  // src: GUESS (medium)
    unsigned count = extraData->count;  // src: GUESS (medium)
    if (!rootNode) return;
    if (!count) return;
    bhkWorld_Activate(rootNode, 1, 1, 0);
    s64 byteOffset = 0;  // src: GUESS (medium) [retyped byteOffset -> s64: GUESS (confidence: low), read off the code]
    s64 remaining = count;  // src: GUESS (medium)
    do {
        BSFadeNode* match = 0;  // src: GUESS (medium)
        {
            Str key(off_142099290[((Struct_140698650_unk20*)(*(char**)(byteOffset + (char*)extraData->limbs)))->limbType]);  // src: GUESS (medium)
            unsigned childCount = rootNode->children.freeIdx;  // src: GUESS (low)
            for (unsigned idx = 0; idx < childCount && !match; ++idx) {  // src: GUESS (medium)
                BSFadeNode* child = (BSFadeNode*)((char**)rootNode->children.data)[idx];  // src: GUESS (medium)
                if (child && (void*)child->name.data == key.p) match = child;
            }
            if (match) {
                float dz = match->world.translate.z - rootNode->worldBound.center.z;  // src: GUESS (medium)
                float dy = match->world.translate.y - rootNode->worldBound.center.y;  // src: GUESS (medium)
                float dx = match->world.translate.x - rootNode->worldBound.center.x;  // src: GUESS (medium)
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium)
                float nx, ny, nz;  // src: GUESS (medium)
                if (len > 0.000001f) {
                    float inv = 1.0f / len;  // src: GUESS (medium)
                    nx = dx * inv;
                    ny = dy * inv;
                    nz = dz * inv;
                } else {
                    nx = 0.0f;
                    ny = 0.0f;
                    nz = 0.0f;
                }
                float scaled[3];  // src: GUESS (medium)
                scaled[0] = nx * fCombatDismemberedLimbVelocity;
                scaled[1] = ny * fCombatDismemberedLimbVelocity;
                scaled[2] = nz * fCombatDismemberedLimbVelocity;
                ((void (*)(NiObject* node, float* v, unsigned))TESHavokUtilities_AddVelocity)(match, scaled, 0);
            }
        }
        byteOffset += 8;
        --remaining;
    } while (remaining);
}

// sub_140698ca0  name: Actor::CreateDismemberedLimbs  // src: LE_MAP (?CreateDismemberedLimbs@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.7)
// sub_140698ca0: updates actor/object state entries and refreshes 3D/flags when mismatched
void Actor::CreateDismemberedLimbs() {
    SKD_FN(140698ca0);
    Struct_140698ca0_stateTable* stateTable = (Struct_140698ca0_stateTable*)((char* (*)(char* a))ExtraDataList_GetDismembermentExtra)((char*)&this->extraList);  // src: GUESS (low)
    if (!stateTable) {
        return;
    }

    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
    BGSBodyPartData* refKey = nullptr;  // src: GUESS (low)
    if (BGSBodyPartData_pPlayerBodyPartData && ((char*)this) == ((char*)TESObjectREFR_pPlayerRefr)) {
        refKey = (BGSBodyPartData*)BGSBodyPartData_pPlayerBodyPartData;
    }
    TESRace* raceRef = this->race;  // src: GUESS (low)
    if (!refKey) {
        if (!raceRef || (refKey = (BGSBodyPartData*)TESRace_GetBodyPartData((char*)raceRef)) == nullptr) {
            refKey = (BGSBodyPartData*)BGSBodyPartData_pDefaultBodyPartData;
        }
    }

    if (!root3D || !this->currentProcess || !refKey) {
        return;
    }

    bool needsRefresh = false;  // src: GUESS (medium)
    if (stateTable->unk10 == 0) {
        return;
    }

    TESNPC* objectRef = (TESNPC*)(this->data.objectReference);  // src: GUESS (medium)
    bool comparedOnce = false;  // src: GUESS (low)
    uint32_t entryCount = stateTable->entryCount;  // src: GUESS (medium)
    if (!entryCount) {
        return;
    }

    uint64_t byteOffset = 0;  // src: GUESS (high)
    size_t remaining = entryCount;  // src: GUESS (medium)
    do {
        TESForm* entry = (TESForm*)*(char**)(byteOffset + stateTable->limbs);
        unsigned slot = *(uint8_t*)&entry->inGameFormFlags;  // src: GUESS (low)
        if (refKey->GetBodyPart(slot)) {
            NiNode* node = AIProcess_GetDamageNode(this->currentProcess, slot);  // src: GUESS (low)
            if (!node || node->parent->name.data != FixedStrTemp(pLimbEnumNames[slot]).data) {
                if (objectRef && !entry->formType) {
                    bool matches = false;  // src: GUESS (low)
                    if (!comparedOnce) {
                        TempArray arr;
                        long long* recs = this->GetBiped2();
                        TESNPC_BuildObjectArray(objectRef, this, recs, (long long*)&arr);
                        matches = false;
                        uint64_t* arrItems = arr.data;  // src: GUESS (low)
                        uint32_t arrCount = arr.size;  // src: GUESS (low)
                        if (entry->formFlags == arrCount) {
                            matches = true;
                            for (uint32_t i = 0; i < arrCount; ++i) {
                                if (!matches) {
                                    break;
                                }
                                uint64_t* entryData = *(uint64_t**)entry;
                                matches = (arrItems[i] == entryData[i]) ? matches : false;
                            }
                        }
                        comparedOnce = true;
                    }
                    if (!comparedOnce || !matches) {
                        char** recs = (char**)this->GetBiped2();
                        objectRef->LoadObjectArray(this, (void**)recs, entry);
                        needsRefresh = true;
                    }
                }
                this->CollectNodeSubtree(node, 0);
                Actor_DismemberHead(this, 1);
                if (entry->pad1B) {
                    TESObjectREFR_SetLimbRemoved(this, slot, 1);
                    NiNode* node2 = AIProcess_GetDamageNode(this->currentProcess, slot);  // src: GUESS (low)
                    if (node2) {
                        NiAVObject* subObject = (NiAVObject*)(*(char**)&node2->parent);  // src: GUESS (low)
                        if (subObject) {
                            subObject->flags |= 1u;
                            ((char (*)(NiAVObject* obj, unsigned char b, unsigned char force))bhkWorld_RemoveObjects)(subObject, 1, 1);
                            Actor_RemoveStateEntriesForOwner(ProcessLists_pInstance, (char*)node2);
                        }
                    }
                }
            }
        }
        byteOffset += 8;
        --remaining;
    } while (remaining != 0);

    if (needsRefresh) {
        AIProcess_Set3DUpdateFlag((char*)this->currentProcess, 1);
    }
}

// sub_140698fd0  name: Actor::RemoveDismemberedLimb  // src: LE_MAP (?RemoveDismemberedLimb@Actor@@QAE_NW4LIMB_ENUM@BGSBodyPart@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 5.3)
// sub_140698fd0: looks up entry by id under self+0xf8, flags its +0x30 object, notifies global; returns success.
char Actor::RemoveDismemberedLimb(unsigned id /* src: GUESS (medium) */) {
    SKD_FN(140698fd0);
    TESObjectREFR_SetLimbRemoved(this, id, 1);
    NiNode* entry = ((NiNode * (*)(char* self, unsigned a)) AIProcess_GetDamageNode)((char*)this->currentProcess, id);  // src: GUESS (medium)
    if (!entry)
        return 0;
    NiNode* parent = entry->parent;
    if (!parent)
        return 0;
    parent->flags |= 1u;
    bhkWorld_RemoveObjects(parent, 1, 1);
    ((void (*)(char* a1, char* a2))Actor_RemoveStateEntriesForOwner)((char*)ProcessLists_pInstance, (char*)entry);
    return 1;
}

// sub_140699050  name: Actor::RestoreDismemberedLimb  // src: FO4_PDB (?RestoreDismemberedLimb@Actor@@QEAA_NW4LIMB_ENUM@BGSBodyPartDefs@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 4.8)
// Looks up a record via sub_140727420, clears bit 0 of its +0xF4 flags, and fires the vfunc at +0x1A8 on sub_1402be9b0's result.
char Actor::RestoreDismemberedLimb(unsigned formId /* src: GUESS (low) */) {
    SKD_FN(140699050);
    TESObjectREFR_SetLimbRemoved(this, formId, 0);
    NiNode* record = AIProcess_GetDamageNode(this->currentProcess, formId);  // src: GUESS (low)
    if (!record)
        return 0;
    NiNode* parent = record->parent;  // src: GUESS (low)
    if (!parent)
        return 0;
    parent->flags &= ~1u;
    bhkWorld* world = this->parentCell->GetbhkWorld();  // src: GUESS (medium)
    if (world) {
        ((void (*)(void*, void*, unsigned char, void*, unsigned, unsigned char))(*(const bhkWorld_vtbl**)(world))->AddObjects)(
            world, parent, 1, nullptr, 0, 1);
    }
    return 1;
}

// sub_14069be70  name: Actor::IsLocationSafe  // src: FO4_PDB (order: between 14069b5c0 and 14069c190; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 661, here 667)
// sub_14069be70: Raycasts down from a position in the actor's cell, checks the dangerous-cell and controller sweep constraints, and reports whether the spot
bool Actor::IsLocationSafe(const float* pos /* src: GUESS (high) */) {
    SKD_FN(14069be70);
    float z = pos[2];  // src: GUESS (medium)
    float x = pos[0];  // src: GUESS (medium)
    float y = pos[1];  // src: GUESS (medium)

    float outPos[3];  // src: GUESS (medium)
    outPos[0] = x;
    outPos[1] = y;
    outPos[2] = z;

    float height = Actor_GetHeight(this);  // src: GUESS (medium)

    bhkPickData pick;  // src: GUESS (medium)
    pick.unk20 = 0;
    pick.hitFraction = kFloat_1_copy10;
    *(uint64_t*)&pick.unk44 = 0xFFFFFFFFFFFFFFFFULL;
    pick.unk70 = 0;
    pick.unk50 = 0xFFFFFFFF;
    pick.unk80 = 0;
    pick.unkA0 = _mm_setzero_si128();
    pick.unkB0 = _mm_setzero_si128();
    pick.unkC0 = 0;

    float scaledH = height * kFloat_0p25;  // src: GUESS (low)
    float zEnd = z - fCheckPositionFallDistance;  // src: GUESS (low)
    float zOff = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(scaledH), _mm_set_ss(kFloat_32)));  // src: GUESS (low)

    uint32_t filterInfo = 0;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        bhkCharacterController* obj = AIProcess_GetCharController(process);  // src: GUESS (medium)
        if (obj) {
            // vtbl slot 0x08 on the object returned for the process
            obj->GetCollisionFilterInfo(&filterInfo);
        }
    }

    float scale = kFloat_0p0142875;  // src: GUESS (low)
    float zStart = z + zOff;  // src: GUESS (low)
    pick.colFilterInfo = filterInfo;
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)

    __m128 startVec = _mm_setzero_ps();  // src: GUESS (low)
    startVec.m128_f32[0] = x * scale;
    startVec.m128_f32[1] = y * scale;
    startVec.m128_f32[2] = zStart * scale;
    pick.start = startVec;

    __m128 endVec = _mm_setzero_ps();  // src: GUESS (low)
    endVec = _mm_move_ss(endVec, _mm_set_ss(x * scale));
    endVec = _mm_shuffle_ps(endVec, endVec, 0xE1);
    endVec = _mm_move_ss(endVec, _mm_set_ss(y * scale));
    endVec = _mm_shuffle_ps(endVec, endVec, 0xC6);
    endVec = _mm_move_ss(endVec, _mm_set_ss(zEnd * scale));
    endVec = _mm_shuffle_ps(endVec, endVec, 0xC9);
    pick.end = endVec;
    pick.unk90 = kVec4_Zero_copy2;

    if (cell) {
        bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium)
        // vtbl slot 0x33: PickObject
        if (!world->PickObject(&pick)) {
            return false;
        }
        endVec = pick.end;
    }

    float invScale = kFloat_69p99125;  // src: GUESS (low)
    __m128 frac = _mm_set1_ps(pick.hitFraction);  // src: GUESS (low)
    __m128 interp = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, frac), pick.start), _mm_mul_ps(endVec, frac));  // src: GUESS (low)

    float ix = _mm_cvtss_f32(interp);  // src: GUESS (low)
    float iy = _mm_cvtss_f32(_mm_shuffle_ps(interp, interp, 0x55));  // src: GUESS (low)
    float iz = _mm_cvtss_f32(_mm_shuffle_ps(interp, interp, 0xAA));  // src: GUESS (low)

    outPos[2] = iz * invScale;
    outPos[0] = ix * invScale;
    outPos[1] = iy * invScale;

    if (cell) {
        TESForm* nav = cell->GetWaterType();  // src: GUESS (medium)
        if (nav) {
            if (nav->GetDangerous()) {
                if (Actor_IsPointDeepUnderWater(this, outPos[2], cell) >= kFloat_0p01_copy3) {
                    return false;
                }
            }
        }
    }

    AIProcess* process2 = this->currentProcess;  // src: GUESS (medium)
    if (process2) {
        Actor* obj2 = (Actor*)AIProcess_GetCharController(process2);  // src: GUESS (medium)
        if (obj2) {
            char flags[8];  // src: GUESS (medium)
            *(uint32_t*)flags = 0x01010101;
            flags[4] = 0;
            return bhkCharacterController_CheckGoodPos(obj2, outPos, flags, false);
        }
    }

    return true;
}

// sub_14069c120  name: Actor::GetCommandingActor  // src: FO4_PDB (order: between 14069b5c0 and 14069c190; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 52)
// sub_14069c120 -- out = child's id if child present, else default id
unsigned* Actor::GetCommandingActor(unsigned* out) {
    SKD_FN(14069c120);
    AIProcess* child = this->currentProcess;
    if (child != 0) {
        child->GetCommandingActor(out);
        return out;
    }
    *out = BSUntypedPointerHandle_16_10_hNull;
    return out;
}

// sub_14069c160  name: Actor::IsUsingWeapon  // src: GUESS (confidence: low) (reads currentProcess, returns true when a callee on it equals 7; caller is the weapon-package update)
// sub_14069c160 -- true if self->+0xf8 is set and sub_1406f6470((AIProcess*)that) == 7.
bool Actor::IsUsingWeapon() {
    SKD_FN(14069c160);
    AIProcess* process = this->currentProcess;  // src: GUESS (high) (field read at +0xf8)
    if (process != 0) {
        if (AIProcess_GetAnimAction(process) == 7) return true;  // callee takes the raw handle as a 64-bit value
    }
    return false;
}

// sub_14069c810  name: Actor::AddFactionMinorCrime  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::AddFactionMinorCrime: goes over the actor's factions and adds to the minor crimes of those that track them; called for theft and other lesser crimes)
// sub_14069c810 -- gather the form list of self->+0x40 into a 128-entry small array (sub_1401dc3e0 / sub_1401dc190 when sub_140171100(self+0x70) set),
// then call sub_1403b4cd0(form, a2) on every non-null entry whose flag bit 6 (+0x58) is set; the array's dtor frees heap storage and the allocator.
void Actor::AddFactionMinorCrime(unsigned a2 /* src: GUESS (low) (forwarded to sub_1403b4cd0) */) {
    SKD_FN(14069c810);
    TESObjectREFR* self /* src: GUESS (medium) (object; +0x40 holds the form list) */ = this;
    SA forms;  // src: GUESS (medium) (gathered form list)
    long long formList = (long long)self->data.objectReference;  // src: GUESS (medium) (field at +0x40 used as list base)
    long long auxBlock = ExtraDataList_GetFactionChangesExtra((long long)&self->extraList);  // src: GUESS (low) (optional block at +0x70)
    formList = formList + 0x70;
    if (auxBlock != 0)
        FactionUtil_IntegrateFactionArrays(&forms, formList, auxBlock + 0x10);
    else
        FactionUtil_CopyFactionArray(&forms, formList);
    unsigned long long count = forms.cnt;  // src: GUESS (medium) (element count of SA)
    long long* heap = (long long*)forms.stor[0];  // src: GUESS (medium) (heap storage pointer)
    int capacity = forms.cap;  // src: GUESS (medium) (negative when heap-backed)
    long long* cursor;  // src: GUESS (medium) (iteration start)
    long long* last;  // src: GUESS (medium) (iteration end)
    if (forms.cnt == 0) {
        cursor = 0;
    } else {
        cursor = forms.stor;
        if (-1 < forms.cap) cursor = heap;
    }
    for (;;) {
        if ((int)count == 0) {
            last = 0;
        } else {
            last = forms.stor;
            if (-1 < capacity) last = heap;
            last = last + count;
        }
        if (last == cursor) break;
        Struct_14069c810_form* form = (Struct_14069c810_form*)*cursor;  // src: GUESS (medium) (list entry)
        if (form != 0 && ((form->flags >> 6) & 1) != 0) {
            sub_1403b4cd0((long long)form, a2);
            count = forms.cnt;
            heap = (long long*)forms.stor[0];
            capacity = forms.cap;
        }
        cursor++;
    }
}

// sub_14069c930  name: Actor::AddFactionMajorCrime  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::AddFactionMajorCrime: the counterpart of AddFactionMinorCrime for the major crimes; called for kills and assaults)
// sub_14069c930 -- gather the form list of self->+0x40 into a 128-entry small array (sub_1401dc3e0 / sub_1401dc190 when sub_140171100(self+0x70) set),
// then call sub_1403b4d10(form, eventArg) on every non-null entry whose flag bit 6 (+0x58) is set; the array's dtor frees heap storage and the allocator.
void Actor::AddFactionMajorCrime(unsigned eventArg /* src: GUESS (low) forwarded to each flagged form */) {
    SKD_FN(14069c930);
    TESObjectREFR* self = this;
    SA formList;  // src: GUESS (medium) gathered form list
    long long listBase = (long long)self->data.objectReference;  // src: GUESS (low) base of the form list
    long long altList = ExtraDataList_GetFactionChangesExtra((unsigned long long)&self->extraList);  // src: GUESS (low) optional secondary list
    listBase = listBase + 0x70;
    if (altList != 0)
        FactionUtil_IntegrateFactionArrays(&formList, listBase, altList + 0x10);
    else
        FactionUtil_CopyFactionArray(&formList, listBase);
    u64 count = formList.cnt;  // src: GUESS (medium) element count
    long long* data = (long long*)formList.stor[0];  // src: GUESS (medium) storage pointer
    int cap = formList.cap;  // src: GUESS (medium) capacity flag word
    long long* it;  // src: GUESS (medium) iterator
    long long* endIt;  // src: GUESS (medium) end iterator
    if (formList.cnt == 0) {
        it = 0;
    } else {
        it = formList.stor;
        if (-1 < formList.cap) it = data;
    }
    for (;;) {
        if ((int)count == 0) {
            endIt = 0;
        } else {
            endIt = formList.stor;
            if (-1 < cap) endIt = data;
            endIt = endIt + count;
        }
        if (endIt == it) break;
        Struct_14069c930_form* form = (Struct_14069c930_form*)*it;  // src: GUESS (medium) current entry
        if (form != 0 && ((form->flags >> 6) & 1) != 0) {
            TESFaction_AddMajorCrime((long long)form, eventArg);
            count = formList.cnt;
            data = (long long*)formList.stor[0];
            cap = formList.cap;
        }
        it++;
    }
}

// sub_14069d0d0  name: Actor::ClearCachedFactionFightReaction  // src: FO4_PDB (Actor::ClearCachedFactionFightReaction, Diaphora partial match (Local affinity, ratio 0.830), agrees with candidate rank 1)
// sub_14069d0d0: if this->+0xF8 set, look up its knowledge of `target` (sub_1406ff530(process, target)), init that record
// (+0x1c = DAT_1417f4248, +0x18 = 4) and tail-call sub_1406f6f80(this->+0xF8).
// 2026-11-12: retail forwards rdx (target) untouched to sub_1406ff530 -> sub_14071e100, which binary-searches the
// knowledge list by target->formID (+0x14); the old one-parameter version searched with whatever rdx held.
void Actor::ClearCachedFactionFightReaction(TESForm* target /* src: GUESS (medium) */) {
    SKD_FN(14069d0d0);
    if (this->currentProcess) {
        Struct_14069d0d0_knowledgeRecord* knowledgeRecord = (Struct_14069d0d0_knowledgeRecord*)AIProcess_GetActorKnowledge((char*)this->currentProcess, target);  // src: GUESS (medium)
        if (knowledgeRecord) {
            knowledgeRecord->lastUpdateTime = *(float*)kFloat_NegMax;
            knowledgeRecord->detectionState = 4;
            AIProcess_ForceDetectionUpdate((char*)this->currentProcess);
        }
    }
}

// sub_14069d120  name: Actor::UpdateCachedFactionData  // src: LE_MAP (?UpdateCachedFactionData@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14069d120: calls sub_14069cf00(this,1) and sub_1406acc90(this), then clears bit 27 at [[this+0xF8]+0x50+0x2C].
long long Actor::UpdateCachedFactionData() {
    SKD_FN(14069d120);
    // Actor::ClearCachedFactionFightReaction(this, 1); called through a 2-arg prototype as in the original
    ((void (*)(long long, char))Actor_ClearCachedFactionFightReaction_9cf00)((long long)this, 1);
    this->CalculateGuard();
    Struct_14069d120_ownerData* ownerData = (Struct_14069d120_ownerData*)this->currentProcess;  // src: GUESS (low)
    if (ownerData) {
        ownerData = (Struct_14069d120_ownerData*)ownerData->cachedValues;
        if (ownerData)
            ownerData->flags &= 0xF7FFFFFFu;  // clears bit 27
    }
    return (long long)ownerData;  // src: GUESS (low)
}

// sub_14069d160  name: Actor::GetActorAggression  // src: FO4_PDB (order: between 14069d0d0 and 14069d190; position, no other candidate close, 1 direct neighbour paired; FO4 size 40, here 28)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14069d160: vslot 1 of the object at self+0xb8 called with 0, result truncated to int.
int Actor::GetActorAggression() {
    SKD_FN(14069d160);
    float aggression = static_cast<ActorValueOwner&>(*this).GetActorValue(0);
    return aggression;
}

// sub_14069d1c0  name: Actor::GetActorConfidence  // src: FO4_PDB (order: between 14069d190 and 14069d1f0; position, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 31)
// sub_14069d1c0 -- virtual call slot 1 on the sub-object at this+0xb8 with arg 1, result float truncated to int.
int Actor::GetActorConfidence() {
    SKD_FN(14069d1c0);
    float v = static_cast<ActorValueOwner&>(*this).GetActorValue(1);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    return v;
}

// sub_14069d1f0  name: Actor::AddRemoveRelationsonOwnershipFactionsToPlayer  // src: FO4_PDB (order: between 14069d0d0 and 14069d340; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 319, here 317)
// Reconstruct sub_14069d1f0
void Actor::AddRemoveRelationsonOwnershipFactionsToPlayer(bool useFirstSink /* src: GUESS (low) */, int relationRank /* src: GUESS (low) */) {
    SKD_FN(14069d1f0);
    SmallArray128 handles;  // src: GUESS (low)
    // Pointer at +0x40 of the actor (the reference's base object).
    Struct_14069d1f0_refBase* refBase = (Struct_14069d1f0_refBase*)*reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0x40);  // src: GUESS (low)
    char* extraEntry = call_140171100(reinterpret_cast<char*>(this) + 0x70);  // src: GUESS (medium)
    if (extraEntry) {
        ((void (*)(unsigned* param_1, long long* param_2, long long* param_3))FactionUtil_IntegrateFactionArrays)(reinterpret_cast<unsigned*>(&handles.cap),  // src: GUESS (low)
                                                                                                                  reinterpret_cast<long long*>((char*)&refBase->factions),
                                                                                                                  reinterpret_cast<long long*>(extraEntry + 0x10));
    } else {
        ((void (*)(unsigned* self, char* src))FactionUtil_CopyFactionArray)(reinterpret_cast<unsigned*>(&handles.cap), (char*)&refBase->factions);  // src: GUESS (low)
    }

    for (unsigned int i = 0; i < handles.alloc.size; ++i) {
        Struct_14069d1f0_entry* entry = (Struct_14069d1f0_entry*)handles.data()[i];  // src: GUESS (medium)
        // Bit 15 of the flags word at +0x58 selects which entries get forwarded.
        if ((entry->factionFlags >> 15) & 1) {
            if (useFirstSink) {
                sub_14075aec0(g_pPlayer, (TESFaction*)handles.data()[i], relationRank);  // src: GUESS (low)
            } else {
                sub_14075af80(g_pPlayer, reinterpret_cast<unsigned long long>(handles.data()[i]), relationRank);  // src: GUESS (low)
            }
        }
    }
}

// sub_14069dbd0  name: Actor::AddBackCrime  // src: FO4_PDB (order: between 14069dab0 and 14069df00; position, no other candidate close, 1 direct neighbour paired; FO4 size 107, here 96)
// sub_14069dbd0: if this->+0x60 is set, call sub_1403b4b40(ptr,1); notify sub_140781c50; if item->+0xC matches the global stamp, call sub_140645fe0 and sub_140161c50(a1+0x70, item). (src: GUESS (low))
// body: MUDCRAB (unmapped/support/Obj69dbd0.cpp)
void Actor::AddBackCrime(Struct_14069dbd0* item /* src: GUESS (medium) */) {
    SKD_FN(14069dbd0);
    if (item->crimeFaction)
        TESFaction_SetPCAnEnemy((TESFaction*)item->crimeFaction, 1);
    // notify the global listener before the stamp check
    ProcessLists_AddtoGlobalCrimeList(((char*)ProcessLists_pInstance), (char*)item);
    if (item->criminalHandle == hPlayer)
        ExtraDataList_AddToPlayerCrimeList((char*)&this->extraList, item, Calendar_GetHour(Calendar_pInstance));
}

// sub_14069dce0  name: Actor::QueueEquipObject  // src: LE_MAP (?QueueEquipObject@Actor@@QAEXPAVTESBoundObject@@AAUObjectEquipParams@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14069dce0 -- dispatch on node type byte (+0x1a): types {0x17,0x1a,0x1f,0x29,0x2a,0x32} -> gated sub_140720f80, {0x1b,0x1e,0x2e} -> sub_1406b2570
void Actor::QueueEquipObject(TESBoundObject* node /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(14069dce0);
    Struct_14069dce0_ctx* ctx /* src: GUESS (low) */ = (Struct_14069dce0_ctx*)ctx__p;
    switch (node->formType) {
    case 0x17:
    case 0x1a:
    case 0x1f:
    case 0x29:
    case 0x2a:
    case 0x32: {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium) (AI process of this)
        if (process != 0 && (unsigned char)process->processLevel < 2 &&
            ((void*)this != TESObjectREFR_pPlayerRefr || (int)((UI*)UI_pInstance)->numPausesGame == 0) &&
            (int)((UI*)UI_pInstance)->numItemMenus == 0 &&
            ((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
            AIProcess_AddQueuedItem(process, this, true, node, ctx);
            return;
        }
    }
    /* fallthrough */
    case 0x1b:
    case 0x1e:
    case 0x2e:
        this->EquipObject(node, (Struct_1406de920*)ctx);
        return;
    default:
        return;
    }
}

// sub_14069ddc0  name: Actor::QueueUnequipObject  // src: LE_MAP (?QueueUnequipObject@Actor@@QAEXPAVTESBoundObject@@AAUObjectEquipParams@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::QueueUnequipObject(TESBoundObject* payload1 /* src: GUESS (low) */, ActorEquipCache* payload2 /* src: GUESS (low) */) {
    SKD_FN(14069ddc0);
    AIProcess* aiProcess = this->currentProcess;  // src: GUESS (medium)
    if (aiProcess && aiProcess->processLevel <= 1 &&
        (((char*)this) != TESObjectREFR_pPlayerRefr || ((UI*)UI_pInstance)->numPausesGame <= 0u) &&
        ((UI*)UI_pInstance)->numItemMenus <= 0u) {
        ((void (*)(AIProcess*, Actor*, int, TESBoundObject*, void*))AIProcess_AddQueuedItem)(aiProcess, this, 0, payload1, payload2);
        return;
    }
    this->UnequipObject(payload1, (char*)payload2);
}

// sub_14069f7b0  name: Actor::ProcessDamageImpacts  // src: FO4_PDB (?ProcessDamageImpacts@Actor@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.1)
// sub_14069f7b0: walk entries at obj->[0x2F8] (count [0x2DC]) and call sub_1406bb800 on each non-empty slot while it returns 1.
void Actor::ProcessDamageImpacts() {
    SKD_FN(14069f7b0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (Actor::currentProcess at 0xF8)
    if (!process)
        return;
    bhkCharacterController* owner = ((bhkCharacterController * (*)(AIProcess * a /* src: GUESS (low) (AIProcess owner lookup) */)) AIProcess_GetCharController)(process);  // src: GUESS (medium) (result is the owner whose vtable slot 0x0F is tested)
    if (!owner)
        return;
    if (!owner->GetWorldImpl())
        return;
    bhkCharacterController* ownerBase = owner;  // src: GUESS (medium) (same object viewed as bytes for offset reads)
    char* entryBegin = (char*)ownerBase->damageImpacts.entries;  // src: GUESS (medium) (array base)
    char* entryEnd = 0;  // src: GUESS (medium) (one-past-last of the live scan)
    Opaque_14069f7b0_scanEnd* scanEnd = 0;  // src: GUESS (medium) (array end bound)
    Struct_14069f7b0_entry* entry = 0;  // src: GUESS (medium) (current slot)
    int keepGoing = 1;  // src: GUESS (medium) (callback return value; stops when not 1)
    Actor* ctx = this;  // src: GUESS (low) (context passed by address to the callback)
    if (entryBegin) {
        entry = (Struct_14069f7b0_entry*)entryBegin;
        scanEnd = (Opaque_14069f7b0_scanEnd*)(entryBegin + ((uint64_t)ownerBase->damageImpacts.capacity << 6));
        unsigned char found = 0;  // src: GUESS (medium) (set once a non-empty slot is found)
        do {
            if ((uintptr_t)entry >= (uintptr_t)scanEnd)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
        entryEnd = entryBegin + ((uint64_t)ownerBase->damageImpacts.capacity << 6);
    }
    while ((char*)entry != entryEnd) {
        if (keepGoing != 1)
            break;
        keepGoing = ProcessDamageImpactsVisitor_call(&ctx, *(void**)entry, ((Struct_14069f7b0_entry_2*)entry)->impactData, entryBegin);
        do {
            ++entry;
        } while ((uintptr_t)entry < (uintptr_t)scanEnd && !entry->next);
    }
}

// sub_14069fa60  name: Actor::BlockHit  // src: LE_MAP (?BlockHit@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Actor::BlockHit() {
    SKD_FN(14069fa60);
    Struct_14069fa60_defaultObjMgr* defaultObjMgr = (Struct_14069fa60_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (callee comment BGSDefaultObjectManager::func)
    Opaque_14069fa60_managerPtr* managerPtr;  // src: GUESS (low)
    // Pointer at +0x268 is only read when the flag byte at +0xc09 is set.
    if (defaultObjMgr->isDefaultObjectSet)
        managerPtr = (Opaque_14069fa60_managerPtr*)defaultObjMgr->managerPtr;
    else
        managerPtr = 0;  // src: GUESS (low)
    AD ad(this, (void*)managerPtr);  // src: GUESS (low)
    // Callee is TESObjectREFR::ShowReference; the helper is passed by address.
    ActorMediator_DoAction(ActorMediator_pInstance, &ad);
}

// sub_14069fb20  name: Actor::Recoil  // src: LE_MAP (?Recoil@Actor@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 5.2)
void Actor::Recoil(unsigned char slot /* src: GUESS (medium) */) {
    SKD_FN(14069fb20);
    TESForm* defaultObjMgr = BGSDefaultObjectManager_func();  // src: GUESS (medium) BGSDefaultObjectManager::func
    Opaque_14069fb20_linkedPtr* linkedPtr = 0;  // src: GUESS (low)
    if (((char*)defaultObjMgr)[slot + 0xc0b]) linkedPtr = (Opaque_14069fb20_linkedPtr*)(F_(void*, (char*)defaultObjMgr, slot * 8 + 0x278));
    AD guard(this, (void*)linkedPtr);  // src: GUESS (medium) RAII wrapper around ADBase
    ActorMediator_DoAction(ActorMediator_pInstance, &guard);
}

// sub_14069fe70  name: Actor::SetRunOnceExtraPackage  // src: FO4_PDB (order: between 14069f990 and 1406a0410; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 38)
// sub_14069fe70: sub_1401622d0(self+0x70); then vtable slot +0x50 (this, 0x80000000) as a tail jump.
void Actor::SetRunOnceExtraPackage(TESPackage* extraArg /* src: GUESS (low) */, TESObjectCELL* extraArgs /* src: GUESS (low) */) {
    SKD_FN(14069fe70);
    ExtraDataList_SetRunOnceExtraPackage(&this->extraList, extraArg, (unsigned long long)extraArgs);
    // slot 0x50 / 8 = 0x0A (AddChange); the result is unused, so this stays a tail jump
    this->AddChange(0x80000000u);
}

// sub_1406a00c0  name: Actor::IsEscortingPlayer  // src: FO4_PDB (Actor::IsEscortingPlayer, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 1.06; callees same 2, other 0)
// Reconstruct sub_1406a00c0
bool Actor::IsProcessBusyWithTarget() {
    SKD_FN(1406a00c0);
    unsigned int handle = 0;  // src: GUESS (medium) out-param for handle lookup
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process) {
        return false;
    }
    TESPackage* processState = (TESPackage*)((long long (*)(char* self))AIProcess_GetPackageThatIsRunning)(reinterpret_cast<char*>(process));  // src: GUESS (medium)
    bool match = (processState && (char)processState->packData.packType == 2)
                     ? (RefGuard_1406a00c0(reinterpret_cast<unsigned*>(AIProcess_GetTarget(reinterpret_cast<char*>(this->currentProcess), reinterpret_cast<char*>(&handle)))).p == ((char*)g_pPlayer))
                     : false;  // src: GUESS (low) match result flag
    if (match) {
        return true;
    }
    AIProcess* currentProcess = this->currentProcess;  // src: GUESS (medium) reloaded process
    if (currentProcess) {
        return AIProcess_GetEscortingPlayer(reinterpret_cast<char*>(currentProcess));
    }
    return false;
}

// sub_1406a01c0  name: Actor::SetPlayerTeammate  // src: LE_MAP (?SetPlayerTeammate@Actor@@QAEX_N0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.3 above the next one)
// sub_1406a01c0: toggles bit 26 of [this+0xE8] (notifying callees on change) and bit 7 of [this+0x204], skipped when this == DAT_143230778.
void Actor::SetPlayerTeammate(char set26 /* src: GUESS (medium) */, char set80 /* src: GUESS (low) */) {
    SKD_FN(1406a01c0);
    if (((char*)this) != (char*)g_pPlayer) {
        if (set26) {
            if (!(this->boolBits & 0x4000000))
                sub_140757eb0((char*)g_pPlayer);
        } else if (this->boolBits & 0x4000000) {
            sub_140757ed0((char*)g_pPlayer);  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
        }
        uint32_t newBoolBits /* src: GUESS (medium) */ = this->boolBits | 0x4000000;
        if (!set26)
            newBoolBits = this->boolBits & 0xFBFFFFFF;
        uint32_t oldBoolFlags /* src: GUESS (medium) */ = this->boolFlags;
        this->boolBits = newBoolBits;
        uint32_t newBoolFlags /* src: GUESS (medium) */;
        if (set80)
            newBoolFlags = oldBoolFlags | 0x80;
        else
            newBoolFlags = oldBoolFlags & 0xFFFFFF7F;
        this->boolFlags = newBoolFlags;
    }
}

// sub_1406a07c0  name: Actor::GetVATSTargetVisible  // src: LE_MAP (Actor::GetVATSTargetVisible, matched by call graph; checked: rays from points beside the actor to the target)
// sub_1406a07c0: how far one can step away from the actor in a direction (its heading turned by an angle) and still see the target:
// from points 128 units apart a ray goes to the target, until something is in the way. The kill cameras use it to place the camera.
float Actor::GetVATSTargetVisible(TESObjectREFR* target /* src: GUESS (high) */, float angle /* src: GUESS (high) */) {
    SKD_FN(1406a07c0);
    if (!target)
        return 0.0f;
    const Point eyes = {this->data.location.x, this->data.location.y, fVATSSmartCameraCheckHeight + this->data.location.z};  // src: GUESS (medium)
    const __m128 sineCosine = sincosf_a8050(this->GetHeading(false) + angle);
    float x = _mm_cvtss_f32(sineCosine);  // src: GUESS (high)
    float y = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));  // src: GUESS (high)
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));  // src: GUESS (high)
    if (length > kTiny) {
        const float inverse = 1.0f / length;
        x *= inverse;
        y *= inverse;
    } else {
        x = 0.0f;
        y = 0.0f;
    }
    const clib::NiPoint3 goal = target->Get3D2()->worldBound.center;  // src: GUESS (high)

    float visible = 0.0f;  // src: GUESS (high)
    for (int step = 0; (float)step < fVATSSmartCameraCheckStepCount;) {
        ++step;
        const float distance = (float)step * fVATSSmartCameraCheckStepDistance;  // src: GUESS (high)
        const Point point = {x * distance + eyes.x, eyes.y + y * distance, eyes.z};  // src: GUESS (high)

        PickData pick;  // src: GUESS (high)
        pick.rayInput.enableShapeCollectionFilter = false;
        pick.rayInput.filterInfo = 0;
        Clear(pick.rayOutput);
        pick.collectors[0] = pick.collectors[1] = pick.collectors[2] = pick.collectors[3] = nullptr;
        pick.unkC0 = false;
        pick.rayInput.from = ToHavok(point.x, point.y, point.z);
        pick.ray = {0.0f, 0.0f, 0.0f, 0.0f};
        pick.rayInput.to = ToHavok(goal.x, goal.y, goal.z);
        pick.rayInput.filterInfo = FilterOf(this);
        AllHits hits;  // src: GUESS (high)
        pick.collectors[3] = &hits;
        pick.collectors[2] = nullptr;
        pick.collectors[1] = nullptr;
        bhkWorld* world = g_pPlayer->parentCell->GetbhkWorld();  // src: GUESS (high)
        world->PickObject((void*)&pick);

        bool blocked = false;  // src: GUESS (high)
        for (int i = 0; !blocked && i < hits.hits.size; ++i)
            blocked = Blocks(hits.hits.items[i], target, point, goal);
        if (blocked)
            break;
        visible = (float)step * fVATSSmartCameraCheckStepDistance;
    }
    return visible;
}

// sub_1406a0e40  name: Actor::ShouldReset  // src: FO4_PDB (order: between 1406a07c0 and 1406a1630; bytes alike, no other candidate close, callees or strings agree; FO4 size 187, here 153)
// sub_1406a0e40 -- tail-dispatch to sub_1402c4080(a, self->+0x264, child->+0xec) unless blocked by flags
unsigned char Actor::ShouldReset(unsigned a, char flag) {
    SKD_FN(1406a0e40);
    if (flag != 0 || this->currentProcess == nullptr || (char)this->currentProcess->processLevel != 0) {
        if (!Bit(*(unsigned char*)&this->inGameFormFlags, 7)) {
            BGSEncounterZone* r = this->GetEncounterZone();
            if (r == 0 || (r->data.flags & 1) == 0) {
                BGSLocation* o = this->editorLocation;
                if (o != 0) return TESObjectCELL_CheckShouldReset(a, this->lastSeenTime, o->cleared);
                return TESObjectCELL_CheckShouldReset(a, this->lastSeenTime, 0);
            }
        }
    }
    return 0;
}

// sub_1406a0f50  name: Actor::GetEquippedItemTypeFlags  // src: GUESS (confidence: low) (resolves a smart pointer via currentProcess, reads item ref at +0x40, returns 1/2/4 from three predi)
// sub_1406a0f50 -- classify the item type referenced via this->+0xf8: 1 / 2 / 4 flag by predicates; 0 if none
unsigned long long Actor::GetEquippedItemTypeFlags() {
    SKD_FN(1406a0f50);
    u64 typeFlags = 0;  // src: GUESS (medium)
    if (this->currentProcess != nullptr) {
        char resolveBuf[8];  // src: GUESS (low)
        Holder smartPtr;  // src: GUESS (medium)
        ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(AIProcess_GetOccupiedFurniture(this->currentProcess, resolveBuf), &smartPtr.p);
        if (smartPtr.p != 0) {
            TESFurniture* itemRef = (TESFurniture*)*(void**)&((TESObjectREFR*)smartPtr.p)->data.objectReference;  // src: GUESS (low)
            if (TESFurniture_CanSitOn(itemRef))
                typeFlags = 1;  // src: GUESS (low)
            else if (TESFurniture_CanSleepOn(itemRef))
                typeFlags = 2;  // src: GUESS (low)
            else if (sub_14026e6c0(itemRef))
                typeFlags = 4;  // src: GUESS (low)
        }
    }
    return typeFlags;  // src: GUESS (low)
}

// sub_1406a1020  name: Actor::GetCurrentProcessEntryValue  // src: GUESS (confidence: low) (reads currentProcess, resolves a smart-pointer handle, indexes a lookup table, then releases the ref)
unsigned Actor::GetCurrentProcessEntryValue() {
    SKD_FN(1406a1020);
    unsigned result = 0;  // src: GUESS (high)
    unsigned checkHandle;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process && *((int*(*)(AIProcess* obj, void* out))AIProcess_GetOccupiedFurniture)(process /* src: GUESS (low) */, &checkHandle)) {
        unsigned* handlePtr = (unsigned*)((int* (*)(AIProcess* obj, void* out))AIProcess_GetOccupiedFurniture)(this->currentProcess, &handle);  // src: GUESS (low)
        TESFurniture* smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, (char**)&smartPtr);  // src: GUESS (low)
        Struct_1406a1020_target* target = (Struct_1406a1020_target*)smartPtr;  // src: GUESS (medium)
        if (target) {
            TESFurniture* subData = (TESFurniture*)target->subData;  // src: GUESS (low)
            if (subData) {
                unsigned index = this->currentProcess->GetCurrentFurnitureMarkerID();  // src: GUESS (medium)
                BSFadeNode* lookup = (BSFadeNode*)((TESObjectREFR*)target)->Get3D2();  // src: GUESS (low)
                Struct_1406a1020_entry* entry = (Struct_1406a1020_entry*)BSFadeNode_GetFurnitureMarkerAt(lookup, index);  // src: GUESS (low)
                if (entry) {
                    unsigned count = this->currentProcess->GetCurrentFurnitureMarkerID();  // src: GUESS (low)
                    result = sub_14026f100(subData, (char*)entry, count);
                }
            }
        }
        if (target) {
            unsigned remaining = (unsigned)_InterlockedExchangeAdd(&target->refCount, -1) - 1;  // src: GUESS (high)
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)&target->handleRefObject)->DeleteThis();
        }
    }
    return result;
}

// sub_1406a1470  name: Actor::IsInAir  // src: FO4_PDB (?IsInAir@Actor@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.6 above the next one)
bool Actor::IsInAir() {
    SKD_FN(1406a1470);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process)
        return 0;
    Struct_1406a1470_target* target = (Struct_1406a1470_target*)((char* (*)(AIProcess* a))AIProcess_GetCharController)(process);  // src: GUESS (medium) (result used as a base object)
    if (!target)
        return 0;
    Opaque_1406a1470_objA* objA = (Opaque_1406a1470_objA*)target->stateManager;  // src: GUESS (low) (object stored at +0x1F8)
    unsigned int lookupKeyA = hkpCharacterContext_getState((char*)&target->context);  // src: GUESS (low) (value from +0x1E0 sub-object)
    if (!hkpCharacterStateManager_getState((char*)objA, (char*)(size_t)lookupKeyA))
        return 0;
    Opaque_1406a1470_objA* objB = (Opaque_1406a1470_objA*)target->stateManager;  // src: GUESS (low) (object stored at +0x1F8)
    unsigned int lookupKeyB = hkpCharacterContext_getState((char*)&target->context);  // src: GUESS (low) (value from +0x1E0 sub-object)
    char* obj = hkpCharacterStateManager_getState((char*)objB, (char*)(size_t)lookupKeyB);  // src: GUESS (low) (lookup result)
    return ((unsigned int (*)(char*))(*(const hkpCharacterState_vtbl**)obj)->GetType)(obj) == 2;
}

// sub_1406a2150  name: Actor::RememberPackageStartLocation  // src: FO4_PDB (Actor::RememberPackageStartLocation, Diaphora partial match (Same rare KOKA hash, ratio 0.841), agrees with candidate rank 1)
// sub_1406a2150 -- if self->+0xf8 && (t = sub_1406e9a80((AIProcess*)(+0xf8))): t[0x24]==0x12 ? (q=sub_140499c10(t); q && sub_14044c460(q+8))
// : (t->+0x38 && sub_1404a3480(t->+0x38)==2); then sub_140303ba0(self, sub_1402f3e00((TESObjectREFR*)self), (TESObjectCELL*)(self->+0x60), self+0x54, self->+0x50 float).
void Actor::RememberPackageStartLocation() {
    SKD_FN(1406a2150);
    if (this->currentProcess != nullptr) {
        TESPackage* package = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (package != nullptr) {
            if (package->packData.packType == 0x12) {
                TESCustomPackageData* pathData = package->GetCustomPackageData();  // src: GUESS (low)
                if (pathData == nullptr) return;
                if (BGSPackageDataList_QUsesCurrLoc(&pathData->data) == 0) return;
            } else {
                if (package->packLoc == nullptr) return;
                if (PackageLocation_GetLocType(package->packLoc) != 2) return;
            }
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
            TESWorldSpace* navTarget = this->GetWorldSpace();  // src: GUESS (low)
            TESObjectREFR_SetPackageStartLocation(this, navTarget, cell, &this->data.location, this->data.angle.z);  // src: GUESS (low)
        }
    }
}

// sub_1406a2200  name: Actor::UpdatePackageStartLocation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::UpdatePackageStartLocation: in the exe beside RememberPackageStartLocation as in the .obj; stores the actor's place as the package's start if it has none)
void Actor::UpdatePackageStartLocation() {
    SKD_FN(1406a2200);
    // only update when the actor has a live process with a current package
    if (ExtraDataList_GetPackageStartLocation(&this->extraList) && this->currentProcess && this->currentProcess->GetPackageThatIsRunning()) {
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) cell the actor is in
        TESWorldSpace* worldSpace = this->GetWorldSpace();  // src: GUESS (medium) world space of the actor
        TESObjectREFR_SetPackageStartLocation(this, worldSpace, cell, &this->data.location, this->data.angle.z);
    }
}

// sub_1406a23c0  name: Actor::RemoveDetectionListener  // src: FO4_PDB (Actor::RemoveDetectionListener, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.853), agrees with candidate rank 1)
void Actor::RemoveDetectionListener(Actor* target /* src: FO4_PDB */ /* src: GUESS (low) */, void* apListener__p) {
    SKD_FN(1406a23c0);
    Opaque_1406a23c0_obj* apListener /* name src: FO4_PDB */ = (Opaque_1406a23c0_obj*)apListener__p;
    AIProcess* process = this->currentProcess;  // src: GUESS (high) offset 0xF8 is currentProcess
    if (process) {
        ActorKnowledge* result = (ActorKnowledge*)AIProcess_GetActorKnowledge((char*)process, target);  // src: GUESS (medium)
        if (result)
            ActorKnowledge_RemoveDetectionListener(result, (long long*)apListener);
    }
}
