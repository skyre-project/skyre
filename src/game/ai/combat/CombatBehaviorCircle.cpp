// CombatBehaviorCircle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCircle.h
#include "types/CombatBehaviorCircle.h"
#include <intrin.h>
#include "combat_fighters.h"
#include "ni_math.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/CombatTargetLocationSearch.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1408c85a0.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1408850a0_unk158_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408850a0_unk158_c {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408850a0_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408850a0_x20 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_1408850a0_unk158_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408850a0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140884a10_GoTo_DAT_143254a78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140884a10_GoTo_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140884a10_GoTo_DAT_143254a78) == 0x40, "Struct_140884a10_GoTo_DAT_143254a78 layout");
}
extern "C" float DAT_1420a1df8;
extern "C" float DAT_1420a1e40;
extern "C" float DAT_1420a1e70;
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a78;
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" bool CombatController_CheckAim(char* self, long long a2);  // 140562bb0
extern "C" bool CombatController_CheckStraightPath(char* self, float* pos, float f2, float r);  // 1405631b0
extern "C" float CombatTargetLocationSearch_CalculateActorWidth(float a1, float a2);  // 14085a0b0
extern "C" char* CombatTargetMap_ReserveTarget(void* self, unsigned int key, unsigned int* a3, float* a4);  // 14085c1a0
extern "C" void CombatBehaviorContextCloseMovement_SetTargetLocation(__int64 self, void* a2);  // 140882990
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" __int64 sub_140889b10(char* node);
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
extern "C" float CombatAIFormulas_CalcCircleAngle(float* a1, float* a2);  // 1408f1ef0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
// 1415a8050
namespace {

using namespace ni_math;

const float kPi2 = 6.28318548f;
const float kRadians = 0.0174532924f;

struct NodeData {
    void* path;                         // 00  CombatPath
    float startTime;                    // 08
    float delay;                        // 0C  src: GUESS (medium)
};
struct Reservation {  // CombatTargetLocation, an NiRefObject
    unsigned char _pad_0[0x28];
    Point3 offset;  // 28  from the target
};
struct Sector {  // around the target, as angles
    float middle, width, from, to;
};

__forceinline float Wrapped(float angle) {
    while (angle < 0.0f) angle += kPi2;
    while (angle > kPi2) angle -= kPi2;
    return angle;
}

__forceinline Sector SectorAt(Actor* attacker, const Point3& offset) {
    const float distance = Length(offset);
    const float width = CombatTargetLocationSearch_CalculateActorWidth(CombatTargetLocationSearch::CalculateActorSize(attacker), distance);
    Sector sector;
    sector.middle = Wrapped(NiPoint3_GetZAngleFromVector((float*)&offset));
    sector.width = width;
    sector.from = Wrapped(sector.middle - width * 0.5f);
    sector.to = Wrapped(width * 0.5f + sector.middle);
    return sector;
}

// Around the vertical axis.
__forceinline Point3 Turned(const Point3& v, float angle) {
    const __m128 both = sincosf_a8050(angle);
    const float sine = _mm_cvtss_f32(both);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    return {v.x * cosine - v.y * sine, v.x * sine + v.y * cosine, v.z};
}

__forceinline bool IsFree(Actor* attacker, float* place, bool isToTheRight) {
    combat::Controller* const controller = combat::CurrentController();
    const float ownRadius = attacker->GetBoundRadius();
    const float radius = ownRadius > fCombatCircleMinMovementDistance ? ownRadius : fCombatCircleMinMovementDistance;
    const float height = CombatPath_CalculateSpeed_d9bb0((char*)attacker, 1, (isToTheRight ? 0 : 1) + 2);  // src: GUESS (low)
    if (!CombatController_CheckStraightPath((char*)controller, place, height, radius)) return false;
    const bool checksMore = controller->state[9] != 0;  // src: GUESS (low)
    return !checksMore || CombatController_CheckAim((char*)controller, (long long)place);
}

// False when another fighter has the place.
__forceinline bool GoTo(NodeData* data, Actor* attacker, const TESObjectREFR* target, float* place) {
    const Point3 offset = *(const Point3*)place - target->data.location;
    Sector sector = SectorAt(attacker, offset);
    unsigned attackerHandle = combat::CurrentController()->attacker;
    combat::RefPointer reserved(
        (NiRefObject*)CombatTargetMap_ReserveTarget(((Struct_140884a10_GoTo_DAT_143254a78*)pCombatManager)->unk38, target->formID, &attackerHandle, &sector.middle));
    if (!reserved.object) return false;
    BSTSmartPointer_CombatPath_Set((volatile long**)&data->path, (volatile long*)CombatPathUtilities_CreateStraightPath(attacker, (int*)place, -1.0f, 1));
    CombatPath_Start((long long*)data->path);
    ((Reservation*)reserved.object)->offset = offset;
    CombatBehaviorContextCloseMovement_SetTargetLocation(sub_140889b10((char*)data), reserved.object);
    data->startTime = AITimer_fTimer;
    data->delay = 0.1f;
    return true;
}

__forceinline void FindPlace(NodeData* data, Actor* attacker, Actor* target) {
    const Point3& center = target->data.location;
    const float kFront = 1.04719758f;  // 60 degrees
    if (attacker->IsMovementAnimationDriven() || !attacker->IsPointInViewCone((float*)&center, kFront)) return;
    Point3 offset = attacker->data.location - center;
    const float leastDistance = combat::CurrentController()->inventory->unk1A0;
    const float squared = Dot(offset, offset);
    if (squared < leastDistance * leastDistance) offset = offset * (leastDistance / Sqrt(squared));

    bool isToTheRight = RollRandomChance(0.5f);
    const float degrees = CombatAIFormulas_CalcCircleAngle((float*)attacker, (float*)target);  // as far as the attacker gets; src: GUESS (medium)
    if (!(degrees <= fCombatCircleAngleMax)) return;
    const float angle = degrees * kRadians;
    for (int i = 0; i < 2; ++i) {
        alignas(16) float place[4];
        *(Point3*)place = Turned(offset, isToTheRight ? -angle : angle) + center;
        const bool isInView = target->IsPointInViewCone(place, fCombatCircleViewConeAngle * kRadians);
        if (isInView && IsFree(attacker, place, isToTheRight) && GoTo(data, attacker, target, place)) return;
        isToTheRight = !isToTheRight;
    }
}

struct Struct_140884a10_dodgeOut;

}
namespace {
// Struct_1408850a0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408850a0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408850a0_unk158) == 0x28, "Struct_1408850a0_unk158 layout");
}
namespace {
// Struct_1408850a0_tlsObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408850a0_tlsObj {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408850a0_tlsObj) == 0x160, "Struct_1408850a0_tlsObj layout");
}
namespace {
// Struct_1408850a0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408850a0_p3 {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408850a0_p3) == 0x60, "Struct_1408850a0_p3 layout");
}
namespace {
// Struct_1408850a0_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408850a0_cfg {
    unsigned char _pad_0[0x19C];
    float distanceMargin;                       // 19C  src: GUESS (low)
    float reachScale;                       // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_1408850a0_cfg) == 0x1A8, "Struct_1408850a0_cfg layout");
}
namespace {
// Struct_1408850a0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408850a0_sub {
    unsigned char _pad_0[0x28];
    unsigned int primaryId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int useCachedActors;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* primaryRef;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408850a0_sub) == 0xD8, "Struct_1408850a0_sub layout");
}
namespace {
// Struct_1408850a0_sub2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408850a0_sub2 {
    unsigned char _pad_0[0x2C];
    unsigned int secondaryId;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    int useCachedActors;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0xC];
    void* secondaryRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408850a0_sub2) == 0xE0, "Struct_1408850a0_sub2 layout");
}
namespace {
// Struct_1408850a0_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408850a0_ctx::unk00; class not known)
struct Struct_1408850a0_ctx_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408850a0_ctx_unk00) == 0x18, "Struct_1408850a0_ctx_unk00 layout");
}
namespace {
// Struct_1408850a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorCircle at the same offsets
struct Struct_1408850a0_ctx {
    Struct_1408850a0_ctx_unk00* path;  // 00
    float checkPathTimer;                        // 08  src: GUESS (low) (field of CombatBehaviorCircle)
    float checkInterval;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408850a0_ctx) == 0x10, "Struct_1408850a0_ctx layout");
}
extern "C" float CombatNavmeshSearchT_Distance(char* first, char* second, float t);  // 14086a460
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
extern "C" long long CombatPath_GetPathDestination(void* self, void* a2);  // 1408d9290
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a1e28;
extern "C" float DAT_1420a1e58;
extern "C" __declspec(thread) char* tls_6a0_tls6a0;
namespace {

struct RefPair {
    unsigned h;
    unsigned pad;
    char* p;
};

struct HandleGuard {
    char* ref;
    char* ptr;

