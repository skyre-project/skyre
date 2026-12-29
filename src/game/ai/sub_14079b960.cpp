// name: MovementRegistry::Create  // src: GUESS (confidence: medium) (placement-news a MainObj that registers movement/AI singletons into two tables via registrars)
// sub_14079b960: constructs a two-table singleton registry and registers 5 + 27 entries
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/MovementHandlerArbiter.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* DAT_1432423c0;

extern "C" unsigned BSTSmallArray_BSFixedString_32_Add(unsigned* arr, void* src);  // 1407a2190
extern "C" unsigned BSTSmallArray_BSFixedString_8_Add(unsigned* array, void* const* item);  // 1407a2220
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void);  // 1407a2b00
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680(void);  // 1407a6680
extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0(void);  // 1407a78d0
extern "C" void* MovementPlannerAgentHorseControls_GetAgentType_a7fa0();  // 1407a7fa0
extern "C" void* MovementPlannerAgentKeepOffset_GetAgentType_a8690(void);  // 1407a8690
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
extern "C" long long* AngleController_GetSingleton(void);  // 14122af40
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

extern "C" void dtor_140ce0970(void*);

namespace {

struct Sub1 {
    unsigned tag;
    char pad[0x44];
    char lock[8];

    __forceinline Sub1() {
        tag = 0x80000000u;
        BSTArrayBase_ctor(lock);
    }
    __forceinline ~Sub1() {
        dtor_140ce0970(lock);
    }
};

struct Sub2 {
    unsigned tag;
    char pad[0x104];
    char lock[8];

    __forceinline Sub2() {
        tag = 0x80000000u;
        BSTArrayBase_ctor(lock);
    }
    __forceinline ~Sub2() {
        dtor_140ce0970(lock);
    }
};

struct SingletonBase {
    char dummy;
    __forceinline SingletonBase() {
        if (this) {
            g_Main_Shutdown_ptr_14 = (char*)this - 0x160;
        } else {
            g_Main_Shutdown_ptr_14 = nullptr;
        }
    }
    __forceinline ~SingletonBase() {
        dtor_140ce0970(this);
    }
};

struct MainObj {
    Sub1 s1;
    Sub2 s2;
    SingletonBase base;

    // first table gets 5 entries via the 2220 registrar
    __forceinline MainObj() : s1(), s2(), base() {
        BSTSmallArray_BSFixedString_8_Add(&s1.tag, (void* const*)MovementPathManagerArbiter_GetStaticName());
        BSTSmallArray_BSFixedString_8_Add(&s1.tag, (void* const*)MovementPlannerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(&s1.tag, (void* const*)MovementHandlerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(&s1.tag, (void* const*)MovementTweenerArbiter_GetSingleton());
        BSTSmallArray_BSFixedString_8_Add(&s1.tag, (void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970());

        // second table gets 27 entries via the 2190 registrar
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentTranslationController_GetControllerName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, AngleController_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, BSFixedString_GetDirectionPassThrough());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, GetAnglePassThroughVariableName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, ai_GetSpeedPassThroughString());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, StrafingController_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementAgentPathFollowerStandard::GetAgentType_1411cd050());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementAgentActorState_GetStateName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementTweenerAgentAnimationDriven_GetAgentType_aad00());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentPlayerControls_GetAgentType_a3f10());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPlannerAgentNavmeshBounds_GetName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, GetActorAvoiderSingleton());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPathManagerAgentAvoidBox_GetSingleton());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementTweenerAgentFixedDelta_QClassAgentType());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementTweenerAgentNodeFollower_GetAgentType_ab640());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentDirectControl_GetAgentType_a2b00());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPlannerAgentDirectControl_GetAgentType_a78d0());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, GetLargeDeltaIdleString());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementStateTweener_GetUntweenedStateName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementStateFollowPath_GetStateName());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPlannerAgentKeepOffset_GetAgentType_a8690());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPlannerAgentHorseControls_GetAgentType_a7fa0());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementHandlerAgentStairsHelper_GetAgentType_a6680());
        BSTSmallArray_BSFixedString_32_Add(&s2.tag, MovementPlannerAgentWarp_GetAgentType_a9340());
    }
};

}  // namespace

extern "C" void* sub_14079b960(void* mem /* src: GUESS (high) */) {
    __assume(mem != nullptr);
    return new (mem) MainObj();
}
