// FlightLandHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightLandHandler.h
#include "types/Actor.h"
#include "types/FlightLandHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
extern "C" long long Actor_SetFlyState(Actor* param_1, unsigned int param_2, long long param_3, long long param_4);  // 1406ae9c0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* a, Actor* b, int c);  // 1406691b0
extern "C" void* DAT_143242650;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd760  name: FlightLandHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightLandHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightLandHandler)
// sub_1407cd760: if sub_1406e49e0() then sub_1406691b0(DAT_143242650, a2, 0) else sub_1406ae9c0(a2, 0); return 1
char FlightLandHandler::executeHandler(Actor* actorHandle /* src: GUESS (medium) */) {
    SKD_FN(1407cd760);
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueActorSetFlyState(TaskQueueInterface_pInstance, actorHandle, 0);
    else
        ((void (*)(long long, unsigned))Actor_SetFlyState)((long long)actorHandle, 0);
    return 1;
}

// sub_1407d3fd0  name: FlightLandHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3fd0: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; frees 0x10-byte object when flags&1.
FlightLandHandler* FlightLandHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d3fd0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