    __forceinline HandleGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~HandleGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct TempPoint {
    float x;
    float y;
    float z;
    char pad[0x24];

    __forceinline TempPoint() {
        BSPathingLocation_ctor_b65c0(this);
    }

    __forceinline ~TempPoint() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408c58f0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c58f0_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408c58f0_node) == 0x8, "Struct_1408c58f0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b0a8[];
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (low) */);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_140884a10  name: CombatBehaviorCircle::Enter  // src: FO4_PDB (order: between 140884960 and 1408871a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1652, here 1663)
// sub_140884a10: a fighter circles around the enemy: picks a place to the left or right, as far from the enemy as now or as the weapon needs, that is
// free and that the enemy has in view, reserves it, and goes there in a straight line.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatBehaviorCircle::Enter() {
    SKD_FN(140884a10);
    Struct_140884a10_dodgeOut* nodeData /* src: GUESS (medium) */ = (Struct_140884a10_dodgeOut*)this;
    NodeData* const data = (NodeData*)nodeData;
    const combat::Attacker attacker;
    const combat::Target target;
    FindPlace(data, (Actor*)attacker.actor, (Actor*)target.actor);
    if (!data->path) combat::GiveUp();
}

// sub_1408850a0  name: CombatBehaviorCircle::Update  // src: FO4_PDB (order: between 140884a10 and 1408854b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 810, here 862)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1408850a0 (0x1408850a0): updates pathing/movement state and checks target/goal distances.
void CombatBehaviorCircle::Update() {
    SKD_FN(1408850a0);
    CombatPath* refr = (CombatPath*)((Struct_1408850a0_ctx*)this)->path;  // src: GUESS (low)
    refr->Update();

    int moveState = ((Struct_1408850a0_ctx*)this)->path->unk14;  // src: GUESS (medium)
    if (moveState == 5) {
        char* tlsObj = tls_6a0_tls6a0;  // src: GUESS (medium)
        ((void (*)(char* a, char* b))CombatBehaviorThread_SetStatus)(tlsObj, (char*)1);
        ((void (*)(char* a))CombatBehaviorThread_Ascend)(tlsObj);
        return;
    }

    // States 1..3 only; otherwise bail out (or target-changed check).
    if ((unsigned int)(moveState - 1) > 2 || CombatBehavior_CheckTargetChanged()) {
        ((void (*)(char* a))CombatBehaviorThread_Ascend)(tls_6a0_tls6a0);
        return;
    }

    float elapsed = AITimer_fTimer - ((Struct_1408850a0_ctx*)this)->checkPathTimer;  // src: GUESS (medium)
    if (elapsed > ((Struct_1408850a0_ctx*)this)->checkInterval) {
        Struct_1408850a0_tlsObj* tlsObj = (Struct_1408850a0_tlsObj*)tls_6a0_tls6a0;  // src: GUESS (medium)
        Struct_1408850a0_sub* sub = (Struct_1408850a0_sub*)((Struct_1408850a0_unk158*)tlsObj->behaviorContext)->combatController;  // src: GUESS (low)

        RefPair pair1;
        TESObjectREFR* primaryRef;  // src: GUESS (confidence: medium) (read off the code: primaryRef -> TESObjectREFR)
        unsigned primaryId;
        if (sub->useCachedActors != 0) {
            primaryRef = (TESObjectREFR*)sub->primaryRef;
            primaryId = 0;
        } else {
            primaryId = sub->primaryId;
            primaryRef = nullptr;
        }
        pair1.h = primaryId;
        pair1.p = (char*)primaryRef;

        HandleGuard primaryGuard;
        if (primaryId != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.h, &primaryGuard.ref);
            primaryRef = (TESObjectREFR*)primaryGuard.ref;
            tlsObj = (Struct_1408850a0_tlsObj*)tls_6a0_tls6a0;
        }
        primaryGuard.ptr = (char*)primaryRef;

        Struct_1408850a0_sub2* sub2 = (Struct_1408850a0_sub2*)((Struct_1408850a0_unk158*)tlsObj->behaviorContext)->combatController;  // src: GUESS (low)
        RefPair pair2;
        char* secondaryRef;
        unsigned secondaryId;
        if (sub2->useCachedActors != 0) {
            secondaryRef = (char*)sub2->secondaryRef;
            secondaryId = 0;
        } else {
            secondaryId = sub2->secondaryId;
            secondaryRef = nullptr;
        }
        pair2.h = secondaryId;
        pair2.p = secondaryRef;

        HandleGuard secondaryGuard;
        if (secondaryId != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.h, &secondaryGuard.ref);
            secondaryRef = secondaryGuard.ref;
        }
        secondaryGuard.ptr = secondaryRef;

        // Distance between the two resolved refs, compared against a per-config reach.
        float goalDist = CombatNavmeshSearchT_Distance((char*)primaryRef, secondaryRef, fCombatAnticipateTime);  // src: GUESS (medium)
        Struct_1408850a0_cfg* cfg = (Struct_1408850a0_cfg*)((Struct_1408850a0_x20*)(((Struct_1408850a0_unk158_c*)(((Struct_1408850a0_tlsObj*)tls_6a0_tls6a0)->behaviorContext))->combatController))->unk10;  // src: GUESS (low)
        float reachScale = cfg->reachScale;  // src: GUESS (low)
        if (goalDist > fCombatCircleDistanceMax + cfg->distanceMargin) {
            CombatPath_Stop((long long*)((Struct_1408850a0_ctx*)this)->path);
            ((void (*)(char* a))CombatBehaviorThread_Ascend)(tls_6a0_tls6a0);
        } else {
            TempPoint pt;
            if ((uint8_t)CombatPath_GetPathDestination(((Struct_1408850a0_ctx*)this)->path, &pt)) {
                Struct_1408c85a0* sub3 = (Struct_1408c85a0*)((Struct_1408850a0_unk158_b*)(((Struct_1408850a0_tlsObj*)tls_6a0_tls6a0)->behaviorContext))->combatController;  // src: GUESS (low)
                RefPair pair3;
                Struct_1408850a0_p3* pointRef;
                unsigned pointId;
                if (sub3->unkC8 != 0) {
                    pointRef = (Struct_1408850a0_p3*)sub3->unkD8;
                    pointId = 0;
                } else {
                    pointId = sub3->unk2C;
                    pointRef = nullptr;
                }
                pair3.h = pointId;
                pair3.p = (char*)pointRef;

                HandleGuard pointGuard;
                if (pointId != 0) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair3.h, &pointGuard.ref);
                    pointRef = (Struct_1408850a0_p3*)pointGuard.ref;
                    pointGuard.ptr = (char*)pointRef;
                } else {
                    pointGuard.ptr = (char*)pointRef;
                }

                // Squared-distance test against the target point, with threshold scaled by reach.
                float threshold = fCombatCircleMinDistanceMult * reachScale;  // src: GUESS (medium)
                float dz = pointRef->positionZ - pt.z;  // src: GUESS (medium)
                float dy = pointRef->positionY - pt.y;  // src: GUESS (medium)
                float dx = pointRef->positionX - pt.x;  // src: GUESS (medium)
                if (dx * dx + dy * dy + dz * dz < threshold * threshold) {
                    CombatPath_Stop((long long*)((Struct_1408850a0_ctx*)this)->path);
                    ((void (*)(char* a))CombatBehaviorThread_Ascend)(tls_6a0_tls6a0);
                }
            }
        }

        // Reset the tick timestamp and the interval (0.1f).
        ((Struct_1408850a0_ctx*)this)->checkPathTimer = AITimer_fTimer;
        *(uint32_t*)&((Struct_1408850a0_ctx*)this)->checkInterval = 0x3DCCCCCDu;
    }
}

