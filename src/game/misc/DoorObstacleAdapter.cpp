// DoorObstacleAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoorObstacleAdapter.h
#include "types/TESBoundObject.h"
#include "types/TESOpenCloseEvent.h"
#include "types/TESObjectREFR.h"
#include "types/DoorObstacleAdapter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct Mgr;
extern "C" char DAT_1420b3258;
extern "C" void* DAT_143242650;
extern "C" void* DAT_1421a05a8;
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void TaskQueueInterface_QueueObstacleDoorClose(void* self, void* form);  // 140668b10
extern "C" void TaskQueueInterface_QueueObstacleDoorOpen(void* self, TESObjectREFR* form);  // 140668ad0
extern "C" void NavMeshObstacleManager_OnDoorOpen(void* self, TESObjectREFR* form);  // 1404c9920
extern "C" void NavMeshObstacleManager_OnDoorClose(void* self, TESObjectREFR* ref);  // 1404c9af0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14190fc50[];

// sub_140651040  name: DoorObstacleAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@DoorObstacleAdapter@@EAE?AW4NotifyControl@BSEvent@@ABUTESOpenCloseEvent@@PAV?$BSTEventSource@UTESOpenCloseEvent@@@@@Z, matched by vtable slot 0x1 of DoorObstacleAdapter)
BSEventNotifyControl DoorObstacleAdapter::ProcessEvent(TESOpenCloseEvent* ref /* src: GUESS (medium) */) {
    SKD_FN(140651040);
    // global gate; bail out unless enabled
    if (!bCutDoors_Pathfinding) return BSEventNotifyControl::kContinue;
    // only handle objects whose base type byte is 0x1d
    if ((char)ref->ref->data.objectReference->formType != 0x1d) return BSEventNotifyControl::kContinue;
    if (TESObjectREFR_GetTeleport(ref->ref) != 0) return BSEventNotifyControl::kContinue;
    unsigned char flag = *(unsigned char*)&ref->opened;  // src: GUESS (low)
    bool useTaskQueue = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (medium) (ShouldUseTaskQueue)
    TESObjectREFR* form = ref->ref;  // src: GUESS (medium)
    if (!flag) {
        if (useTaskQueue)
            TaskQueueInterface_QueueObstacleDoorClose(TaskQueueInterface_pInstance, form);
        else
            NavMeshObstacleManager_OnDoorClose(NavMeshObstacleManager_pInstance, form);
        return BSEventNotifyControl::kContinue;
    }
    if (useTaskQueue)
        TaskQueueInterface_QueueObstacleDoorOpen(TaskQueueInterface_pInstance, form);
    else
        NavMeshObstacleManager_OnDoorOpen(NavMeshObstacleManager_pInstance, form);
    return BSEventNotifyControl::kContinue;
}

// sub_1406510e0  name: DoorObstacleAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GDoorObstacleAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of DoorObstacleAdapter)
// BSTEventSink<TESOpenCloseEvent> scalar deleting destructor: set vtable, conditionally free (size 8), return this.
DoorObstacleAdapter* DoorObstacleAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406510e0);
    *(void**)this = BSTEventSink_TESOpenCloseEvent_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
