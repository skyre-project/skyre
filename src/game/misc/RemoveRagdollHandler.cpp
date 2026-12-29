// RemoveRagdollHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RemoveRagdollHandler.h
#include "types/BSFadeNode.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/RemoveRagdollHandler.h"
#include "global_names.h"  // global names
struct BSFadeNode;
struct NiAVObject;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, BSFadeNode* obj);  // 140668480
extern "C" char bhkWorld_RemoveObjects(NiAVObject* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" void* DAT_143242650;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce8c0  name: RemoveRagdollHandler::executeHandler  // src: LE_MAP (?executeHandler@RemoveRagdollHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RemoveRagdollHandler)
// sub_1407ce8c0: conditional dispatch on a2->+0x60 and vtbl+0x380 result; always returns 1
char RemoveRagdollHandler::executeHandler(TESObjectREFR* ref__p /* src: GUESS (low) */) {
    TESObjectREFR* ref = ref__p;
    SKD_FN(1407ce8c0);
    bhkWorld* world;  // src: GUESS (medium) result of TESObjectCELL::GetbhkWorld
    BSFadeNode* obj;  // src: GUESS (low) object returned by ref's vtbl+0x380 slot
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (medium) cell pointer stored at +0x60
    if (cell)
        world = cell->GetbhkWorld();
    else
        world = 0;
    obj = (BSFadeNode*)ref->Get3D2();
    if (world && obj) {
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, obj);
            return 1;
        }
        bhkWorld_RemoveObjects(obj, 1, 0);
    }
    return 1;
}

// sub_1407d45d0  name: RemoveRagdollHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optionally free (size 0x10), return this.
RemoveRagdollHandler* RemoveRagdollHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d45d0);
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