// sub_140885410  name: CombatBehaviorCircle::SaveGame  // src: FO4_PDB (order: between 140884a10 and 1408854b0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 46, here 46)
// sub_140885410: calls sub_140736e90 on (this+8, stream), then tail-calls sub_140854fa0(stream, this->obj).
void CombatBehaviorCircle::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140885410);
    CombatBehaviorCircle* self /* src: GUESS (high) */ = this;
    AITimer_SaveGame(&self->checkPathTimer.startTime, stream);
    CombatObject_Save(stream, self->path);
}

// sub_140885450  name: CombatBehaviorCircle::LoadGame  // src: FO4_PDB (order: between 140884a10 and 1408854b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 81, here 90)
__int64 CombatBehaviorCircle::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140885450);
    CombatBehaviorCircle* self /* src: GUESS (medium) */ = this;
    AITimer_LoadGame(&self->checkPathTimer.startTime, stream);
    __int64 newPtr = (__int64)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldPtr = (volatile long*)self->path;  // src: GUESS (medium)
    if ((long long)self->path != newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(newPtr + 8));
        *(long long*)&self->path = newPtr;
        if (oldPtr) {
            // Release the old reference; destroy the object when the count hits zero.
            newPtr = (unsigned int)_InterlockedExchangeAdd(oldPtr + 2, -1);
            if ((int)newPtr == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_1408c58f0  name: CombatBehaviorCircle::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node, calls tree node ctor, stores vtable)
// Allocates and constructs a CombatBehaviorCircle tree node (0x28 bytes); returns null on failure.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorCircle::Create() {
    SKD_FN(1408c58f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        ((Struct_1408c58f0_node*)node)->unk00 = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
        *(char**)node = CombatBehaviorTreeNodeObject_CombatBehaviorCircle_vftable;  // vtable pointer for the node
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
