// CombatBehaviorFindLateralAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFindLateralAttackLocation.h
#include "types/CombatBehaviorFindLateralAttackLocation.h"
#include <intrin.h>
#include "combat_fighters.h"
#include "crt_static_once.h"
#include "ni_math.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" float DAT_1420ced68[];
extern "C" float DAT_1420a3178;
extern "C" float DAT_1420a3190;
extern "C" float DAT_1420a31a8;
extern "C" void AtExit_SharedRandomGenerator(void);
extern "C" char* MersenneTwister_ctor(char* rng);
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* actor, int a2, int a3);
extern "C" bool CombatController_CheckStraightPath(char* self, float* pos, float f2, float r);
extern "C" bool CombatController_CheckAim(char* self, float* pos);
extern "C" char* CombatPathUtilities_CreateStraightPath(char* actor, float* pos, float a3, int mode);
extern "C" void CombatPath_Start(char* p);
// 1408d9000
namespace {

using namespace ni_math;

struct NodeData {
    NiRefObject* path;  // CombatPath
};

__forceinline Point3 DirectionOf(const Point3& v, float length) { return length > 1e-6f ? v * (1.0f / length) : Point3{0.0f, 0.0f, 0.0f}; }

__forceinline unsigned RandomNumber() {
    InitStaticOnce(&ImageSpaceEffectTemporalAA_Render_guard, [] {
        MersenneTwister_ctor(g_MersenneTwister);
        crt_atexit(AtExit_SharedRandomGenerator);
    });
    return BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFF);
}

// Goes to the first free place on the line from the fighter to `end` that is in reach of the enemy.
bool GoAlong(NodeData* data, combat::Controller* controller, Actor* attacker, const Point3& target, const Point3& end) {
    const Point3& start = attacker->data.location;
    const float range = controller->inventory->unk19C;
    const Point3 way = end - start;
    const float wayLength = Length(way);
    const float length = wayLength > 1e-6f ? wayLength : 0.0f;
    const Point3 direction = DirectionOf(way, wayLength);
    const float step = fCombatFindLateralAttackLocationIntervalMax;
    const unsigned steps = (unsigned)(int)(length / step);
    for (unsigned i = 0; i <= steps; ++i) {
        const float distance = i ? (float)i * step : fCombatFindLateralAttackLocationIntervalMin;
        alignas(16) float place[4];
        *(Point3*)place = direction * distance + start;
        const Point3 fromTarget = *(const Point3*)place - target;
        if (!(Dot(fromTarget, fromTarget) < range * range) || !CombatController_CheckAim((char*)controller, place)) continue;
        refs::Assign(data->path, (NiRefObject*)CombatPathUtilities_CreateStraightPath((char*)attacker, place, -1.0f, 1));
        CombatPath_Start((char*)data->path);
        return data->path != nullptr;
    }
    return false;
}

__forceinline void FindPlace(NodeData* data, Actor* attacker, const Point3& target) {
    const float kFront = 1.04719758f;  // 60 degrees
    if (attacker->IsMovementAnimationDriven() || !attacker->IsPointInViewCone((float*)&target, kFront)) return;
    combat::Controller* const controller = combat::CurrentController();
    const float range = controller->inventory->unk19C;
    const Point3& start = attacker->data.location;
    const Point3 offset = start - target;
    if (!(Dot(offset, offset) < range * range)) return;
    const Point3 side = Cross(offset, *(const Point3*)g_BSCubeMapCamera_SetFace_float_6);
    const Point3 sideways = DirectionOf(side, Length(side));
    const float kToOne = 2.32830644e-10f;
    bool isFirstSide = (float)RandomNumber() * kToOne <= 0.5f;
    for (int i = 0; i < 2; ++i) {
        const Point3 direction = isFirstSide ? sideways : -sideways;
        const Point3 end = direction * fCombatFindLateralAttackLocationDistance + start;
        isFirstSide = !isFirstSide;
        const float height = CombatPath_CalculateSpeed_d9bb0((char*)attacker, 1, isFirstSide + 2);  // src: GUESS (low)
        const bool isReachable = CombatController_CheckStraightPath((char*)controller, (float*)&end, height, fCombatFindLateralAttackLocationIntervalMin);
        if (isReachable && GoAlong(data, controller, attacker, target, end)) return;
    }
}

struct Struct_14088d9d0_slot;

}

// sub_14088d9d0  name: CombatBehaviorFindLateralAttackLocation::Enter  // src: FO4_PDB (?Enter@CombatBehaviorFindLateralAttackLocation@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14088d9d0: a fighter goes to the side of an enemy who is in reach: looks along a line to the left or right for a free place that is still in reach,
// and goes there straight. If there is none on that side, on the other one.
// locals: src: GUESS (confidence: high) (named from their use)
char CombatBehaviorFindLateralAttackLocation::Enter() {
    SKD_FN(14088d9d0);
    Struct_14088d9d0_slot* nodeData /* src: GUESS (medium) */ = (Struct_14088d9d0_slot*)this;
    NodeData* const data = (NodeData*)nodeData;
    const combat::Attacker attacker;
    const combat::Target target;
    FindPlace(data, (Actor*)attacker.actor, target.actor->data.location);
    if (!data->path) combat::GiveUp();
    return 0;
}
