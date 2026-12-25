// CombatBehaviorTreeFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeFlight.h
#include "types/CombatBehaviorTreeFlight.h"
#include "types/Actor.h"
#include "types/CombatBehaviorTree.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "combat_tree_builder.h"
#include "global_names.h"
extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" void* CombatBehaviorOrbit_Create();  // 1408aecd0
extern "C" void* CombatBehaviorTakeoff_Create();  // 1408aed60
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" char CanAttackTarget(Actor* attacker, Actor* target);  // 1408ae790: is the target inside the combat area?
extern "C" bool ShouldAttackerTakeOff(Actor* attacker);  // 1408ae7d0: on the ground or perched, and able to fly
extern "C" unsigned int sub_1408b0db0(char* actorState);  // its FLY_STATE
extern "C" unsigned char sub_1408b0dc0(char* actorState);
extern "C" float sub_1408f2310(Actor* attacker);  // the combat style's chance to dive-bomb
extern "C" float sub_1408f2340(Actor* attacker);  // .. to hover
extern "C" float sub_1408f23b0(Actor* attacker);  // .. to attack from the ground
extern "C" float CombatAIFormulas_CalcPerchAttackChance(Actor* attacker);  // 1408f2420: .. to attack from a perch
extern "C" float sub_1408f2490(Actor* attacker);  // .. to attack in flight
extern "C" float DAT_1420a2980;
extern "C" float DAT_1420a2998;
extern "C" char vtbl_1418ed270[];  // CombatBehaviorRepeat
extern "C" char vtbl_14195b350[];  // value: a chance of the attacker
extern "C" char vtbl_141960760[];  // picks among its children by condition again and again
extern "C" char vtbl_141960810[];  // CombatBehaviorOrbitDistant
extern "C" char vtbl_141960970[];  // picks among its children by weighted chance
extern "C" char vtbl_141960a20[];  // CombatBehaviorGroundAttack
extern "C" char vtbl_141960ad0[];  // CombatBehaviorHover
extern "C" char vtbl_141960b80[];  // CombatBehaviorDiveBomb
extern "C" char vtbl_141960c30[];  // CombatBehaviorPerchAttack
extern "C" char vtbl_141960ce0[];  // CombatBehaviorFlyingAttack
extern "C" char vtbl_141960d38[];  // CombatBehaviorRepeat, with flags
extern "C" char vtbl_141960d90[];  // waits until the flight state is ..
extern "C" char vtbl_141960e40[];  // CombatBehaviorLand, within a distance
extern "C" char vtbl_141960ef0[];  // CombatBehaviorLandNearby
extern "C" char vtbl_141960f48[];  // CombatBehaviorLand
extern "C" char vtbl_141960fc0[];  // condition: a function of the attacker
extern "C" char vtbl_141961018[];  // value: a member function of the actor
extern "C" char vtbl_141961078[];  // condition: not (a function of attacker and target)
extern "C" char vtbl_1419610d0[];  // condition: the flight state is ..
extern "C" char vtbl_141961128[];  // value: is the flight state .. ?
extern "C" char vtbl_141961188[];  // value: a member function of the actor's state

namespace {
using namespace combat_tree;

const unsigned kCruising = 2, kPerching = 5;  // FLY_STATE
const unsigned kUntilSuccess = 2;  // CombatBehaviorRepeat::FLAGS; src: GUESS (low)

__forceinline Branch Attack(const char* name, const char* vtable, float (*chance)(Actor*)) {
    return Valued(name, Node(vtable), vtbl_14195b350, FunctionAndArgument{chance});
}

}  // namespace

// sub_1408ad1c0  name: CombatBehaviorTreeFlight::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a dragon: take off, then, for as long as it can fly, circle and attack in one of five ways picked by the combat style's chances;
// leave a perch; and when flying is over, land, as near as possible.
void CombatBehaviorTreeFlight::BuildTree() {
    SKD_FN(1408ad1c0);

    this->CreateTree(
        Branch("Flight Sequence", CombatBehaviorSequence_Create())[Conditional("Takeoff", CombatBehaviorTakeoff_Create(), vtbl_141960fc0, FunctionAndArgument{&ShouldAttackerTakeOff}, false) + Branch("Flight Selector", Node(vtbl_141960760, 1.0f))[Valued("Flight Repeat", Node(vtbl_1418ed270), vtbl_141961018, FunctionAndNumber{&Actor_CanFly, 0})[Branch("Attack Sequence Selector", CombatBehaviorFallbackSelector_Create())[Conditional("Orbit Distant", Node(vtbl_141960810), vtbl_141961078, FunctionAndArgument{&CanAttackTarget}, true) + Conditional("Attack Sequence", CombatBehaviorSequence_Create(), vtbl_1419610d0, FunctionAndNumber{&sub_1408b0db0, kCruising}, true)[Branch("Orbit", CombatBehaviorOrbit_Create()) + Branch("Attack Selector", Node(vtbl_141960970))[Attack("Ground Attack", vtbl_141960a20, sub_1408f23b0) + Attack("Hover", vtbl_141960ad0, sub_1408f2340) + Attack("Dive Bomb", vtbl_141960b80, sub_1408f2310) + Attack("Perch Attack", vtbl_141960c30, CombatAIFormulas_CalcPerchAttackChance) + Attack("Flying Attack", vtbl_141960ce0, sub_1408f2490)]]]] + Valued("Leave Perch", CombatBehaviorTakeoff_Create(), vtbl_141961128, FunctionAndNumber{&sub_1408b0db0, kPerching}) + Valued("Crash Land Sequence", CombatBehaviorSequence_Create(), vtbl_141961188, Function{&sub_1408b0dc0})[Branch("Wait for Cruise Repeat", Node(vtbl_141960d38, kUntilSuccess))[Branch("Wait for Cruise", Node(vtbl_141960d90, FunctionAndNumber{&sub_1408b0db0, kCruising}))] + Branch("Land Selector", CombatBehaviorFallbackSelector_Create())[Branch("Land", Node(vtbl_141960e40, fCombatLandingZoneDistance)) + Branch("Land Nearby", Node(vtbl_141960ef0, fCombatLandingSearchDistance)) + Branch("Land Far", Node(vtbl_141960f48)) + Branch("Wait to Land", CombatBehaviorOrbit_Create())]]]]
            .Root());
}
