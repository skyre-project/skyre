// BSTerrainEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect.h
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSTerrainEffect.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct BSFadeNode;
struct NiAVObject;
struct NiNode;
extern "C" char DAT_1418d8818[];
extern "C" char DAT_1418d89d8[];
extern "C" char DAT_1417f3e58[];
extern "C" char* DAT_143230778;
extern "C" char* DAT_143242650;
extern "C" void BSTEventSource_PositionPlayerEvent_UnregisterSink(void* a, char* obj);  // 1404b8c50
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, BSFadeNode* obj);  // 140668480
extern "C" void TaskQueueInterface_QueueNodeDetach(void* a, BSFadeNode* obj);  // 140667ad0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void NiAVObject_AttachParent(NiAVObject* self, NiNode* newOwner);  // 140ee0ef0
extern "C" char bhkWorld_RemoveObjects(NiAVObject* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" void** BSTempEffect_dtor_a98e0(char* self);  // 1404a98e0
namespace {
// Releases a refcounted object; calls its vtable slot 1 when the count drops to zero.
__forceinline void relref(char* o /* src: GUESS (low) */) {
    if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}

// sub_1404b6fd0  name: BSTerrainEffect::ReleaseResources  // src: GUESS (confidence: medium) (called from the BSTerrainEffect dtor; resets vtables, releases refcounted members, tail-calls base d)
void** BSTerrainEffect::ReleaseResources() {
    SKD_FN(1404b6fd0);
    (*(void**)this) = BSTerrainEffect_vftable;
    (*(void**)((char*)(this) + 0x30)) = BSTerrainEffect_vftable_BSTEventSink;
    BSTEventSource_PositionPlayerEvent_UnregisterSink(g_pPlayer + 0x390, (char*)&static_cast<BSTEventSinkT<PositionPlayerEvent>&>(*this));
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        // Task queue in use: detach the node through the queue interface.
        TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, (BSFadeNode*)this->model);
        TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, (BSFadeNode*)this->model);
    } else {
        NiAVObject* target = this->model;  // src: GUESS (medium)
        if (target) {
            NiAVObject_AttachParent(target, 0);
            if (this->physicsWorld) {
                bhkWorld_RemoveObjects(this->model, 1, 0);
            }
        }
    }
    relref((char*)this->followNode);
    relref((char*)this->physicsWorld);
    relref((char*)this->model);
    if (this->dynamicAdjustments.data) {
        BSTArrayHeapAllocator_Deallocate(&this->dynamicAdjustments);
        this->dynamicAdjustments.size = 0;
        BSTArrayBase_dtor_e0ca0();
    } else {
        BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    if (this->terrainAdjustments.data) {
        BSTArrayHeapAllocator_Deallocate(&this->terrainAdjustments);
        this->terrainAdjustments.size = 0;
        BSTArrayBase_dtor_e0ca0();
    } else {
        BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    (*(void**)((char*)(this) + 0x30)) = BSTEventSink_PositionPlayerEvent_vftable;
    return BSTempEffect_dtor_a98e0((char*)this);
}
