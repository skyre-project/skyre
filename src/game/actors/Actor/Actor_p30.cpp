// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/AIProcess.h"
#include <math.h>
#include "types/MiddleHighProcessData.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BGSSaveLoadGame.h"
#include "types/LocationDiscoveryEventSource.h"
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include "types/ProcessCallbackAdapter.h"
#include "global_names.h"  // global names
struct TESDataHandler;

namespace {
// Struct_1407da9b0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407da9b0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1407da9b0_tlsBlock) == 0x2A10, "Struct_1407da9b0_tlsBlock layout");
}
extern "C" float Actor_GetVoiceRecoveryTime(void*);  // 1406d92b0
extern "C" void sub_1406d92d0(void*, float);
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" void* AIProcess_GetTarget(void*, void*);  // 1406e9700
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void TESObjectREFR_SetMarkerReserved(void*, int, long long, int, char);  // 1402ff520
namespace {
struct RefG {
    char* p;
    ~RefG() {
        if (p) {
            char* c = p + 0x20;
            if ((((unsigned)_InterlockedExchangeAdd((long*)(c + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
extern "C" int DAT_14219e55c;
extern "C" LocationDiscoveryEventSource* LocationDiscovery_GetEventSource(void*);  // 14076ee80
extern "C" void* ListenerSet_RemoveListener(void*, void*);  // 140773bb0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" unsigned char BGSAnimationSystemUtils_DemandAnimationSet(void* ev, BSAnimationGraphManager* a3, unsigned int a4, ProcessCallbackAdapter* a5);  // 1407daac0
extern "C" int DAT_14219e548;
extern "C" void* DAT_14219e540;
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct Handle {
    char d[8];
    __forceinline Handle(void* const* src) { BSFixedString_ctor_b1040((void**)d, src); }
    ~Handle() { BSFixedString_Release((clib::BSFixedString*)d); }
};
}

// sub_1406c47a0  name: Actor::DecayVoiceRecoveryTime  // src: GUESS (confidence: medium) (reads voice recovery time, subtracts delta, clamps at 0)
void Actor::DecayVoiceRecoveryTime(float delta /* src: GUESS (high) */) {
    SKD_FN(1406c47a0);
    float recoveryTime = Actor_GetVoiceRecoveryTime(this);  // src: GUESS (medium)
    // Only count down when the timer is meaningfully non-zero.
    if (fabsf(recoveryTime) > 0.0001f) {
        recoveryTime = recoveryTime - delta;
        if (recoveryTime <= 0.0f) recoveryTime = 0.0f;
    }
    sub_1406d92d0(this, recoveryTime);
}

extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* process, bool value);  // 1406e96b0: bit 1 of lowProcessFlags
extern "C" void AIProcess_SetTargetActivated(AIProcess* process, bool value);  // 1406ea920: bit 0
extern "C" void AIProcess_SetPackageIdleDone(AIProcess* process, bool value);  // 1406eb840: bit 6
extern "C" void AIProcess_ClearTarget(AIProcess* process);  // 1406e97b0: forgets the target
extern "C" void AIProcess_ClearMovementStopped(AIProcess* process);  // 1406f6dc0
extern "C" void MiddleHighUtil_ClearReservation(AIProcess* process, MiddleHighProcessData* middleHigh);  // 14071a600
extern "C" void AIProcess_StopCurrentIdle(AIProcess* process, Actor* actor, bool instantly);  // 1406f0e30: AIProcess::StopCurrentIdle
extern "C" void AIProcess_ClearFurniture(AIProcess* process, Actor* actor);  // 14071fec0: AIProcess::ClearFurniture
extern "C" void AIProcess_ClearHeadtrackTarget(AIProcess* process, bool value);  // 1406fe8b0: clears the headtrack target
extern "C" void Actor_ClearLookAtTarget(Actor* actor);  // 1406a6c90
extern "C" void BSSimpleList_Clear_7f6b0(clib::BSSimpleList<TESObjectREFR*>* list, void* deleteItem, void* context);  // 14017f6b0: BSSimpleList::RemoveAll
extern "C" void* BSSimpleList_delete_35990(clib::BSSimpleList<ObjectstoAcquire*>* node, unsigned int flags);  // 140735990: its deleting destructor
extern "C" void operator_delete_sized(void* memory, unsigned int size);  // 1415a743c

namespace {
const unsigned int kAcquireObjectSize = 0x28;

using AcquireList = clib::BSSimpleList<ObjectstoAcquire*>;
using LocationList = clib::BSSimpleList<TESObjectREFR*>;

__forceinline void Remove(AcquireList* list, ObjectstoAcquire* object) {
    if (!object || (!list->next && !list->item))
        return;
    AcquireList* previous = list;
    for (AcquireList* node = list; node; previous = node, node = node->next) {
        if (node->item != object)
            continue;
        if (node == list) {
            AcquireList* second = list->next;
            if (!second) {
                list->item = nullptr;
                return;
            }
            list->next = second->next;
            list->item = second->item;
            node = second;
        } else {
            previous->next = node->next;
        }
        node->next = nullptr;
        BSSimpleList_delete_35990(node, 1);
        return;
    }
}

__forceinline void DeleteObjectsToAcquire(AcquireList* list) {
    while (list->next || list->item) {
        if (ObjectstoAcquire* object = list->item) {
            operator_delete_sized(object, kAcquireObjectSize);
            Remove(list, object);
        }
    }
}

__forceinline void Clear(LocationList* list) {
    for (LocationList* node = list->next; node;) {
        LocationList* next = node->next;
        node->next = nullptr;
        if (LocationList* second = list->next) {
            BSSimpleList_Clear_7f6b0(second, nullptr, nullptr);
            operator_delete_sized(second, sizeof(*second));
        }
        list->next = next;
        node = next;
    }
    list->item = nullptr;
}

__forceinline void DeleteAcquireObject(AIProcess* process) {
    if (process->acquireObject)
        operator_delete_sized(process->acquireObject, kAcquireObjectSize);
    process->acquireObject = nullptr;
}

__forceinline void ResetLowProcess(AIProcess* process) {
    AIProcess_SetCurrentActionComplete(process, false);
    AIProcess_SetPackageIdleDone(process, false);
    AIProcess_SetTargetActivated(process, false);
    AIProcess_ClearTarget(process);
    process->arrestTarget = 0;
    DeleteAcquireObject(process);
    if (process->savedAcquireObject) {
        Remove(&process->objects, process->savedAcquireObject);
        if (process->savedAcquireObject)
            operator_delete_sized(process->savedAcquireObject, kAcquireObjectSize);
        process->savedAcquireObject = nullptr;
    }
    DeleteObjectsToAcquire(&process->objects);
    Clear(&process->genericLocations);
}

__forceinline void ResetHigherProcess(AIProcess* process, Actor* actor) {
    const unsigned int kSitSleepStates = 0x3C000;  // ActorState1
    reinterpret_cast<uint16_t&>(process->middleHigh->animActionSuccess) = 2;
    if (actor && process->middleHigh && process->middleHigh->eating) {
        AIProcess_StopCurrentIdle(process, actor, false);
        if (process->middleHigh)
            process->middleHigh->eating = false;
    }
    AIProcess_SetCurrentActionComplete(process, false);
    AIProcess_ClearTarget(process);
    AIProcess_ClearMovementStopped(process);
    MiddleHighUtil_ClearReservation(process, process->middleHigh);
    AIProcess_SetPackageIdleDone(process, false);
    process->middleHigh->currentPackageSpell = nullptr;
    DeleteAcquireObject(process);
    Actor_ClearLookAtTarget(actor);
    actor->actorState2.weaponState &= ~4u;
    if (process->middleHigh)
        process->middleHigh->equippedWeight = 0.0f;
    reinterpret_cast<uint8_t*>(&process->middleHigh->aimingTarget)[1] = 0;
    DeleteObjectsToAcquire(&process->objects);
    process->middleHigh->currentIdle = nullptr;
    process->middleHigh->unk31E = false;
    process->middleHigh->playedBeginIdles = false;
    Clear(&process->middleHigh->refListChairBed);
    Clear(&process->genericLocations);
    process->arrestTarget = BSUntypedPointerHandle_16_10_hNull;
    if (!(actor->actorState1.lifeState & kSitSleepStates)) {
        const uint32_t furniture = process->middleHigh ? process->middleHigh->occupiedFurniture : BSUntypedPointerHandle_16_10_hNull;
        if (furniture)
            AIProcess_ClearFurniture(process, actor);
    }
    AIProcess_ClearHeadtrackTarget(process, true);
}
}  // namespace

// sub_14073e210  name: Actor::UnregisterLocationDiscoveryListener  // src: GUESS (confidence: medium) (gets event source from self via GetEventSource, then removes self as listener from that set)
// sub_14073e210: calls sub_14076ee80(a1) then tail-jumps sub_140773bb0(result, a1).
void* Actor::UnregisterLocationDiscoveryListener() {
    SKD_FN(14073e210);
    LocationDiscoveryEventSource* eventSource = LocationDiscovery_GetEventSource(this);  // src: GUESS (medium)
    return ListenerSet_RemoveListener(eventSource, this);
}

// sub_1407da9b0  name: Actor::SendAnimationEvent  // src: GUESS (confidence: medium) (lazy-inits a static BSFixedString event name, probes actor via sub_1407db1c0, then dispatches throug)
// sub_1407da9b0: lazy-init a global handle, probe via sub_1407db1c0, dispatch via sub_1407daac0, release handle.
unsigned char Actor::SendAnimationEvent_1407da9b0(int* eventId /* src: GUESS (medium) */, BSAnimationGraphManager* graphManager /* src: GUESS (low) */, unsigned int param4 /* src: GUESS (low) */, ProcessCallbackAdapter* param5 /* src: GUESS (low) */) {
    SKD_FN(1407da9b0);
    unsigned char result = 0;  // src: GUESS (medium)
    Struct_1407da9b0_tlsBlock** tlsSlots = (Struct_1407da9b0_tlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) the TLS slot array
    Struct_1407da9b0_tlsBlock* tlsBlock = tlsSlots[g_tls_index];  // src: GUESS (medium)
    if (PathFollowerStatePlayIdle_LoadGame_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    Handle handle(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);  // src: GUESS (medium)
    if (this->PerformDefaultAction(eventId, (Opaque_1407db1c0_outEvent*)handle.d))
        result = BGSAnimationSystemUtils_DemandAnimationSet(handle.d, graphManager, param4, param5);
    return result;
}
