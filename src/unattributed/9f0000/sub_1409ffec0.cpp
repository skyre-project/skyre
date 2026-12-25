// name: Papyrus_Actor_ClearLookAt  // src: EXE (Papyrus native registration "Actor"."ClearLookAt")
// sub_1409ffec0: stamp global into local, call sub_140163e30 on a3+0x70, then if a3->+0xf8 is set run flush/dispatch path.
#include "types/AIProcess.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct ExtraDataList;
struct RefHandle;
extern "C" int DAT_14219e55c;
extern "C" void ExtraDataList_SetHeadTrackTargetExtra(ExtraDataList* self, const void* handle);  // 140163e30
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" void AIProcess_SetPathLookAtTarget(void* a, void* b);  // 1406ff4e0

extern "C" long long sub_1409ffec0(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, long long unusedArg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) {
    int handle;  // src: GUESS (medium) copy of global ref handle passed by address
    long long callResult;  // src: GUESS (low) return value of sub_140163e30
    AIProcess* dispatchObj;  // src: GUESS (low) pointer at self+0xf8
    AIProcess* reloadedObj;  // src: GUESS (low) same field reloaded after flush
    // sub_140163e30 = ExtraDataList::SetHeadingTargetRefHandle
    handle = BSUntypedPointerHandle_16_10_hNull;
    callResult = ((long long (*)(char*, const RefHandle*))ExtraDataList_SetHeadTrackTargetExtra)((char*)&self->extraList, (const RefHandle*)&handle);
    dispatchObj = self->currentProcess;
    if (dispatchObj) {
        // flush the dispatch object, then reset the mount root before re-reading the field
        dispatchObj->ClearScriptHeadTrackTarget(true);
        Actor_ClearLookAtTarget(self);
        reloadedObj = self->currentProcess;
        handle = BSUntypedPointerHandle_16_10_hNull;
        return ((long long (*)(char*, char*))AIProcess_SetPathLookAtTarget)((char*)reloadedObj, (char*)&handle);
    }
    return callResult;  // src: GUESS (low)
}
