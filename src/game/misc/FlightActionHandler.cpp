// FlightActionHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightActionHandler.h
#include "types/Actor.h"
#include "types/FlightActionHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueTask_68780(void* self, Actor* arg, char flag);  // 140668780
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* self, Actor* obj, int a3);  // 1406691b0
extern "C" void* DAT_143242650;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd7d0  name: FlightActionHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightActionHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightActionHandler)
// sub_1407cd7d0: two predicate-gated dispatches on payload (global ctx or 6-tag path), returns 1.
char FlightActionHandler::executeHandler(Actor* payload /* src: GUESS (low) */) {
    SKD_FN(1407cd7d0);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueTask_68780(TaskQueueInterface_pInstance, payload, true);
    } else {
        payload->ConfigureFlightActionCollision(true);
    }
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueActorSetFlyState(TaskQueueInterface_pInstance, payload, 6);
    } else {
        // Registers r8/r9 are passed through to the callee without being set here.
        long long extraArg0;  // src: GUESS (low)
        long long extraArg1;  // src: GUESS (low)
        payload->SetFlyState(6, extraArg0, extraArg1);
    }
    return 1;
}

// sub_1407d3eb0  name: FlightActionHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optional sized free (0x10).
FlightActionHandler* FlightActionHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3eb0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // reset vptr to the base handler table
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
