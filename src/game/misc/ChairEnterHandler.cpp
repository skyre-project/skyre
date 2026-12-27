// ChairEnterHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChairEnterHandler.h
#include "types/AIProcess.h"
#include "types/ChairEnterHandler.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned* Actor_GetInteractionHandle(char* self /* src: GUESS (medium) */, unsigned* out /* src: GUESS (low) */, void* p3 /* src: GUESS (low) */, void* p4 /* src: GUESS (low) */);  // 1406d39c0
extern "C" int* AIProcess_GetOccupiedFurniture(AIProcess* p /* src: GUESS (medium) */, int* out /* src: GUESS (low) */);  // 140725300
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* process /* src: GUESS (medium) */, Actor* b /* src: GUESS (low) */, int c /* src: GUESS (low) */, unsigned* d /* src: GUESS (low) */, unsigned e /* src: GUESS (low) */);  // 1407246a0
// AIProcess::SetProcessState
typedef unsigned* (*Fn2)(char*, unsigned*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ccdb0  name: ChairEnterHandler::executeHandler  // src: LE_MAP (?executeHandler@ChairEnterHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ChairEnterHandler)
// sub_1407ccdb0: flag-gated check; dispatches to sub_1407246a0 or a vtable slot, returns char.
char ChairEnterHandler::executeHandler(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1407ccdb0);
    if ((self->actorState1.lifeState & 0x3c000) == 0x10000)
        return 1;
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    if (!process || (int)self->Actor::GetProcessLevel() > 1)  // src: GUESS (low)
        return ((char (*)(void*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*self))->DoSetSitSleepState)(&static_cast<ActorState&>(*self), 3);
    int outValue;  // src: GUESS (low)
    unsigned value;  // src: GUESS (low)
    if (*AIProcess_GetOccupiedFurniture(process, &outValue))  // src: GUESS (low)
        value = process->GetCurrentFurnitureMarkerID();  // src: GUESS (low)
    else
        value = 0xFFFFFFFF;
    unsigned buf[4];  // src: GUESS (low)
    unsigned* outPtr = ((Fn2)Actor_GetInteractionHandle)((char*)self, buf);  // src: GUESS (low)
    SitSleepIdleHandlerHelper_SetActorSitSleepState(process, self, 3, outPtr, value);  // src: GUESS (low)
    return 1;
}

// sub_1407d3be0  name: ChairEnterHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3be0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, conditional sized delete, return this)
ChairEnterHandler* ChairEnterHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3be0);
    // Reset the vtable pointer to the base functor vtable before freeing.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);  // sized delete, 16-byte object
    return this;  // src: GUESS (low)
}
