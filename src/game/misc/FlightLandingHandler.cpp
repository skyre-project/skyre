// FlightLandingHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightLandingHandler.h
#include "types/Actor.h"
#include "types/FlightLandingHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" long long DAT_143242650;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* param_1, Actor* param_2, int param_3);  // 1406691b0
extern "C" void Actor_SetFlyState(Actor* self, int flag);  // 1406ae9c0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd6c0  name: FlightLandingHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightLandingHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightLandingHandler)
// sub_1407cd6c0: if sub_1406e49e0() then sub_1406691b0(DAT_143242650, a2, 4) else sub_1406ae9c0(a2, 4); returns 1.
// body: MUDCRAB (unmapped/support/Obj7cd6c0.cpp)
char FlightLandingHandler::executeHandler(Actor* queueArg /* src: GUESS (low) */) {
    SKD_FN(1407cd6c0);
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueActorSetFlyState((void*)TaskQueueInterface_pInstance, queueArg, 4);
    else
        Actor_SetFlyState(queueArg, 4);
    return 1;
}

// sub_1407d4000  name: FlightLandingHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
FlightLandingHandler* FlightLandingHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d4000);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
