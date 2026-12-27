// FlightCruisingHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightCruisingHandler.h
#include "types/Actor.h"
#include "types/FlightCruisingHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" long long Actor_SetFlyState(Actor* param_1, unsigned int param_2, long long param_3, long long param_4);  // 1406ae9c0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void* a, Actor* b, int c);  // 1406691b0
extern "C" void* DAT_143242650;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd620  name: FlightCruisingHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightCruisingHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightCruisingHandler)
// sub_1407cd620: if sub_1406e49e0() then sub_1406691b0(DAT_143242650, a2, 2) else sub_1406ae9c0(a2, 2); returns 1.
char FlightCruisingHandler::executeHandler(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1407cd620);
    // TaskQueueInterface picks the queued path; otherwise the direct call is used.
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueActorSetFlyState(TaskQueueInterface_pInstance, target, 2);
    else
        ((void (*)(long long, unsigned))Actor_SetFlyState)((long long)target, 2);
    return 1;
}

// sub_1407d3f40  name: FlightCruisingHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
FlightCruisingHandler* FlightCruisingHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3f40);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object, using the 0x10-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
