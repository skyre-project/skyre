// FlightHoveringHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightHoveringHandler.h
#include "types/Actor.h"
#include "types/FlightHoveringHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* self, Actor* obj, int p3);  // 1406691b0
extern "C" long long Actor_SetFlyState(Actor* self, unsigned int newState, long long param_3, long long param_4);  // 1406ae9c0
extern "C" void* DAT_143242650;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd670  name: FlightHoveringHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightHoveringHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightHoveringHandler)
// sub_1407cd670: if sub_1406e49e0() then sub_1406691b0(DAT_143242650, a2, 3) else sub_1406ae9c0(a2, 3); return 1.
char FlightHoveringHandler::executeHandler(Actor* targetRef /* src: GUESS (low) */) {
    SKD_FN(1407cd670);
    // Route through the task queue when it is in use, otherwise call directly.
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueActorSetFlyState(TaskQueueInterface_pInstance, targetRef, 3);
    else
        ((void (*)(long long, unsigned int))Actor_SetFlyState)((long long)targetRef, 3);
    return 1;
}

// sub_1407d3f70  name: FlightHoveringHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3f70: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional free of 16-byte object)
FlightHoveringHandler* FlightHoveringHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3f70);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the delete (free of the 16-byte object)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
