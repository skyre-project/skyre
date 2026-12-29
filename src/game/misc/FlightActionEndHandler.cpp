// FlightActionEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightActionEndHandler.h
#include "types/Actor.h"
#include "types/FlightActionEndHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueTask_68780(void* self, Actor* arg, char flag);  // 140668780
extern "C" void* DAT_143242650;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd870  name: FlightActionEndHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightActionEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightActionEndHandler)
// sub_1407cd870: if sub_1406e49e0() then sub_140668780(DAT_143242650, a2, 0) else sub_1406a4a10(a2, false); return 1
char FlightActionEndHandler::executeHandler(Actor* request /* src: GUESS (low) */) {
    SKD_FN(1407cd870);
    // Route the request through the task queue when it is in use, otherwise handle it directly.
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueTask_68780(TaskQueueInterface_pInstance, request, 0);
    else
        request->ConfigureFlightActionCollision(false);
    return 1;
}

// sub_1407d3e20  name: FlightActionEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3e20: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional delete of 0x10 bytes)
FlightActionEndHandler* FlightActionEndHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d3e20);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
