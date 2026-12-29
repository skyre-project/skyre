// name: InitMovementRegistry  // src: GUESS (confidence: medium) (placed-new Container sets singleton pointer and registers movement handler factory entries)
// sub_14079bc00: constructs singleton registry at a1, sets DAT_1432423b8, and registers 5 + 29 factory entries.
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/MovementHandlerArbiter.h"
#include <new>
#include "global_names.h"  // global names

extern "C" void* DAT_1432423b8;

extern "C" unsigned BSTSmallArray_BSFixedString_32_Add(unsigned* arr, void* src);  // 1407a2190
extern "C" unsigned BSTSmallArray_BSFixedString_8_Add(unsigned* array, void* const* item);  // 1407a2220
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void);  // 1407a2b00
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680(void);  // 1407a6680
extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0(void);  // 1407a78d0
extern "C" void* MovementPlannerAgentHorseControls_GetAgentType_a7fa0();  // 1407a7fa0
extern "C" void* MovementPlannerAgentWarp_GetAgentType_a9340(void);  // 1407a9340
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" char** MovementTweenerAgentNodeFollower_GetAgentType_ab640(void);  // 1407ab640
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned long long* MovementAgentActorState_GetStateName();  // 1411ca860
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" char** MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString();  // 14121c660
extern "C" char** GetActorAvoiderSingleton(void);  // 14121dc80
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" char** MovementTweenerAgentFixedDelta_QClassAgentType();  // 141222350
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName(void);  // 141227650
extern "C" char** MovementAgentPathFollowerFlight_GetName();  // 141227ff0
extern "C" long long* AngleController_GetSingleton(void);  // 14122af40
extern "C" unsigned long long* GetAngleGainString();  // 14122b5e0
extern "C" void** ai_GetSpeedPassThroughString(void);  // 14122bed0
extern "C" void* GetAnglePassThroughVariableName(void);  // 14122c1e0
extern "C" void* BSFixedString_GetDirectionPassThrough();  // 14122c550
extern "C" void* StrafingController_GetSingleton(void);  // 14122cac0
extern "C" unsigned long long* GetLargeDeltaIdleString();  // 14122cf50
extern "C" void* MovementPlannerAgentNavmeshBounds_GetName(void);  // 14122d670
extern "C" unsigned long long* MovementPathManagerAgentAvoidBox_GetSingleton();  // 14122f680
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270
extern "C" void* MovementStateFollowPath_GetStateName(void);  // 1412340c0

extern "C" void dtor_14079bc00_0(void*);
extern "C" void dtor_14079bc00_1(void*);
extern "C" void dtor_14079bc00_2(void*);

namespace {

struct Member0 {
    unsigned flags;
    char pad[0x44];
    char arr[0x8];
    __forceinline Member0() : flags(0x80000000u) {
        BSTArrayBase_ctor(arr);
    }
    __forceinline ~Member0() {
        dtor_14079bc00_0(this);
    }
};

struct Member1 {
    unsigned flags;
    char pad[0x104];
    char arr[0x8];
    __forceinline Member1() : flags(0x80000000u) {
        BSTArrayBase_ctor(arr);
    }
    __forceinline ~Member1() {
        dtor_14079bc00_1(this);
    }
};

struct SingletonBase {
    char dummy;
    __forceinline ~SingletonBase() {
        dtor_14079bc00_2(this);
    }
};

struct Container {
    Member0 m0;
    Member1 m1;
    SingletonBase base;

    __forceinline Container() {
        SingletonBase* b = &this->base;  // src: GUESS (medium) (base subobject address)
        if (b) {
            g_Main_Shutdown_ptr_13 = (char*)b - 0x160;
        } else {
            g_Main_Shutdown_ptr_13 = nullptr;
        }

        unsigned* p0 = &m0.flags;  // src: GUESS (medium) (first registry flags)
        BSTSmallArray_BSFixedString_8_Add(p0, (void* const*)MovementPathManagerArbiter_GetStaticName());
        BSTSmallArray_BSFixedString_8_Add(p0, (void* const*)MovementPlannerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(p0, (void* const*)MovementHandlerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(p0, (void* const*)MovementTweenerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(p0, (void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970());

        unsigned* p1 = &m1.flags;  // src: GUESS (medium) (second registry flags)
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentTranslationController_GetControllerName());
        BSTSmallArray_BSFixedString_32_Add(p1, AngleController_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(p1, BSFixedString_GetDirectionPassThrough());
        BSTSmallArray_BSFixedString_32_Add(p1, GetAnglePassThroughVariableName());
        BSTSmallArray_BSFixedString_32_Add(p1, ai_GetSpeedPassThroughString());
        BSTSmallArray_BSFixedString_32_Add(p1, StrafingController_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementAgentPathFollowerStandard::GetAgentType_1411cd050());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementAgentActorState_GetStateName());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementAgentPathFollowerFlight_GetName());
        BSTSmallArray_BSFixedString_32_Add(p1, GetAngleGainString());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementTweenerAgentAnimationDriven_GetAgentType_aad00());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentPlayerControls_GetAgentType_a3f10());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPlannerAgentNavmeshBounds_GetName());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString());
        BSTSmallArray_BSFixedString_32_Add(p1, GetActorAvoiderSingleton());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPathManagerAgentAvoidBox_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementTweenerAgentFixedDelta_QClassAgentType());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementTweenerAgentNodeFollower_GetAgentType_ab640());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentDirectControl_GetAgentType_a2b00());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPlannerAgentDirectControl_GetAgentType_a78d0());
        BSTSmallArray_BSFixedString_32_Add(p1, GetLargeDeltaIdleString());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementStateTweener_GetUntweenedStateName());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementStateFollowPath_GetStateName());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementHandlerAgentStairsHelper_GetAgentType_a6680());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPlannerAgentWarp_GetAgentType_a9340());
        BSTSmallArray_BSFixedString_32_Add(p1, MovementPlannerAgentHorseControls_GetAgentType_a7fa0());
    }
};

}  // namespace

extern "C" unsigned* sub_14079bc00(unsigned* registry /* src: GUESS (medium) (placed-new target, a1) */) {
    __assume(registry != nullptr);
    new (registry) Container();
    return registry;  // src: GUESS (low)
}
