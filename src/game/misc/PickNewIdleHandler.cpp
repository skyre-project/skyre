// PickNewIdleHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PickNewIdleHandler.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/PickNewIdleHandler.h"
#include "global_names.h"  // global names
struct AIProcess;
struct HighProcessData;
extern "C" HighProcessData* AIProcess_SetPickNewIdle(AIProcess* self, char flag);  // 1406f1280
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce130  name: PickNewIdleHandler::executeHandler  // src: LE_MAP (?executeHandler@PickNewIdleHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of PickNewIdleHandler)
// sub_1407ce130: if (a2->[0xF8]) sub_1406f1280((AIProcess*)(a2->[0xF8]), true); return 1;
char PickNewIdleHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407ce130);
    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
    if (process)
        AIProcess_SetPickNewIdle(process, true);  // src: GUESS (low)
    return 1;
}

// sub_1407d4450  name: PickNewIdleHandler::~PickNewIdleHandler  // src: GUESS (confidence: high) (restores base vtable, then conditionally frees 0x10-byte object when bit 0 set)
// sub_1407d4450: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtbl store, optional sized free)
PickNewIdleHandler* PickNewIdleHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d4450);
    // Restore the base vtable, then free the 0x10-byte object when bit 0 (delete) is set.
    (*(void**)(this)) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
