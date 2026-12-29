// name: Movement_IsRegisteredTypeKey  // src: GUESS (confidence: low) (walks a 30-step chain of Movement* singleton/name getters comparing the key's qword against each res)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a13f0: walks a 30-step callee chain from key and returns true if *key matches any reached qword.
#include "types/MovementHandlerArbiter.h"
#include "skd_ints.h"

extern "C" void* MovementPathManagerArbiter_GetStaticName(void*);  // 1411d34e0
extern "C" void* MovementPlannerArbiter_GetSingleton(void*);  // 141224a00
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void*);  // 141223840
extern "C" void* MovementTweenerArbiter_GetSingleton(void*);  // 141230c40
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void*);  // 14121b970
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void*);  // 1407a5b20
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void*);  // 1407a56f0
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void*);  // 141221240
extern "C" void* AngleController_GetSingleton(void*);  // 14122af40
extern "C" void* BSFixedString_GetDirectionPassThrough(void*);  // 14122c550
extern "C" void* GetAnglePassThroughVariableName(void*);  // 14122c1e0
extern "C" void* ai_GetSpeedPassThroughString(void*);  // 14122bed0
extern "C" void* StrafingController_GetSingleton(void*);  // 14122cac0
extern "C" void* MovementAgentPathFollowerStandard_GetAgentType_cd050(void*);  // 1411cd050
extern "C" void* MovementAgentActorState_GetStateName(void*);  // 1411ca860
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void*);  // 1407aad00
extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName(void*);  // 141227650
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void*);  // 1407a3f10
extern "C" void* MovementPlannerAgentNavmeshBounds_GetName(void*);  // 14122d670
extern "C" void* MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString(void*);  // 14121c660
extern "C" void* GetActorAvoiderSingleton(void*);  // 14121dc80
extern "C" void* MovementPathManagerAgentAvoidBox_GetSingleton(void*);  // 14122f680
extern "C" void* MovementTweenerAgentFixedDelta_QClassAgentType(void*);  // 141222350
extern "C" void* MovementTweenerAgentNodeFollower_GetAgentType_ab640(void*);  // 1407ab640
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void*);  // 1407a2b00
extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0(void*);  // 1407a78d0
extern "C" void* GetLargeDeltaIdleString(void*);  // 14122cf50
extern "C" void* MovementStateTweener_GetUntweenedStateName(void*);  // 141233270
extern "C" void* MovementStateFollowPath_GetStateName(void*);  // 1412340c0
extern "C" void* MovementAgentPathFollowerFlight_GetName(void*);  // 141227ff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1407a13f0(u64* key /* src: GUESS (medium) */) {
    unsigned long long* lastNode;  // src: GUESS (low)
    if (*key == *(unsigned long long*)MovementPathManagerArbiter_GetStaticName(key)) return true;  // src: GUESS (low)
    if (*key == *(unsigned long long*)MovementPlannerArbiter_GetSingleton(key)) return true;  // src: GUESS (low)
    unsigned long long* movementHandlerArbiter = (unsigned long long*)MovementHandlerArbiter_GetSingleton(key);  // src: GUESS (low)
    if (*key == *movementHandlerArbiter) return true;
    unsigned long long* movementTweenerArbiter = (unsigned long long*)MovementTweenerArbiter_GetSingleton((void*)*movementHandlerArbiter);
    if (*key == *movementTweenerArbiter) return true;
    unsigned long long* name = (unsigned long long*)MovementPostUpdateArbiter_GetArbiterType_1b970((void*)*movementTweenerArbiter);
    if (*key == *name) return true;
    unsigned long long* agentType = (unsigned long long*)MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20((void*)*name);
    if (*key == *agentType) return true;
    unsigned long long* controlsAgentType = (unsigned long long*)MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0((void*)*agentType);
    if (*key == *controlsAgentType) return true;
    unsigned long long* controllerName = (unsigned long long*)MovementHandlerAgentTranslationController_GetControllerName((void*)*controlsAgentType);
    if (*key == *controllerName) return true;
    unsigned long long* angleController = (unsigned long long*)AngleController_GetSingleton((void*)*controllerName);
    if (*key == *angleController) return true;
    u64* directionPassThrough = (u64*)BSFixedString_GetDirectionPassThrough((void*)*angleController);
    if (*key == *directionPassThrough) return true;
    u64* throughVariableName = (u64*)GetAnglePassThroughVariableName((void*)(*directionPassThrough));
    if (*key == *throughVariableName) return true;
    unsigned long long* speedPassThrough = (unsigned long long*)ai_GetSpeedPassThroughString((void*)(*throughVariableName));
    if (*key == *speedPassThrough) return true;
    unsigned long long* strafingController = (unsigned long long*)StrafingController_GetSingleton((void*)*speedPassThrough);
    if (*key == *strafingController) return true;
    unsigned long long* pathFollowerType = (unsigned long long*)MovementAgentPathFollowerStandard_GetAgentType_cd050((void*)*strafingController);
    if (*key == *pathFollowerType) return true;
    unsigned long long* stateName = (unsigned long long*)MovementAgentActorState_GetStateName((void*)*pathFollowerType);
    if (*key == *stateName) return true;
    unsigned long long* animationAgentType = (unsigned long long*)MovementTweenerAgentAnimationDriven_GetAgentType_aad00((void*)*stateName);
    if (*key == *animationAgentType) return true;
    unsigned long long* loadedAreaName = (unsigned long long*)MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName((void*)*animationAgentType);
    if (*key == *loadedAreaName) return true;
    unsigned long long* playerControlsType = (unsigned long long*)MovementHandlerAgentPlayerControls_GetAgentType_a3f10((void*)*loadedAreaName);
    if (*key == *playerControlsType) return true;
    u64* navmeshBoundsName = (u64*)MovementPlannerAgentNavmeshBounds_GetName((void*)*playerControlsType);
    if (*key == *navmeshBoundsName) return true;
    u64* staticAvoiderString = (u64*)MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString((void*)(*navmeshBoundsName));
    if (*key == *staticAvoiderString) return true;
    unsigned long long* actorAvoiderSingleton = (unsigned long long*)GetActorAvoiderSingleton((void*)(*staticAvoiderString));
    if (*key == *actorAvoiderSingleton) return true;
    unsigned long long* agentAvoidBox = (unsigned long long*)MovementPathManagerAgentAvoidBox_GetSingleton((void*)*actorAvoiderSingleton);
    if (*key == *agentAvoidBox) return true;
    u64* fixedDeltaName = (u64*)MovementTweenerAgentFixedDelta_QClassAgentType((void*)*agentAvoidBox);
    if (*key == *fixedDeltaName) return true;
    unsigned long long* nodeFollowerType = (unsigned long long*)MovementTweenerAgentNodeFollower_GetAgentType_ab640((void*)(*fixedDeltaName));
    if (*key == *nodeFollowerType) return true;
    uint64_t* handlerDirectControlType = (uint64_t*)MovementHandlerAgentDirectControl_GetAgentType_a2b00((void*)*nodeFollowerType);
    if (*key == *handlerDirectControlType) return true;
    uint64_t* plannerDirectControlType = (uint64_t*)MovementPlannerAgentDirectControl_GetAgentType_a78d0((void*)*handlerDirectControlType);
    if (*key == *plannerDirectControlType) return true;
    u64* largeDeltaIdleString = (u64*)GetLargeDeltaIdleString((void*)*plannerDirectControlType);
    if (*key == *largeDeltaIdleString) return true;
    unsigned long long* untweenedStateName = (unsigned long long*)MovementStateTweener_GetUntweenedStateName((void*)(*largeDeltaIdleString));
    if (*key == *untweenedStateName) return true;
    unsigned long long* followPathStateName = (unsigned long long*)MovementStateFollowPath_GetStateName((void*)*untweenedStateName);
    if (*key == *followPathStateName) return true;
    lastNode = (unsigned long long*)MovementAgentPathFollowerFlight_GetName((void*)*followPathStateName);
    return *key == *lastNode;  // src: GUESS (low)
}
