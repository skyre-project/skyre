// ActionActivateDoneHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActionActivateDoneHandler.h
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/ActionActivateDoneHandler.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct HighProcessData;
extern "C" int DAT_14219e55c;
extern "C" unsigned int* AIProcess_GetLastExtDoorActivated(AIProcess* a, void* b);  // 1406f6de0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void AIProcess_SetDoorActivated(AIProcess* a, void* b, void* c);  // 1406f6e10
extern "C" HighProcessData* AIProcess_SetPickNewIdle(AIProcess* a, char b);  // 1406f1280
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce180  name: ActionActivateDoneHandler::executeHandler  // src: LE_MAP (?executeHandler@ActionActivateDoneHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ActionActivateDoneHandler)
char ActionActivateDoneHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407ce180);
    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
    if (process) {
        int lookupKey;  // src: GUESS (low)
        unsigned* handle = AIProcess_GetLastExtDoorActivated(process, &lookupKey);  // src: GUESS (medium)
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &target);
        int dataValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        AIProcess_SetDoorActivated(actor->currentProcess, &dataValue, 0);
        TESObjectREFR* ref = target;  // src: GUESS (medium)
        if (ref) {
            char forceFlag = 0;  // src: GUESS (low)
            ref->ActivateRef((char*)actor, 0, 0, 1, forceFlag);
        }
        AIProcess_SetPickNewIdle(actor->currentProcess, true);
        // release the handle reference if this was the last one
        if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*ref).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
    return 1;
}

// sub_1407d3730  name: ActionActivateDoneHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3730: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional free of 16-byte object).
ActionActivateDoneHandler* ActionActivateDoneHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3730);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 16-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}
