// FlightPerchingHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlightPerchingHandler.h
#include "types/Actor.h"
#include "types/FlightPerchingHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" long long DAT_143242650;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorSetFlyState(void*, Actor*, int);  // 1406691b0
extern "C" long long Actor_SetFlyState(Actor* param_1, unsigned int param_2, long long param_3, long long param_4);  // 1406ae9c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cd710  name: FlightPerchingHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightPerchingHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightPerchingHandler)
// sub_1407cd710: if sub_1406e49e0() then sub_1406691b0(DAT_143242650, a2, 5) else sub_1406ae9c0(a2, 5); return 1.
char FlightPerchingHandler::executeHandler(Actor* handle /* src: GUESS (low) */) {
    SKD_FN(1407cd710);
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueActorSetFlyState((void*)TaskQueueInterface_pInstance, handle, 5);
    else
        ((void (*)(long long, unsigned))Actor_SetFlyState)((long long)handle, 5);
    return 1;
}

// sub_1407d4030  name: FlightPerchingHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4030: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (sets vptr, frees if bit0 of arg2).
FlightPerchingHandler* FlightPerchingHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d4030);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
