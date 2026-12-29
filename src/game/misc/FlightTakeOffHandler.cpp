// FlightTakeOffHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightTakeOffHandler.h
#include "types/Actor.h"
#include "types/FlightTakeOffHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* self, Actor* obj, int p3);  // 1406691b0
extern "C" void* DAT_143242650;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];
extern "C" void Actor_SetFlyState(Actor* actor, int flag);  // 1406ae9c0

// sub_1407cd5d0  name: FlightTakeOffHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightTakeOffHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightTakeOffHandler)
// sub_1407cd5d0: dispatch on sub_1406e49e0(); call one of two helpers with a2 and 1, return 1.
// body: MUDCRAB (unmapped/support/Obj7cd5d0.cpp)
char FlightTakeOffHandler::executeHandler(Actor* takeOffParam /* src: GUESS (low) */) {
    SKD_FN(1407cd5d0);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueActorSetFlyState(TaskQueueInterface_pInstance, takeOffParam, 1);
        return 1;
    }
    Actor_SetFlyState(takeOffParam, 1);
    return 1;
}

// sub_1407d4060  name: FlightTakeOffHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
FlightTakeOffHandler* FlightTakeOffHandler::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d4060);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
