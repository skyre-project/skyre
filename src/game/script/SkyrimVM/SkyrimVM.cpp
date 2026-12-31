// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
#include "types/TESActorLocationChangeEvent.h"
#include "types/SkyrimVM__ISendEventFilter.h"
#include "ref_release.h"
#include "types/TESObjectLoadedEvent.h"
#include "types/TESMoveAttachDetachEvent.h"
#include "types/TESCombatEvent.h"
#include "types/TESActivateEvent.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSTMessageQueue.h"
#include "types/TESQuest.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Struct_1409b4500.h"
#include "types/StoryEventPayload.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__ISavePatcherInterface.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include "types/BSTCommonMessageQueue.h"
#include "types/BSStorage.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__ILoader.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESTrackedStatsEvent.h"
#include "types/TESPerkEntryRunEvent.h"
#include "types/TESOpenCloseEvent.h"
#include "types/TESContainerChangedEvent.h"
#include "types/TESActiveEffectApplyRemoveEvent.h"
#include "types/BSScript__StatsEvent.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include "types/TESTopicInfoEvent.h"
#include "types/SkyrimScript__Store.h"
#include "types/SkyrimScript__Profiler.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include "types/SkyrimScript__Logger.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSTCommonLLMessageQueue.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSTStaticFreeList.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/SkyrimVM.h"
#include <windows.h>
#include "types/BSMemStorage.h"
#include <string.h>
#include "types/BSTEventSink.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/PlayerCharacter.h"
#include "types/SaveStorageWrapper.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_SkyrimVM_Update_guard_g_strOnUpdate: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_Update_guard_g_strOnUpdate {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_Update_guard_2_g_strOnUpdateGameTime: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_Update_guard_2_g_strOnUpdateGameTime {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_ptr_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ptr_a0_3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_db6c0_guard_g_SkyrimVM_ProcessEvent_db6c0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_db6c0_guard_g_SkyrimVM_ProcessEvent_db6c0_data {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_db6c0_guard_2_g_SkyrimVM_ProcessEvent_db6c0_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_db6c0_guard_2_g_SkyrimVM_ProcessEvent_db6c0_data_2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dbac0_guard_g_strOnContainerChanged: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dbac0_guard_g_strOnContainerChanged {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dbac0_guard_2_g_strOnItemRemoved: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dbac0_guard_2_g_strOnItemRemoved {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dbac0_guard_3_g_strOnItemAdded: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dbac0_guard_3_g_strOnItemAdded {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dd8e0_guard_g_strOnTranslationFailed: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dd8e0_guard_g_strOnTranslationFailed {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dd8e0_guard_2_g_strOnTranslationComplete: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dd8e0_guard_2_g_strOnTranslationComplete {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_SkyrimVM_ProcessEvent_dd8e0_guard_3_g_strOnTranslationAlmostComplete: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SkyrimVM_ProcessEvent_dd8e0_guard_3_g_strOnTranslationAlmostComplete {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_CallbackPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CallbackPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_p_a0_20: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_p_a0_20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_TESTopicInfoEvent_callback: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESTopicInfoEvent_callback {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_SingleObjectRefrHandleArgument_1409df7d0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SingleObjectRefrHandleArgument_1409df7d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1409d5760_v27: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409d5760_v27 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409d7250_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409d7250_this {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1409db090_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409db090_this {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1409db090_eventArgs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409db090_eventArgs {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
}

namespace {
// Struct_1409db370_eventArgs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409db370_eventArgs {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1409db950_event: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409db950_event {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1409dc1f0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409dc1f0_this {
    unsigned char unk00[0x58];  // 00
};
}

namespace {
// Struct_1409dc1f0_event: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409dc1f0_event {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1409dd3c0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409dd3c0_a2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1409dee70_req: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409dee70_req {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409dfa40_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409dfa40_cur {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409df260_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409df260_self_2 {
    unsigned char _pad_0[0x63C];
    unsigned char lock[0x18];         // 63C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                // 654  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409df260_self_2) == 0x658, "Struct_1409df260_self_2 layout");
}

namespace {
// Struct_1409df7d0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409df7d0_self_2 {
    unsigned char _pad_0[0xD0];
    unsigned char virtualMachine[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409df7d0_self_2) == 0xD8, "Struct_1409df7d0_self_2 layout");
}

namespace {
// Struct_1409d5760_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d5760_v19 {
    unsigned char _pad_0[0x630];
    unsigned char initScriptEventSource[0x8];  // 630  src: SHAPE (embedded object: address only); name src: GUESS (medium) (the sink of this event is added to and taken from it)
};
static_assert(sizeof(Struct_1409d5760_v19) == 0x638, "Struct_1409d5760_v19 layout");
}

namespace {
// Struct_1409d6580_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d6580_holder {
    unsigned char _pad_0[0x630];
    unsigned char initScriptEventSource[0x8];  // 630  src: SHAPE (embedded object: address only); name src: GUESS (medium) (the sink of this event is added to and taken from it)
};
static_assert(sizeof(Struct_1409d6580_holder) == 0x638, "Struct_1409d6580_holder layout");
}

namespace {
// Struct_1409dc950_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dc950_self {
    unsigned char _pad_0[0x338];
    unsigned char handlePolicy[0x1F8];        // 338  src: SHAPE (embedded object: address only)
    unsigned char profiler[0x8];          // 530  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dc950_self) == 0x538, "Struct_1409dc950_self layout");
}

namespace {
// Struct_1409ddb90_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ddb90_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ddb90_c) == 0x10, "Struct_1409ddb90_c layout");
}

namespace {
// Struct_1409df7d0_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409df7d0_self {
    unsigned char _pad_0[0xD0];
    unsigned char virtualMachine[0x198];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bindPolicy[0xD0];         // 268  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char handlePolicy[0x10];         // 338  src: SHAPE (embedded object: address only)
    unsigned char fragmentSystem[0x8];          // 348  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409df7d0_self) == 0x350, "Struct_1409df7d0_self layout");
}

namespace {
// Struct_1409e3fb0_refArr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3fb0_refArr1 {
    unsigned char _pad_0[0x8];
    unsigned char stack[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e3fb0_refArr1) == 0x10, "Struct_1409e3fb0_refArr1 layout");
}

namespace {
// Struct_1409e3fb0_refArr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3fb0_refArr2 {
    unsigned char _pad_0[0x8];
    unsigned char stack[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e3fb0_refArr2) == 0x10, "Struct_1409e3fb0_refArr2 layout");
}

namespace {
// Struct_1409e3fb0_refArr3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3fb0_refArr3 {
    unsigned char _pad_0[0x8];
    unsigned char stack[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e3fb0_refArr3) == 0x10, "Struct_1409e3fb0_refArr3 layout");
}

namespace {
// Struct_1409e3fb0_subG: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3fb0_subG {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e3fb0_subG) == 0x48, "Struct_1409e3fb0_subG layout");
}

namespace {
// Struct_1409dfa40_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dfa40_base_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409dfa40_base_el) == 0x10, "Struct_1409dfa40_base_el layout");
}

namespace {
// The vtable pointers at the start of a SkyrimVM, one for each base class; the constructor and the destructor set them all.
// src: EXE (the base classes in the RTTI of SkyrimVM; each field is called after its base class or its event)
struct SkyrimVMVtables {
    void* freezeQuery;                      // 00  src: EXE (BSScript__IFreezeQuery)
    void* stackCallbackSaveInterface;       // 08  src: EXE (BSScript__IStackCallbackSaveInterface)
    void* activateEvent;                    // 10  src: EXE (TESActivateEvent)
    void* activeEffectApplyRemoveEvent;     // 18  src: EXE (TESActiveEffectApplyRemoveEvent)
    void* actorLocationChangeEvent;         // 20  src: EXE (TESActorLocationChangeEvent)
    void* bookReadEvent;                    // 28  src: EXE (TESBookReadEvent)
    void* cellAttachDetachEvent;            // 30  src: EXE (TESCellAttachDetachEvent)
    void* cellFullyLoadedEvent;             // 38  src: EXE (TESCellFullyLoadedEvent)
    void* combatEvent;                      // 40  src: EXE (TESCombatEvent)
    void* containerChangedEvent;            // 48  src: EXE (TESContainerChangedEvent)
    void* deathEvent;                       // 50  src: EXE (TESDeathEvent)
    void* destructionStageChangedEvent;     // 58  src: EXE (TESDestructionStageChangedEvent)
    void* enterBleedoutEvent;               // 60  src: EXE (TESEnterBleedoutEvent)
    void* equipEvent;                       // 68  src: EXE (TESEquipEvent)
    void* formDeleteEvent;                  // 70  src: EXE (TESFormDeleteEvent)
    void* furnitureEvent;                   // 78  src: EXE (TESFurnitureEvent)
    void* grabReleaseEvent;                 // 80  src: EXE (TESGrabReleaseEvent)
    void* hitEvent;                         // 88  src: EXE (TESHitEvent)
    void* initScriptEvent;                  // 90  src: EXE (TESInitScriptEvent)
    void* loadGameEvent;                    // 98  src: EXE (TESLoadGameEvent)
    void* lockChangedEvent;                 // A0  src: EXE (TESLockChangedEvent)
    void* magicEffectApplyEvent;            // A8  src: EXE (TESMagicEffectApplyEvent)
    void* magicWardHitEvent;                // B0  src: EXE (TESMagicWardHitEvent)
    void* moveAttachDetachEvent;            // B8  src: EXE (TESMoveAttachDetachEvent)
    void* objectLoadedEvent;                // C0  src: EXE (TESObjectLoadedEvent)
    void* objectREFRTranslationEvent;       // C8  src: EXE (TESObjectREFRTranslationEvent)
    void* openCloseEvent;                   // D0  src: EXE (TESOpenCloseEvent)
    void* packageEvent;                     // D8  src: EXE (TESPackageEvent)
    void* perkEntryRunEvent;                // E0  src: EXE (TESPerkEntryRunEvent)
    void* questInitEvent;                   // E8  src: EXE (TESQuestInitEvent)
    void* questStageEvent;                  // F0  src: EXE (TESQuestStageEvent)
    void* resetEvent;                       // F8  src: EXE (TESResetEvent)
    void* resolveNPCTemplatesEvent;         // 100  src: EXE (TESResolveNPCTemplatesEvent)
    void* sceneEvent;                       // 108  src: EXE (TESSceneEvent)
    void* sceneActionEvent;                 // 110  src: EXE (TESSceneActionEvent)
    void* scenePhaseEvent;                  // 118  src: EXE (TESScenePhaseEvent)
    void* sellEvent;                        // 120  src: EXE (TESSellEvent)
    void* sleepStartEvent;                  // 128  src: EXE (TESSleepStartEvent)
    void* sleepStopEvent;                   // 130  src: EXE (TESSleepStopEvent)
    void* spellCastEvent;                   // 138  src: EXE (TESSpellCastEvent)
    void* topicInfoEvent;                   // 140  src: EXE (TESTopicInfoEvent)
    void* trackedStatsEvent;                // 148  src: EXE (TESTrackedStatsEvent)
    void* trapHitEvent;                     // 150  src: EXE (TESTrapHitEvent)
    void* triggerEvent;                     // 158  src: EXE (TESTriggerEvent)
    void* triggerEnterEvent;                // 160  src: EXE (TESTriggerEnterEvent)
    void* triggerLeaveEvent;                // 168  src: EXE (TESTriggerLeaveEvent)
    void* uniqueIDChangeEvent;              // 170  src: EXE (TESUniqueIDChangeEvent)
    void* switchRaceCompleteEvent;          // 178  src: EXE (TESSwitchRaceCompleteEvent)
    void* amiiboTouchEvent;                 // 180  src: EXE (TESAmiiboTouchEvent)
    void* amiiboForcedStopDetectionEvent;   // 188  src: EXE (TESAmiiboForcedStopDetectionEvent)
    void* playerBowShotEvent;               // 190  src: EXE (TESPlayerBowShotEvent)
    void* fastTravelEndEvent;               // 198  src: EXE (TESFastTravelEndEvent)
    void* positionPlayerEvent;              // 1A0  src: EXE (PositionPlayerEvent)
    void* statsEvent;                       // 1A8  src: EXE (BSScript__StatsEvent)
};
static_assert(sizeof(SkyrimVMVtables) == 0x1B0, "SkyrimVMVtables layout");
}

namespace {
// Struct_1409d6580_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d6580_this {
    unsigned char _pad_0[0x1A8];
    unsigned char _pad_1A8[0xC0];
    unsigned char stringTable[0xE8];         // 268  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char handleRefCounts[0x30];         // 350  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingPersistChanges[0x3F8];        // 380  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char registeredSleepEvents[0x38];         // 778  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char registeredStatsEvents[0x40];         // 7B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char renderSafeFunctors[0x2040];       // 7F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char renderSafeFunctors2[0x2040];      // 2830  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char postRenderFunctors[0x2040];      // 4870  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char postRenderFunctors2[0x2068];      // 68B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char userLogMap[0x48];        // 8918  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char inventoryFilterMap[0x8];         // 8960  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409d6580_this) == 0x8968, "Struct_1409d6580_this layout");
}

namespace {
// Struct_1409d6580_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d6580_entries {
    unsigned char _pad_0[0x8];
    void* userLog;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d6580_entries) == 0x18, "Struct_1409d6580_entries layout");
}

namespace {
// Struct_1409d7450_evArgs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d7450_evArgs {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1409d7450_evArgs) == 0x10, "Struct_1409d7450_evArgs layout");
}

namespace {
// Struct_1409d8910_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d8910_this {
    unsigned char _pad_0[0x8918];
    unsigned char loggerMap[0x8];  // 8918  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8910_this) == 0x8920, "Struct_1409d8910_this layout");
}

namespace {
// Struct_1409db230_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409db230_handler {
    unsigned char _pad_0[0x1F8];
    void* virtualMachine;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409db230_handler) == 0x200, "Struct_1409db230_handler layout");
}

namespace {
// Struct_1409db370_vmBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409db370_vmBase {
    unsigned char _pad_0[0x1F0];
    void* virtualMachine;  // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409db370_vmBase) == 0x1F8, "Struct_1409db370_vmBase layout");
}

namespace {
// Struct_1409db950_sink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409db950_sink {
    unsigned char _pad_0[0x1D0];
    void* unk1D0;  // 1D0
};
static_assert(sizeof(Struct_1409db950_sink) == 0x1D8, "Struct_1409db950_sink layout");
}

namespace {
// Struct_1409dbac0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dbac0_ref {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1409dbac0_ref) == 0x1B, "Struct_1409dbac0_ref layout");
}

namespace {
// Struct_1409dbac0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dbac0_owner {
    unsigned char _pad_0[0x1C8];
    void* virtualMachine;  // 1C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dbac0_owner) == 0x1D0, "Struct_1409dbac0_owner layout");
}

namespace {
// Struct_1409dc350_sinkBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dc350_sinkBase {
    unsigned char _pad_0[0x1B0];
    void* unk1B0;  // 1B0
};
static_assert(sizeof(Struct_1409dc350_sinkBase) == 0x1B8, "Struct_1409dc350_sinkBase layout");
}

namespace {
// Struct_1409dcc60_sink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dcc60_sink {
    unsigned char _pad_0[0x190];
    char* virtualMachine;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dcc60_sink) == 0x198, "Struct_1409dcc60_sink layout");
}

namespace {
// Struct_1409dd260_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dd260_ctx {
    unsigned char _pad_0[0x168];
    void* virtualMachine;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dd260_ctx) == 0x170, "Struct_1409dd260_ctx layout");
}

namespace {
// Struct_1409dd3c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dd3c0_a1 {
    unsigned char _pad_0[0x160];
    void* virtualMachine;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dd3c0_a1) == 0x168, "Struct_1409dd3c0_a1 layout");
}

namespace {
// Struct_1409dd520_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dd520_owner {
    unsigned char _pad_0[0x158];
    void* virtualMachine;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dd520_owner) == 0x160, "Struct_1409dd520_owner layout");
}

namespace {
// Struct_1409dd6e0_sink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dd6e0_sink {
    unsigned char _pad_0[0x150];
    void* virtualMachine;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dd6e0_sink) == 0x158, "Struct_1409dd6e0_sink layout");
}

namespace {
// Struct_1409dd8e0_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dd8e0_params {
    unsigned char _pad_0[0x8];
    unsigned int eventType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dd8e0_params) == 0xC, "Struct_1409dd8e0_params layout");
}

namespace {
// Struct_1409ddb90_p8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ddb90_p8 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ddb90_p8) == 0x30, "Struct_1409ddb90_p8 layout");
}

namespace {
// Struct_1409de370_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409de370_form {
    unsigned char _pad_0[0xDD];
    unsigned char flags[0x3];  // DD  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409de370_form) == 0xE0, "Struct_1409de370_form layout");
}

namespace {
// Struct_1409dee70_held: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dee70_held {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dee70_held) == 0x10, "Struct_1409dee70_held layout");
}

namespace {
// Struct_1409df260_vm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409df260_vm {
    unsigned char _pad_0[0x210];
    void* impl;  // 210  src: GUESS (low) (field of SkyrimVM)
};
static_assert(sizeof(Struct_1409df260_vm) == 0x218, "Struct_1409df260_vm layout");
}

namespace {
// Struct_1409df670_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409df670_ctx {
    unsigned char _pad_0[0xD8];
    void* virtualMachine;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409df670_ctx) == 0xE0, "Struct_1409df670_ctx layout");
}

namespace {
// Struct_1409df670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409df670_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409df670_unk00) == 0x28, "Struct_1409df670_unk00 layout");
}

namespace {
// Struct_1409dfa40_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dfa40_lock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dfa40_lock) == 0x8, "Struct_1409dfa40_lock layout");
}

namespace {
// Struct_1409e0ca0_watchdog_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e0ca0_watchdog_2 {
    unsigned char _pad_0[0x8798];
    unsigned int suspendLock;  // 8798  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e0ca0_watchdog_2) == 0x879C, "Struct_1409e0ca0_watchdog_2 layout");
}

namespace {
// Struct_1409e0e80_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e0e80_handler {
    unsigned char _pad_0[0x80];
    void* virtualMachine;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e0e80_handler) == 0x88, "Struct_1409e0e80_handler layout");
}

namespace {
// Struct_1409e3d70_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e3d70_vftable {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e3d70_vftable) == 0x50, "Struct_1409e3d70_vftable layout");
}

namespace {
// Struct_1409e3fb0_entF: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e3fb0_entF {
    unsigned char _pad_0[0x8];
    void* objF;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e3fb0_entF) == 0x18, "Struct_1409e3fb0_entF layout");
}

namespace {
// Struct_1409e3fb0_entG: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e3fb0_entG {
    unsigned char _pad_0[0x8];
    Struct_1409e3fb0_subG* subG;       // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e3fb0_entG) == 0x18, "Struct_1409e3fb0_entG layout");
}

namespace {
// Struct_1409e5840_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e5840_this {
    unsigned char _pad_0[0x778];
    unsigned char registeredSleepEvents[0x38];         // 778  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char registeredStatsEvents[0x8];          // 7B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e5840_this) == 0x7B8, "Struct_1409e5840_this layout");
}

namespace {
// The event source for the script events of the machine: a BSTEventSource whose arrays are constructed in two parts each.
struct SkyrimVMEventSource {
    unsigned char sinks[0x10];                    // 00  src: COMMONLIB (BSTEventSource::sinks)
    unsigned char sinksSize[0x8];                 // 10  src: COMMONLIB (BSTArrayBase::_size)
    unsigned char pendingRegisters[0x10];         // 18  src: COMMONLIB (BSTEventSource::pendingRegisters)
    unsigned char pendingRegistersSize[0x8];      // 28  src: COMMONLIB (BSTArrayBase::_size)
    unsigned char pendingUnregisters[0x10];       // 30  src: COMMONLIB (BSTEventSource::pendingUnregisters)
    unsigned char pendingUnregistersSize[0x8];    // 40  src: COMMONLIB (BSTArrayBase::_size)
    unsigned long long lock;                      // 48  src: COMMONLIB (BSTEventSource::lock)
    unsigned char notifying;                      // 50  src: COMMONLIB (BSTEventSource::notifying)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(SkyrimVMEventSource) == 0x58, "SkyrimVMEventSource layout");
}

namespace {
// Struct_1409d6580_refObj260: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d6580_refObj260 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409d6580_refObj260) == 0x10, "Struct_1409d6580_refObj260 layout");
}

namespace {
// Struct_1409d6580_refObj480: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d6580_refObj480 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409d6580_refObj480) == 0x10, "Struct_1409d6580_refObj480 layout");
}

namespace {
// Struct_1409db6c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409db6c0_self {
    unsigned char _pad_0[0x1E0];
    void* virtualMachine;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x150];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409db6c0_self) == 0x340, "Struct_1409db6c0_self layout");
}

namespace {
// Struct_1409db950_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409db950_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409db950_target) == 0x1B, "Struct_1409db950_target layout");
}

namespace {
// Struct_1409dbac0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409dbac0_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x208];         // 08  src: SHAPE (embedded object: address only)
    void* impl;                       // 210  src: GUESS (low) (field of SkyrimVM)
};
static_assert(sizeof(Struct_1409dbac0_base) == 0x218, "Struct_1409dbac0_base layout");
}

namespace {
// Struct_1409dce00_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dce00_self {
    unsigned char _pad_0[0x188];
    void* sendVm;  // 188  src: GUESS (low)
    unsigned char _pad_190[0x1A8];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409dce00_self) == 0x340, "Struct_1409dce00_self layout");
}

namespace {
// Struct_1409dcf60_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dcf60_self {
    unsigned char _pad_0[0x180];
    void* virtualMachine;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x1B0];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409dcf60_self) == 0x340, "Struct_1409dcf60_self layout");
}

namespace {
// Struct_1409dd110_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dd110_self {
    unsigned char _pad_0[0x170];
    void* sendVm;  // 170  src: GUESS (low)
    unsigned char _pad_178[0x1C0];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409dd110_self) == 0x340, "Struct_1409dd110_self layout");
}

namespace {
// Struct_1409dd8e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dd8e0_self {
    unsigned char _pad_0[0x148];
    char* virtualMachine;  // 148  src: GUESS (medium)
    unsigned char _pad_150[0x1E8];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409dd8e0_self) == 0x340, "Struct_1409dd8e0_self layout");
}

namespace {
// Struct_1409de150_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409de150_self {
    unsigned char _pad_0[0x130];
    void* sendVm;  // 130  src: GUESS (low)
    unsigned char _pad_138[0x200];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409de150_self) == 0x340, "Struct_1409de150_self layout");
}

namespace {
// Struct_1409dee70_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409dee70_self {
    unsigned char _pad_0[0xF8];
    void* virtualMachine;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x238];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409dee70_self) == 0x340, "Struct_1409dee70_self layout");
}

namespace {
// Struct_1409df260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409df260_self {
    unsigned char _pad_0[0x338];
    unsigned char unk338[0x304];        // 338  src: SHAPE (embedded object: address only)
    unsigned char unk63C[0x18];         // 63C  src: SHAPE (embedded object: address only)
    unsigned int unk654;                // 654
    unsigned char _pad_658[0x18];
    void* unk670;  // 670
};
static_assert(sizeof(Struct_1409df260_self) == 0x678, "Struct_1409df260_self layout");
}

namespace {
// Struct_1409e0ff0_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409e0ff0_self {
    unsigned char _pad_0[0x78];
    void* vmForPolicy;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x2B8];
    unsigned char handlePolicy[0x8];  // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e0ff0_self) == 0x340, "Struct_1409e0ff0_self layout");
}

namespace {
// Struct_1409e3d70_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3d70_held {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1409e3d70_held) == 0x1C, "Struct_1409e3d70_held layout");
}

// Opaque_1409dcc60_args: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409dcc60_args;

namespace {
// Struct_1409df670_policy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409df670_policy {
    Struct_1409df670_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1409df670_policy) == 0x8, "Struct_1409df670_policy layout");
}

// Opaque_1409db090_vm2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409db090_vm2;

// Opaque_1409db8a0_adjustedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409db8a0_adjustedPtr;

// Opaque_1409de370_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409de370_item;

// Opaque_1409df7d0_callbackKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409df7d0_callbackKey;

// Opaque_1409dfa40_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409dfa40_key;

// Opaque_1409dfa40_limit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409dfa40_limit;

namespace {
// Struct_1409db8a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409db8a0_owner {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x90];          // 90  src: SHAPE (embedded object: address only)
    unsigned int owningThread;                // 120  src: GUESS (medium)
    unsigned int lockCount;                // 124  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409db8a0_owner) == 0x128, "Struct_1409db8a0_owner layout");
}

namespace {
// Struct_1409e3d70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3d70_cur {
    unsigned char _pad_0[0x8];
    void* keyOwner;                        // 08  src: GUESS (medium)
    int keyA;                          // 10  src: GUESS (medium)
    int keyB;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e3d70_cur) == 0x18, "Struct_1409e3d70_cur layout");
}

namespace {
// Struct_1409e3d70_oldHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3d70_oldHeld {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409e3d70_oldHeld) == 0x20, "Struct_1409e3d70_oldHeld layout");
}

namespace {
// Struct_1409d5760_v5_timer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d5760_v5_timer {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x1C];
    unsigned int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned short unk38;  // 38
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_1409d5760_v5_timer) == 0x40, "Struct_1409d5760_v5_timer layout");
}

namespace {
// Struct_1409ddb90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ddb90_self {
    unsigned char _pad_0[0x140];
    void* manager;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ddb90_self) == 0x148, "Struct_1409ddb90_self layout");
}

namespace {
// Struct_1409de370_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409de370_owner {
    unsigned char _pad_0[0x128];
    void* virtualMachine;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409de370_owner) == 0x130, "Struct_1409de370_owner layout");
}

namespace {
// Struct_1409d8910_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d8910_node {
    void* key;                        // 00  src: GUESS (medium)
    void* logger;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8910_node) == 0x18, "Struct_1409d8910_node layout");
}

namespace {
// Struct_1409d5760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d5760_self {
    SkyrimVMVtables vtables;            // 000  src: GUESS (high)
    unsigned char singleton[0x8];       // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium) (the base BSTSingletonSDM)
    unsigned char sinks[0x58];         // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char impl[0x8];          // 210  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    long long saveLoadInterface;                   // 218  src: GUESS (low) (field of SkyrimVM)
    long long debugInterface;                   // 220  src: GUESS (low) (field of SkyrimVM)
    unsigned char memoryPagePolicy[0x28];         // 228  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char scriptLoader[0x38];         // 250  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char logger[0xB0];         // 288  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char handlePolicy[0x70];         // 338  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char objectBindPolicy[0xD8];         // 3A8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char scriptStore[0x8];          // 480  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char fragmentSystem[0x118];        // 488  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char profiler[0xE0];         // 5A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char savePatcher[0x8];          // 680  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned long long frozenLock;          // 688  src: GUESS (low) (field of SkyrimVM)
    unsigned char isFrozen;               // 690  src: GUESS (low) (field of SkyrimVM)
    unsigned char _pad_691[0x27];
    unsigned char queuedWaitCalls[0x18];         // 6B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char queuedWaitMenuModeCalls[0x18];         // 6D0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char queuedWaitGameCalls[0x18];         // 6E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned long long queuedLOSEventCheckLock;          // 700  src: GUESS (low) (field of SkyrimVM)
    unsigned char queuedLOSEventChecks[0x10];         // 708  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char queuedLOSCheckCount[0xC];          // 718  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_724[0xC];
    unsigned char queuedOnUpdateEvents[0x18];         // 730  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char queuedOnUpdateGameEvents[0x1C];         // 748  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SkyrimVM)
    unsigned char _pad_764[0x3C];
    unsigned long long registeredStatsEventsLock;  // 7A0  src: GUESS (low) (field of SkyrimVM)
    unsigned char _pad_7A8[0x30];
    unsigned char renderSafeFunctorPool[0x8130];       // 7D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long userLogMapLock;         // 8908  src: GUESS (low) (field of SkyrimVM)
    unsigned char _pad_8910[0x30];
    unsigned long long currentVMOverstressTimeLock;  // 8940  src: GUESS (low) (field of SkyrimVM)
    unsigned char _pad_8948[0x8];
    unsigned long long InventoryEventFilterMapLock;  // 8950  src: GUESS (low) (field of SkyrimVM)
};
static_assert(sizeof(Struct_1409d5760_self) == 0x8958, "Struct_1409d5760_self layout");
}

namespace {
// Struct_1409dfa40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of SkyrimVM at the same offsets
struct Struct_1409dfa40_self {
    unsigned char _pad_0[0xC8];
    long long virtualMachine;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x588];
    unsigned char lock[0x14];         // 658  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                // 66C  src: GUESS (medium)
    unsigned char _pad_670[0x18];
    Struct_1409dfa40_base_el* frozenLock;  // 688
};
static_assert(sizeof(Struct_1409dfa40_self) == 0x690, "Struct_1409dfa40_self layout");
}

namespace {
// Struct_1409e0ca0_watchdog: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409e0ca0_watchdog {
    unsigned char _pad_0[0x68];
    void* virtualMachine;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x24];
    unsigned char isOverstressed;  // 94  src: GUESS (medium)
    unsigned char _pad_95[0x4B];
    unsigned char logger[0x86BC];        // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int lockCount;               // 879C  src: GUESS (medium)
    unsigned int suspendStartTime;               // 87A0  src: GUESS (medium)
    unsigned int now;               // 87A4  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e0ca0_watchdog) == 0x87A8, "Struct_1409e0ca0_watchdog layout");
}

namespace {
// Struct_1409e3d70_created: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409e3d70_created {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* keyOwner;                        // 08  src: GUESS (low)
    int keyA;                          // 10  src: GUESS (low)
    int keyB;                          // 14  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1409e3d70_created) == 0x20, "Struct_1409e3d70_created layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void sub_1409b2a80(void* self);
extern "C" __int64 LoadScriptArchiveOrder(__int64 a1);  // 1409ce6d0
extern "C" void* SkyrimScript_Store_delete(void* self, unsigned flags);  // 1409cf0a0
extern "C" void SkyrimVM_RegisterForAllGameEvents(long long self);  // 1409e27f0
extern "C" char* BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_ctor(char* self, unsigned count);  // 1409ebf60
extern "C" char* sub_1409ebfe0(char* self, unsigned count);
extern "C" void sub_1409f3890(char* self, long long target);
extern "C" long long SkyrimScript_BindSkyrimToScript(void* a1);  // 140a325a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void sub_140ce8350(char* self, int interval);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" unsigned char BSScript_CreateVirtualMachine(__int64* a1, __int64* a2, __int64* a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8, __int64 a9, __int64 a10, __int64 a11);  // 141496e70
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90
extern "C" void* BSScript_SimpleAllocMemoryPagePolicy_ctor(void* self, unsigned int a2, unsigned int a3, unsigned int a4);  // 1414a3bc0
extern "C" void* DAT_1421a36e0;
extern "C" unsigned int DAT_1420bcaa0;
extern "C" unsigned int DAT_1420bcab8;
extern "C" unsigned int DAT_1420bcad0;
extern "C" unsigned char DAT_1420bcae8;
extern "C" unsigned int DAT_143275610;
extern "C" unsigned char DAT_1420bcb00;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" float DAT_1420bca88;
extern "C" float DAT_1420bca70;
extern "C" float DAT_1420bca58;
extern "C" char DAT_1420bcb68[];
extern "C" char DAT_1420bca00[];
extern "C" char DAT_1420bcb6c[];
extern "C" char DAT_1420bcb64[];
extern "C" char DAT_142076670[];
extern "C" char DAT_1420bcb60[];
extern "C" char DAT_1420bcb5c[];
extern "C" char DAT_1420bcb58[];
extern "C" char DAT_1420bcb54[];
extern "C" char DAT_1420bcb50[];
extern "C" char vtbl_141990ee0[];
extern "C" char vtbl_141990ef8[];
extern "C" char vtbl_141991040[];
extern "C" char vtbl_141991058[];
extern "C" char vtbl_141991070[];
extern "C" char vtbl_141991088[];
extern "C" char vtbl_1419910a0[];
extern "C" char vtbl_1419910b8[];
extern "C" char vtbl_1419910d0[];
extern "C" char vtbl_1419910e8[];
extern "C" char vtbl_141991100[];
extern "C" char vtbl_141991118[];
extern "C" char vtbl_141991130[];
extern "C" char vtbl_141991148[];
extern "C" char vtbl_141991160[];
extern "C" char vtbl_141935058[];
extern "C" char vtbl_141991178[];
extern "C" char vtbl_141991190[];
extern "C" char vtbl_1419911a8[];
extern "C" char vtbl_141905700[];
extern "C" char vtbl_1419911c0[];
extern "C" char vtbl_1419911d8[];
extern "C" char vtbl_1419911f0[];
extern "C" char vtbl_141991208[];
extern "C" char vtbl_141991220[];
extern "C" char vtbl_141991238[];
extern "C" char vtbl_14190fc50[];
extern "C" char vtbl_141991250[];
extern "C" char vtbl_141991268[];
extern "C" char vtbl_141991280[];
extern "C" char vtbl_141991298[];
extern "C" char vtbl_1419912b0[];
extern "C" char vtbl_1419912c8[];
extern "C" char vtbl_1419912e0[];
extern "C" char vtbl_1419912f8[];
extern "C" char vtbl_141991310[];
extern "C" char vtbl_141991328[];
extern "C" char vtbl_14190fc68[];
extern "C" char vtbl_14190fc80[];
extern "C" char vtbl_1418d0280[];
extern "C" char vtbl_141991340[];
extern "C" char vtbl_141929628[];
extern "C" char vtbl_141991358[];
extern "C" char vtbl_141991370[];
extern "C" char vtbl_141991388[];
extern "C" char vtbl_1419913a0[];
extern "C" char vtbl_1419913b8[];
extern "C" char vtbl_1419913d0[];
extern "C" char vtbl_1419913e8[];
extern "C" char vtbl_141991400[];
extern "C" char vtbl_141991418[];
extern "C" char vtbl_141991430[];
extern "C" char vtbl_1417f3e58[];
extern "C" char vtbl_141991448[];
extern "C" char vtbl_1419915b0[];
extern "C" char vtbl_1419915c8[];
extern "C" char vtbl_1419915e8[];
extern "C" char vtbl_141991600[];
extern "C" char vtbl_141991618[];
extern "C" char vtbl_141991630[];
extern "C" char vtbl_141991648[];
extern "C" char vtbl_141991660[];
extern "C" char vtbl_141991678[];
extern "C" char vtbl_141991690[];
extern "C" char vtbl_1419916a8[];
extern "C" char vtbl_1419916c0[];
extern "C" char vtbl_1419916d8[];
extern "C" char vtbl_1419916f0[];
extern "C" char vtbl_141991708[];
extern "C" char vtbl_141991720[];
extern "C" char vtbl_141991738[];
extern "C" char vtbl_141991750[];
extern "C" char vtbl_141991768[];
extern "C" char vtbl_141991780[];
extern "C" char vtbl_141991798[];
extern "C" char vtbl_1419917b0[];
extern "C" char vtbl_1419917c8[];
extern "C" char vtbl_1419917e0[];
extern "C" char vtbl_1419917f8[];
extern "C" char vtbl_141991810[];
extern "C" char vtbl_141991828[];
extern "C" char vtbl_141991840[];
extern "C" char vtbl_141991858[];
extern "C" char vtbl_141991870[];
extern "C" char vtbl_141991888[];
extern "C" char vtbl_1419918a0[];
extern "C" char vtbl_1419918b8[];
extern "C" char vtbl_1419918d0[];
extern "C" char vtbl_1419918e8[];
extern "C" char vtbl_141991900[];
extern "C" char vtbl_141991918[];
extern "C" char vtbl_141991930[];
extern "C" char vtbl_141991948[];
extern "C" char vtbl_141991960[];
extern "C" char vtbl_141991978[];
extern "C" char vtbl_141991990[];
extern "C" char vtbl_1419919a8[];
extern "C" char vtbl_1419919c0[];
extern "C" char vtbl_1419919d8[];
extern "C" char vtbl_1419919f0[];
extern "C" char vtbl_141991a08[];
extern "C" char vtbl_141991a20[];
extern "C" char vtbl_141991a38[];
extern "C" char vtbl_141991a50[];
extern "C" char vtbl_141991a68[];
extern "C" char vtbl_141991a80[];
extern "C" char vtbl_141991a98[];
extern "C" char vtbl_141991ab0[];
extern "C" char vtbl_14198b170[];
extern "C" char vtbl_141990f30[];
extern "C" char vtbl_141990fd0[];
extern "C" char vtbl_14198c2e0[];
extern "C" char vtbl_14198cae0[];
extern "C" char vtbl_141991560[];
extern "C" char vtbl_14198cf18[];
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};
}
namespace {
struct Tbl;
}
extern "C" char DAT_1419914e0[];
extern "C" char vtbl_1419914d0[];
extern "C" char vtbl_141990d88[];
extern "C" char vtbl_141990e48[];
extern "C" void BSTHashMap_Clear_4fa20(char* table);  // 14014fa20
extern "C" void BSTHashMap_unsigned_int64_bool_dtor(void* self);  // 1409bb380
extern "C" void SkyrimScript_Logger_dtor(void* self);  // 1409bbc30
extern "C" void SkyrimScript_Profiler_dtor_c3200(void** a);  // 1409c3200
extern "C" void SkyrimScript_Profiler_Clear_c3260(char* self);  // 1409c3260
extern "C" void SkyrimScript_SavePatcher_dtor(void** a);  // 1409ccc30
extern "C" void SkyrimVM_UnregisterScriptEventSinks(void* sinkTable);  // 1409e2e30
extern "C" __int64 sub_1409eb710(char* self, __int64 (*releaseEntry)(__int64, __int64), bool freeBacking);
extern "C" void BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_dtor(void** array);  // 1409ec1f0
extern "C" void ReleaseRefCountedArray_ec2a0(volatile long*** refArray);  // 1409ec2a0
extern "C" void ReleaseRefCountedArrayEntries_ec340(void** entries);  // 1409ec340
extern "C" void** BSTCommonLLMessageQueue_dtor(volatile long* self);  // 1409ec440
extern "C" void sub_1409ec7b0(char* self);
extern "C" void EmptyFunction_ec880(void* a1);  // 1409ec880
extern "C" void ClearAndFreeEntryArray_eca40(char* a1);  // 1409eca40
extern "C" void BSTHashMap_unsigned_int64_unsigned_int_dtor(char* self);  // 1409ecb00
extern "C" void BigObj_dtor(void* self);  // 1409ecf90
extern "C" void SkyrimScript_ObjectBindPolicy_ReleaseMembers(void* self);  // 1409ed2c0
extern "C" void CompiledScriptLoader_StringTable_dtor(Tbl* self);  // 1409ed3e0
extern "C" __int64 EmptyFunction_f1930(__int64 a1, __int64 a2);  // 1409f1930
extern "C" void sub_1409f8f30(void* self, void* entry);
extern "C" void* GameScript_CleanupAllBindings(void* apVM);  // 140a32960
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_IFreezeQuery_dtor(void** a);  // 141496db0
extern "C" void BSScript_IStackCallbackSaveInterface_dtor(void** a);  // 141496dd0
extern "C" void BSScript_IMemoryPagePolicy_dtor_a3bf0(void** a);  // 1414a3bf0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct EHGuard {
    ~EHGuard() {}
};
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
#pragma check_stack(off)
extern "C" char vtbl_141991d38[];
extern "C" unsigned BSScript_Object_IncRef(char* p);  // 14148eeb0
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" bool REFREventCallbacks_IEventCallback_LoadAndCreate(BSMemStorage* a1, void** a2);  // 1402fe8a0
extern "C" unsigned char BSScript_Variable_ReadVariable(void* out, void* stream, void* r8, void* r9, void* okFlag);  // 141491000
extern "C" void BSScript_Object_ReleaseAndFree(char* p);  // 140385410
extern "C" long long* sub_1409ed990(long long* dst, long long* src);
namespace {
struct VarGuard {
    unsigned long long d[2];
    __forceinline VarGuard() {
        d[0] = 0;
        d[1] = 0;
    }
    ~VarGuard() { BSScript_Variable_Cleanup(d); }
};
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" unsigned int SkyrimVM_GetTimeOutsideMenus(SkyrimVM* self);  // 1409e36f0
extern "C" unsigned int SkyrimVM_GetTimeIncludingMenus(SkyrimVM* self);  // 1409e3770
extern "C" unsigned int SkyrimVM_GetCurrentVMDaysPassed(SkyrimVM* self);  // 1409e37f0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned HeapSiftDown(void* h, unsigned index);  // 1409f1520
extern "C" unsigned BSTHeap_SiftDown(void* h, unsigned startIndex);  // 1409f1670
extern "C" unsigned ScriptHeap_SiftUp(void* h, unsigned startIndex);  // 1409f17d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSScript_ZeroFunctionArguments_dtor(void** a);  // 141496cf0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" float Calendar_GetDaysPassedExact(char* a);  // 140646020
extern "C" int sub_1409f1940(char* self, void* a2);
extern "C" unsigned SkyrimScript_HandlePolicy_UpdatePersistence(SkyrimScript__HandlePolicy* self);  // 1409ba4a0
extern "C" void BSFixedString_Release_On_ae160();  // 1417ae160
extern "C" void BSFixedString_Release_On_ae170();  // 1417ae170
extern "C" unsigned char DAT_1432303b2;
extern "C" unsigned char DAT_1432303b3;
extern "C" char* DAT_1421a05d0;
extern "C" char* DAT_143230778;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
extern "C" char vtbl_141840210[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_1432593d8;
extern "C" char* DAT_1432593e8;
#define SkyrimVM_Update_guard (((Struct_SkyrimVM_Update_guard_g_strOnUpdate*)(&g_strOnUpdate))->unk08)
#define SkyrimVM_Update_guard_2 (((Struct_SkyrimVM_Update_guard_2_g_strOnUpdateGameTime*)(&g_strOnUpdateGameTime))->unk08)
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
// recursive spin lock {owner tid, count}, inlined by retail
__forceinline void SpinLock(volatile long* l) {
    DWORD cur = GetCurrentThreadId();
    _mm_lfence();
    if (l[0] == (long)cur) {
        _InterlockedIncrement(&l[1]);
    } else {
        if (_InterlockedCompareExchange(&l[1], 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&l[1], 1, 0) != 0) {
                unsigned spins = 1;
                DWORD ms = 0;
                for (;;) {
                    Sleep(ms);
                    if (_InterlockedCompareExchange(&l[1], 1, 0) == 0)
                        break;
                    if (spins < 0x2710) {
                        ++spins;
                        ms = 0;
                    } else {
                        ms = 1;
                    }
                }
            }
            _mm_lfence();
        }
        l[0] = (long)cur;
        _mm_sfence();
    }
}

__forceinline void SpinUnlock(volatile long* l) {
    if (l) {
        _mm_lfence();
        if (l[0] == (long)GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l[1], 0, 1);
            } else {
                _InterlockedDecrement(&l[1]);
            }
        }
    }
}

struct ZeroFunctionArguments {
    void* vftable;
    __forceinline ZeroFunctionArguments() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments() { BSScript_ZeroFunctionArguments_dtor(&vftable); }
};
}
extern "C" __declspec(dllimport) int isalnum(int c);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_InsertOrAssign_eba60(char* tbl, const char** key, void* outp, void* inp, unsigned long long st, void* lock);  // 1409eba60
extern "C" char DAT_14198b170[];
extern "C" char DAT_141991f28[];
extern "C" unsigned long DAT_14369a278;
extern "C" unsigned char BSTHashMap_Erase_f6380(clib::BSTScatterTable* self, unsigned long long* keyPtr);  // 1409f6380
namespace {

struct TagScope_1409da280 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409da280(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409da280() {
        *slot = old;
    }
};

struct SpinLock_1409da280 {
    volatile long owner;
    volatile long count;
};

struct LockGuard {
    SpinLock_1409da280* lock;
    __forceinline LockGuard(SpinLock_1409da280* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~LockGuard() {
        SpinLock_1409da280* l = lock;
        if (l) {
            _mm_lfence();
            if ((DWORD)l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct HashEntry {
    uint64_t key;
    HashEntry* next;
};

}
namespace {
struct TagScope_1409dad40 {
    unsigned old;
    TagScope_1409dad40(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope_1409dad40() { tls_memContext = old; }
};
struct Lock {
    unsigned* lk;
    Lock(unsigned* p) : lk(p) { BSRecursiveLock_Lock(p, 0); }
    ~Lock() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}
extern "C" void SkyrimVM_RelayEvent(SkyrimVM* self, void* handleArg, void* relayCtx, void* arg4, void* arg5);  // 1409e3580
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" void BSFixedString_Release_On_adff0();  // 1417adff0
extern "C" char vtbl_141991b40[];
extern "C" char* DAT_1432593f8;
extern "C" int DAT_143259400;
namespace {
struct TagScope_1409db090 {
    unsigned old;
    __forceinline TagScope_1409db090(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409db090() {
        tls_memContext = old;
    }
};

struct RefPtr {
    char* ptr;
    __forceinline RefPtr(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_3*)p)->unk28[0]);
        }
        ptr = p;
    }
    __forceinline ~RefPtr() {
        char* p = ptr;
        if (p) {
            char* rc = (char*)&((Struct_ptr_a0_3*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct BaseArgs {
    void* vftable;
    __forceinline ~BaseArgs() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SingleObjectRefrHandleArgument : BaseArgs {
    RefPtr ref;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument(char* p, void* a_vm)
        : ref(p), vm(a_vm) {
        vftable = vtbl_141991b40;
    }
};
}
extern "C" unsigned long long sub_1409ba480(char* a, char* b);
extern "C" void sub_1409bbec0(SkyrimScript__ObjectBindPolicy* self, char* target);
extern "C" unsigned SkyrimVM_UnregisterObjectHandle(SkyrimVM* self, void* key);  // 1409da9f0
extern "C" int SkyrimScript_ObjectBindPolicy_HandleObjectDeletion(SkyrimScript__ObjectBindPolicy* self, unsigned long long key);  // 1409bc750
extern "C" char DAT_141991cc0[];
extern "C" char DAT_1432593b8[];
extern "C" char DAT_1432593c0[];
namespace {
struct MagicArgs {
    void* vt;
    void* a;
    void* b;
    MagicArgs(void* x, void* y) : vt(ActiveMagicEffectEventArguments_vftable), a(x), b(y) {}
    ~MagicArgs() { BSScript_IFunctionArguments_dtor((void**)this); }
};
}
extern "C" void BSFixedString_Release_On_ae000();  // 1417ae000
extern "C" char vtbl_141991c60[];
extern "C" char* DAT_143259408;
extern "C" int DAT_143259410;
namespace {
struct TagScope_1409db370 {
    unsigned old;
    __forceinline TagScope_1409db370(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409db370() {
        tls_memContext = old;
    }
};

struct ActorLocationChangeArguments {
    void* vftable;
    void* f08;
    void* f10;
    void* f18;

    __forceinline ActorLocationChangeArguments(void* a, void* b, void* c)
        : vftable(vtbl_141991c60), f08(a), f10(b), f18(c) {}
    __forceinline ~ActorLocationChangeArguments() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" void BSFixedString_Release_On_adf20();  // 1417adf20
extern "C" void BSFixedString_Release_On_adf70();  // 1417adf70
extern "C" char* DAT_143259428;
#define SkyrimVM_ProcessEvent_db6c0_guard (((Struct_SkyrimVM_ProcessEvent_db6c0_guard_g_SkyrimVM_ProcessEvent_db6c0_data*)(&g_SkyrimVM_ProcessEvent_db6c0_data))->unk08)
extern "C" char* DAT_143259438;
#define SkyrimVM_ProcessEvent_db6c0_guard_2 (((Struct_SkyrimVM_ProcessEvent_db6c0_guard_2_g_SkyrimVM_ProcessEvent_db6c0_data_2*)(&g_SkyrimVM_ProcessEvent_db6c0_data_2))->unk08)
namespace {
struct TagScope_1409db6c0 {
    unsigned old;
    __forceinline TagScope_1409db6c0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409db6c0() {
        tls_memContext = old;
    }
};

struct ZeroFunctionArguments_1409db6c0 {
    void* vftable;
    __forceinline ZeroFunctionArguments_1409db6c0() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409db6c0() {
        BSScript_ZeroFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" void SkyrimVM_SendOnCellLoadEvents(void* self, void* arg);  // 1409eac20
extern "C" void BSFixedString_Release_On_ae020();  // 1417ae020
extern "C" char vtbl_141991cf0[];
extern "C" char* DAT_143259448;
extern "C" int DAT_143259450;
namespace {
struct TagScope_1409db950 {
    unsigned old;
    __forceinline TagScope_1409db950(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_1409db950() { tls_memContext = old; }
};
struct CombatStateArgs {  // retail rsp+0x38: vtable, target actor, state, vm
    void* vftable;
    char* target;
    int state;
    void* vm;
    __forceinline ~CombatStateArgs() { BSScript_IFunctionArguments_dtor(&vftable); }
};
}
extern "C" unsigned long long sub_1409ba460(unsigned a, unsigned b);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BSFixedString_Release_On_ae320();  // 1417ae320
extern "C" void BSFixedString_Release_On_ae140();  // 1417ae140
extern "C" void BSFixedString_Release_On_ae150();  // 1417ae150
#define vtbl_141991c78 (vtbl_141991c60 + 0x18)
#define vtbl_141991c90 (vtbl_141991c60 + 0x30)
#define vtbl_1419915a0 (vtbl_141991560 + 0x40)
extern "C" char* DAT_143259478;
#define SkyrimVM_ProcessEvent_dbac0_guard (((Struct_SkyrimVM_ProcessEvent_dbac0_guard_g_strOnContainerChanged*)(&g_strOnContainerChanged))->unk08)
extern "C" char* DAT_143259488;
#define SkyrimVM_ProcessEvent_dbac0_guard_2 (((Struct_SkyrimVM_ProcessEvent_dbac0_guard_2_g_strOnItemRemoved*)(&g_strOnItemRemoved))->unk08)
extern "C" char* DAT_143259498;
#define SkyrimVM_ProcessEvent_dbac0_guard_3 (((Struct_SkyrimVM_ProcessEvent_dbac0_guard_3_g_strOnItemAdded*)(&g_strOnItemAdded))->unk08)
namespace {
struct ContainerChangedEventArguments {
    void* vftable;
    void* f08;
    void* f10;
    void* f18;
    __forceinline ContainerChangedEventArguments(void* a, void* b, void* c)
        : vftable(vtbl_141991c78), f08(a), f10(b), f18(c) {}
    __forceinline ~ContainerChangedEventArguments() { BSScript_IFunctionArguments_dtor(&vftable); }
};

struct ContainerEventArguments {
    void* vftable;
    void* f08;
    unsigned f10;
    void* f18;
    void* f20;
    void* f28;
    __forceinline ContainerEventArguments(void* a, unsigned b, void* c, void* d, void* e)
        : vftable(vtbl_141991c90), f08(a), f10(b), f18(c), f20(d), f28(e) {}
    __forceinline ~ContainerEventArguments() { BSScript_IFunctionArguments_dtor(&vftable); }
};

struct InventoryEventFilter {
    void* vftable;
    void* f08;
    void* f10;
    void* f18;
};
}
extern "C" void BSFixedString_Release_On_ae030();  // 1417ae030
extern "C" char vtbl_141991c48[];
extern "C" char* DAT_1432594c8;
extern "C" int DAT_1432594d0;
namespace {
struct TagScope_1409dc1f0 {
    unsigned old;
    __forceinline TagScope_1409dc1f0(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dc1f0() {
        tls_memContext = old;
    }
};

struct DestructionStageChangedArguments {
    void* vftable;
    void* event;
    void* vm;

    __forceinline DestructionStageChangedArguments(void* a_event, void* a_vm)
        : vftable(vtbl_141991c48), event(a_event), vm(a_vm) {}
    __forceinline ~DestructionStageChangedArguments() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" void BSFixedString_Release_On_ae040();  // 1417ae040
extern "C" char* DAT_1432594d8;
extern "C" int DAT_1432594e0;
namespace {
struct TagScope_1409dc350 {
    unsigned old;
    __forceinline TagScope_1409dc350(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dc350() {
        tls_memContext = old;
    }
};

struct ZeroFunctionArguments_1409dc350 {
    void* vftable;
    __forceinline ZeroFunctionArguments_1409dc350() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409dc350() {
        BSScript_ZeroFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" unsigned long long SkyrimScript_HandlePolicy_GetHandleForFormID(char* a);  // 1409ba420
extern "C" void SkyrimScript_Profiler_UnregisterObjectForProfile(char* a, unsigned long long b);  // 1409c3e40
extern "C" int DAT_143259580;
extern "C" int DAT_143259590;
extern "C" char DAT_143259578[];
extern "C" char DAT_143259588[];
extern "C" void BSFixedString_Release_On_ae1d0();  // 1417ae1d0
extern "C" void BSFixedString_Release_On_ae290();  // 1417ae290
extern "C" void BSFixedString_Release_On_ae050();  // 1417ae050
extern "C" char* DAT_143259598;
extern "C" int DAT_1432595a0;
extern "C" void* vtbl_141991bd0[];
namespace {
struct TagScope_1409dce00 {
    unsigned old;
    __forceinline TagScope_1409dce00(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dce00() {
        tls_memContext = old;
    }
};

struct HitArguments {
    void* vtbl;
    void* event;
    void* vm;
    __forceinline HitArguments(void* ev, void* v) : vtbl(vtbl_141991bd0), event(ev), vm(v) {}
    __forceinline ~HitArguments() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};
}
extern "C" void BSFixedString_Release_On_ae070();  // 1417ae070
extern "C" char* DAT_1432595b8;
extern "C" int DAT_1432595c0;
namespace {
struct TagScope_1409dd110 {
    unsigned old;
    __forceinline TagScope_1409dd110(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dd110() {
        tls_memContext = old;
    }
};

struct ZeroFunctionArguments_1409dd110 {
    void* vftable;
    __forceinline ZeroFunctionArguments_1409dd110() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409dd110() {
        BSScript_ZeroFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" void BSFixedString_Release_On_ae080();  // 1417ae080
extern "C" char vtbl_141991be8[];
extern "C" char* DAT_1432595c8;
extern "C" int DAT_1432595d0;
namespace {
struct TagScope_1409dd260 {
    unsigned old;
    __forceinline TagScope_1409dd260(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dd260() {
        tls_memContext = old;
    }
};

struct MagicEffectApplyArgs {
    void* vtbl;
    void* a2;
    void* vm;
    __forceinline MagicEffectApplyArgs(void* a2_, void* vm_)
        : vtbl(vtbl_141991be8), a2(a2_), vm(vm_) {}
    __forceinline ~MagicEffectApplyArgs() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};
}
extern "C" void BSFixedString_Release_On_ae090();  // 1417ae090
extern "C" char vtbl_141991c00[];
extern "C" char* DAT_1432595d8;
extern "C" int DAT_1432595e0;
namespace {
struct TagScope_1409dd3c0 {
    unsigned old;
    __forceinline TagScope_1409dd3c0(unsigned tag /* src: GUESS (medium) (TLS tag value 0x14) */) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dd3c0() {
        tls_memContext = old;
    }
};

struct MagicWardHitArgs {
    void* vtbl;
    void* a2;
    void* vm;
    __forceinline MagicWardHitArgs(void* a2_ /* src: GUESS (medium) (event args, *a2 is the hit form) */, void* vm_ /* src: GUESS (medium) (VM pointer) */)
        : vtbl(vtbl_141991c00), a2(a2_), vm(vm_) {}
    __forceinline ~MagicWardHitArgs() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};
}
extern "C" void BSFixedString_Release_On_adf30(void);  // 1417adf30
extern "C" void BSFixedString_Release_On_adf80(void);  // 1417adf80
extern "C" char DAT_1432595e8[];
extern "C" char DAT_1432595f8[];
extern "C" int DAT_1432595f0;
extern "C" int DAT_143259600;
extern "C" void BSFixedString_Release_On_ae210();  // 1417ae210
extern "C" void BSFixedString_Release_On_ae2e0();  // 1417ae2e0
extern "C" char* DAT_143259608;
extern "C" int DAT_143259610;
extern "C" char* DAT_143259618;
extern "C" int DAT_143259620;
namespace {
struct TagScope_1409dd6e0 {
    unsigned old;
    __forceinline TagScope_1409dd6e0(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_1409dd6e0() { tls_memContext = old; }
};

struct ZeroFunctionArguments_1409dd6e0 {
    void* vftable;
    __forceinline ZeroFunctionArguments_1409dd6e0() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409dd6e0() { BSScript_ZeroFunctionArguments_dtor(&vftable); }
};
}
extern "C" void BSFixedString_Release_On_ae1b0();  // 1417ae1b0
extern "C" void BSFixedString_Release_On_adf50();  // 1417adf50
extern "C" void BSFixedString_Release_On_adf10();  // 1417adf10
extern "C" char* DAT_143259628;
#define SkyrimVM_ProcessEvent_dd8e0_guard (((Struct_SkyrimVM_ProcessEvent_dd8e0_guard_g_strOnTranslationFailed*)(&g_strOnTranslationFailed))->unk08)
extern "C" char* DAT_143259638;
#define SkyrimVM_ProcessEvent_dd8e0_guard_2 (((Struct_SkyrimVM_ProcessEvent_dd8e0_guard_2_g_strOnTranslationComplete*)(&g_strOnTranslationComplete))->unk08)
extern "C" char* DAT_143259648;
#define SkyrimVM_ProcessEvent_dd8e0_guard_3 (((Struct_SkyrimVM_ProcessEvent_dd8e0_guard_3_g_strOnTranslationAlmostComplete*)(&g_strOnTranslationAlmostComplete))->unk08)
namespace {
struct ZeroFunctionArguments_1409dd8e0 {
    void* vftable;
    __forceinline ZeroFunctionArguments_1409dd8e0() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409dd8e0() { BSScript_ZeroFunctionArguments_dtor(&vftable); }
};
}
extern "C" void BSFixedString_Release_On_ae250(void);  // 1417ae250
extern "C" void BSFixedString_Release_On_adf40(void);  // 1417adf40
extern "C" int DAT_143259660;
extern "C" int DAT_143259670;
extern "C" char DAT_143259658[];
extern "C" char DAT_143259668[];
namespace {
struct OneArg {
    void* vt;
    void* p8;
    void* p10;
};
}
extern "C" bool SkyrimScript_FragmentSystem_GetPerkEntryFragment(void* self, unsigned key, unsigned short id, void* outName, void* p5);  // 1409b54d0
extern "C" void* vtbl_141991c18[];
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct TagScope_1409de150 {
    unsigned old;
    __forceinline TagScope_1409de150(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409de150() {
        tls_memContext = old;
    }
};

struct CallbackPtr {
    char* p;
    __forceinline CallbackPtr() : p(nullptr) {}
    __forceinline ~CallbackPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_CallbackPtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct RefrPtr {
    char* p;
    __forceinline RefrPtr(char* r) : p(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_20*)r)->unk28[0]);
        }
        p = r;
    }
    __forceinline ~RefrPtr() {
        if (p) {
            char* base = (char*)&((Struct_p_a0_20*)p)->unk08[24];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct ArgumentBase {
    void* vtbl;
    __forceinline ArgumentBase(void* v) : vtbl(v) {}
    __forceinline ~ArgumentBase() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};

struct PerkFragmentArguments : ArgumentBase {
    RefrPtr r1;
    RefrPtr r2;
    void* vm;
    __forceinline PerkFragmentArguments(char* p1, char* p2, void* v)
        : ArgumentBase(vtbl_141991c18), r1(p1), r2(p2), vm(v) {}
};
}
extern "C" void SkyrimScript_TranslateAndDispatchStoryEvent(void* a, void* b, void* c);  // 1409cfa60
namespace {
struct Hold {
    char* p;
    // refcount at +8; last release calls vtbl slot 0 (deleting dtor, flags=1)
    explicit Hold(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_a0_20*)p)->unk08[0]);
    }
    ~Hold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_p_a0_20*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" void sub_1409bc600(void* self, void* v);
extern "C" char DAT_141991d38[];
extern "C" char DAT_141840210[];
extern "C" char sub_1409b46e0(char* self /* src: GUESS (low) */, unsigned a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" char sub_1409b4500(char* self /* src: GUESS (low) */, unsigned a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */);
extern "C" void BSFixedString_Release_On_adfc0();  // 1417adfc0
extern "C" void* vtbl_1419914a0[];
extern "C" char* DAT_1432597b8;
extern "C" int DAT_1432597c0;
extern "C" unsigned _tls_index;
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct SleepStartEventFunctor {
    void** vftable;
    float startTime;
    float desiredStopTime;
    char* vm;

    __forceinline SleepStartEventFunctor(const float* ev, char* v)
        : vftable(vtbl_1419914a0), startTime(ev[0]), desiredStopTime(ev[1]), vm(v) {}
    __forceinline ~SleepStartEventFunctor() {
        BSScript_IFunctionArguments_dtor((void**)(&vftable));
    }
};

struct TagScope_1409df260 {
    unsigned old;
    __forceinline explicit TagScope_1409df260(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409df260() {
        tls_memContext = old;
    }
};

struct SetEntry {
    uint64_t key;
    uint64_t next;
};

}
extern "C" char vtbl_141991c30[];
extern "C" char* DAT_1432596c8;
extern "C" int DAT_1432596d0;
extern "C" void BSFixedString_Release_On_ae0b0();  // 1417ae0b0
namespace {
struct TagScope_1409df670 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1409df670(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_1409df670() { tls_memContext = old; }
};

struct SpellCastArguments {
    void* vt;  // src: GUESS (medium)
    void* a2;  // src: GUESS (low)
    void* vm;  // src: GUESS (low)
    __forceinline SpellCastArguments(void* p2, void* v) : vt(vtbl_141991c30), a2(p2), vm(v) {}
    __forceinline ~SpellCastArguments() { BSScript_IFunctionArguments_dtor(&vt); }
};
}
extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200
extern "C" bool sub_1409b3300(char* self, int key, volatile long** outRef);
extern "C" __int64 sub_1409b3420(__int64 self, int key, __int64 out);
extern "C" unsigned char sub_1409b3530(char* self, int key, void* out);
extern "C" void* EventCallbackAdapter_delete(void* self, char flags);  // 1409f06a0
namespace {

struct FixedStr_1409df7d0 {
    void* data;
    __forceinline FixedStr_1409df7d0(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStr_1409df7d0() {
        reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&data);
    }
};

struct HandleGuard {
    volatile long* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        BSScript_BoundScript_DecRef(reinterpret_cast<int*>(const_cast<long*>(p)));
    }
};

struct TagScope_1409df7d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409df7d0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409df7d0() {
        *slot = old;
    }
};

struct EventCallbackAdapter {
    void* vtbl;
    volatile long refCount;
    int pad;
    void* unk10;
    void* unk18;
    void* unk20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline EventCallbackAdapter(void* a_unk10, void* a_unk18) {
        refCount = 0;
        vtbl = vtbl_141991d38;
        unk10 = a_unk10;
        unk18 = a_unk18;
        if (a_unk18)
            _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((Struct_TESTopicInfoEvent_callback*)a_unk18)->unk08[0]));
        unk20 = nullptr;
    }
};

struct AdapterPtr {
    EventCallbackAdapter* p;
    __forceinline AdapterPtr(EventCallbackAdapter* a_p) : p(a_p) {
        if (a_p)
            _InterlockedIncrement(&a_p->refCount);
    }
    __forceinline ~AdapterPtr() {
        EventCallbackAdapter* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct ArgBase {
    void* vtbl;
    __forceinline ~ArgBase() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};

struct SingleObjectRefrHandleArgument_1409df7d0 : ArgBase {
    char* refr;
    void* vm;

    __forceinline SingleObjectRefrHandleArgument_1409df7d0(void* a_vm, char* a_refr) {
        vtbl = vtbl_141991b40;
        refr = a_refr;
        if (a_refr)
            _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((Struct_SingleObjectRefrHandleArgument_1409df7d0_a1*)a_refr)->unk28[0]));
        refr = a_refr;
        vm = a_vm;
    }
    __forceinline ~SingleObjectRefrHandleArgument_1409df7d0() {
        char* r = refr;
        if (r) {
            char* sub = r + 0x20;
            refs::Release((BSHandleRefObject*)sub);
        }
    }
};

}
extern "C" void BSFixedString_Release_On_adfe0(void);  // 1417adfe0
extern "C" char vtbl_141991d60[];
extern "C" char DAT_1419929b8[];
extern "C" char DAT_1432597d8[];
extern "C" int DAT_1432597e0;
namespace {
// stack object built at [rsp+0x28]: {vtable, BSFixedString, value, owner}
struct EventObj {
    void* vt;
    char* str;
    int val;
    long long owner;
};
}
extern "C" void SkyrimVM_ProcessQueuesWithinBudget(SkyrimVM* p, float f);  // 1409d8600
extern "C" unsigned long SkyrimVM_Freeze(SkyrimVM* self, unsigned char flag);  // 1409daee0
extern "C" void SkyrimVM_Update(char* self, float f);  // 1409d7450
extern "C" unsigned char SkyrimVM_IsCompletelyFrozen(SkyrimVM* self);  // 1409dafe0
extern "C" char DAT_141992210[];
extern "C" char DAT_141992440[];
extern "C" float DAT_141824814;
extern "C" void BSFixedString_Release_On_ae0a0();  // 1417ae0a0
extern "C" char vtbl_141991d20[];
extern "C" char* DAT_143259558;
extern "C" int DAT_143259560;
namespace {
struct TagScope_1409e0e80 {
    unsigned old;
    __forceinline TagScope_1409e0e80(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0e80() {
        tls_memContext = old;
    }
};

struct PlayerBowShotArguments {
    void* vftable;
    void* f08;
    void* f10;

    __forceinline PlayerBowShotArguments(void* a, void* b)
        : vftable(vtbl_141991d20), f08(a), f10(b) {}
    __forceinline ~PlayerBowShotArguments() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" char vtbl_1419920b8[];
extern "C" char* DAT_143259568;
extern "C" int DAT_143259570;
extern "C" void BSFixedString_Release_On_adfb0();  // 1417adfb0
namespace {
struct TagScope_1409e0ff0 {
    unsigned old;
    __forceinline TagScope_1409e0ff0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0ff0() {
        tls_memContext = old;
    }
};

struct SingleFloatArg {
    void* vftable;
    float val;
    unsigned pad;
    void* vm;
    __forceinline SingleFloatArg(float v, void* m) : vftable(vtbl_1419920b8), val(v), vm(m) {}
    __forceinline ~SingleFloatArg() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};
}
extern "C" char TESObjectREFR_HasAlias(long long);  // 1402e6a40
extern "C" void sub_1402e6a70(long long, void*);
extern "C" void MagicTarget_VisitEffects(long long, void*);  // 1405d2ed0
extern "C" void* vtbl_141991470[];
extern "C" void* vtbl_141991488[];
namespace {
typedef long long* (*Vf0)(void*);
typedef long long (*Vf1)(void*, int, void*);
struct TagScope_1409e3580 {
    unsigned old;
    __forceinline TagScope_1409e3580(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope_1409e3580() { tls_memContext = old; }
};
struct Functor {
    void* vtbl;
    char sub[8];
    void* p4;
    long long vm;
    void* p5;
};
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
namespace {
struct FunctorBlk {
    void* vt;
    char* arr;
};

__forceinline void rel_obj(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1)
        ((void (*)(char*))&operator_delete_sized)(p);
}
}
extern "C" void* DAT_143258ee8;
extern "C" void* DAT_143259048;
extern "C" void* DAT_1432590b0;
extern "C" void* DAT_143259130;
extern "C" void EmptyFunction_4fd80(...);  // 14014fd80
extern "C" void BSTHashMap_dtor_9c8f0(char* self);  // 14029c8f0
extern "C" void BSTScatterTable_Clear_afba0(void* self);  // 1409afba0
extern "C" void sub_1409ba710(char* self);
extern "C" unsigned int sub_1409bc510(char* self);
extern "C" void BSScatterTable_Clear_c2120(void* self);  // 1409c2120
extern "C" void SkyrimScript_QuestCallbackMgr_ClearScatterTables(void* self);  // 1409c7bc0
extern "C" unsigned int sub_1409cd910(char* a1);
extern "C" void ClearLookupTable_Thunk();  // 140a329a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {

struct TagScope_1409e3fb0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1409e3fb0(unsigned tag) {
        ptr = &tls_memContext;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1409e3fb0() {
        *ptr = old;
    }
};

struct SpinLockGuard_1409e3fb0 {
    volatile unsigned* lock;
    __forceinline SpinLockGuard_1409e3fb0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409e3fb0() {
        volatile unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefHolder {
    RefObj* p;
    __forceinline RefHolder() : p(nullptr) {}
    __forceinline ~RefHolder() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(SaveStorageWrapper* self, unsigned v);  // 1409b0ce0
extern "C" unsigned int SkyrimVM_ScriptUpdateSaveFunctor_call(void* ctx, void* elem);  // 1409e7290
extern "C" bool SkyrimVM_WaitingTimerSaveFunctor_call(void* self, void* a2x);  // 1409ea950
namespace {

struct SpinLockGuard_1409e4c90 {
    unsigned* lock;

    __forceinline explicit SpinLockGuard_1409e4c90(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }

    __forceinline ~SpinLockGuard_1409e4c90() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct Visitor1 {
    bool ok;
    char* stream;
    unsigned int v1;
    unsigned int v2;
    void* unk210;
};

struct Visitor2 {
    bool ok;
    char* stream;
    unsigned int v1;
    unsigned int v2;
    void* a2;
    void* unk210;
};

__forceinline bool WriteUInt32(char* s, unsigned int val) {
    if (s[0xC]) {
        val = _byteswap_ulong(val);
    }
    int err;
    if (s[0x18] && *(void**)(s + 0x10)) {
        err = BSStorage_PrepareStreamBuffer((Stream*)s, 4);
        if (!err) {
            char* buf = *(char**)(s + 0x10);
            **(unsigned int**)(buf + 0x10) = val;
            *(char**)(buf + 0x10) += 4;
        }
    } else {
        typedef int(__fastcall * WriteFn)(char*, unsigned int, unsigned int*);
        err = ((WriteFn)(*(const SkyrimScript__Store_vtbl**)s)->Write)(s, 4, &val);  // class: GUESS (confidence: low) (read, not recorded)
    }
    return err == 0;
}

}
extern "C" char BSTScatterTable_Insert_4f8c0(long long param_1, long long* param_2);  // 14014f8c0
extern "C" bool SkyrimScript_PathingCallbackMgr_LoadGame(char* self, BSMemStorage* stream);  // 1409c1f70
extern "C" long long SkyrimScript_SoundCallbackMgr_LoadGame(char* self, BSMemStorage* stream);  // 1409cd720
extern "C" bool sub_1409e7d00(SkyrimVM* self, BSMemStorage* reader, unsigned short a3, void* sink);
extern "C" void sub_140a329c0();
extern "C" void BSScript_IHandleReaderWriter_dtor(void** a);  // 14148fc10
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAllCallbacks(void* self);  // 1409bc0c0
extern "C" bool sub_1409e6290(SkyrimVM* self, BSMemStorage* stream, char* flag);
extern "C" bool sub_1409e6610(SkyrimVM* self, void* rw, BSMemStorage* stream);
extern "C" bool sub_1409e6b70(void* self, void* rw, BSMemStorage* stream);
extern "C" bool SkyrimScript_AnimCallbackMgr_LoadGame(void* self, void* rw, BSMemStorage* stream, char* flag);  // 1409af970
extern "C" bool sub_1409c7330(void* self, void* stream);
extern "C" void* vtbl_141990f98[];
namespace {

struct SaveFileHandleReaderWriter {
    void** vtbl;
    __forceinline SaveFileHandleReaderWriter() : vtbl(vtbl_141990f98) {}
    __forceinline ~SaveFileHandleReaderWriter() { BSScript_IHandleReaderWriter_dtor((void**)(&vtbl)); }
};

struct TagScope_1409e5840 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409e5840(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409e5840() {
        *slot = old;
    }
};

struct SpinLockGuard_1409e5840 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409e5840(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409e5840() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

__forceinline bool ReadU16(unsigned char* stream, unsigned short* out) {
    *out = 0;
    unsigned short tmp;
    int err = ((int (*)(void*, unsigned int, unsigned short*))(*(const SkyrimScript__Store_vtbl**)stream)->Read)(stream, 2, &tmp);  // class: GUESS (confidence: low) (read, not recorded)
    if (err != 0)
        return false;
    *out = tmp;
    if (stream[0xC])
        *out = _rotr16(*out, 8);
    return true;
}

__forceinline bool ReadU32(unsigned char* stream, volatile unsigned int* out) {
    *out = 0;
    unsigned int tmp;
    int err = ((int (*)(void*, unsigned int, unsigned int*))(*(const SkyrimScript__Store_vtbl**)stream)->Read)(stream, 4, &tmp);  // class: GUESS (confidence: low) (read, not recorded)
    if (err == 0) {
        *out = tmp;
        if (stream[0xC])
            *out = _byteswap_ulong(*out);
    }
    return err == 0;
}

}

// sub_1409d5760  name: SkyrimVM::SkyrimVM  // src: LE_MAP (??0SkyrimVM@@QAE@XZ, matched by unique string "Update budget: %fms (Extra tasklet budget: %fms,...")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409d5760: SkyrimVM constructor
char* SkyrimVM::Construct() {
    SKD_FN(1409d5760);
    Struct_1409d5760_self* self /* src: GUESS (high) */ = (Struct_1409d5760_self*)this;
    if ((&self->singleton) == nullptr)
        GameVM_pInstance = nullptr;
    else
        GameVM_pInstance = self;

    self->vtables.freezeQuery = vtbl_141990ee0;
    self->vtables.stackCallbackSaveInterface = vtbl_141990ef8;
    self->vtables.activateEvent = vtbl_141991040;
    self->vtables.activeEffectApplyRemoveEvent = vtbl_141991058;
    self->vtables.actorLocationChangeEvent = vtbl_141991070;
    self->vtables.bookReadEvent = vtbl_141991088;
    self->vtables.cellAttachDetachEvent = vtbl_1419910a0;
    self->vtables.cellFullyLoadedEvent = vtbl_1419910b8;
    self->vtables.combatEvent = vtbl_1419910d0;
    self->vtables.containerChangedEvent = vtbl_1419910e8;
    self->vtables.deathEvent = vtbl_141991100;
    self->vtables.destructionStageChangedEvent = vtbl_141991118;
    self->vtables.enterBleedoutEvent = vtbl_141991130;
    self->vtables.equipEvent = vtbl_141991148;
    self->vtables.formDeleteEvent = vtbl_141991160;
    self->vtables.furnitureEvent = vtbl_141935058;
    self->vtables.grabReleaseEvent = vtbl_141991178;
    self->vtables.hitEvent = vtbl_141991190;
    self->vtables.initScriptEvent = vtbl_1419911a8;
    self->vtables.loadGameEvent = vtbl_141905700;
    self->vtables.lockChangedEvent = vtbl_1419911c0;
    self->vtables.magicEffectApplyEvent = vtbl_1419911d8;
    self->vtables.magicWardHitEvent = vtbl_1419911f0;
    self->vtables.moveAttachDetachEvent = vtbl_141991208;
    self->vtables.objectLoadedEvent = vtbl_141991220;
    self->vtables.objectREFRTranslationEvent = vtbl_141991238;
    self->vtables.openCloseEvent = vtbl_14190fc50;
    self->vtables.packageEvent = vtbl_141991250;
    self->vtables.perkEntryRunEvent = vtbl_141991268;
    self->vtables.questInitEvent = vtbl_141991280;
    self->vtables.questStageEvent = vtbl_141991298;
    self->vtables.resetEvent = vtbl_1419912b0;
    self->vtables.resolveNPCTemplatesEvent = vtbl_1419912c8;
    self->vtables.sceneEvent = vtbl_1419912e0;
    self->vtables.sceneActionEvent = vtbl_1419912f8;
    self->vtables.scenePhaseEvent = vtbl_141991310;
    self->vtables.sellEvent = vtbl_141991328;
    self->vtables.sleepStartEvent = vtbl_14190fc68;
    self->vtables.sleepStopEvent = vtbl_14190fc80;
    self->vtables.spellCastEvent = vtbl_1418d0280;
    self->vtables.topicInfoEvent = vtbl_141991340;
    self->vtables.trackedStatsEvent = vtbl_141929628;
    self->vtables.trapHitEvent = vtbl_141991358;
    self->vtables.triggerEvent = vtbl_141991370;
    self->vtables.triggerEnterEvent = vtbl_141991388;
    self->vtables.triggerLeaveEvent = vtbl_1419913a0;
    self->vtables.uniqueIDChangeEvent = vtbl_1419913b8;
    self->vtables.switchRaceCompleteEvent = vtbl_1419913d0;
    self->vtables.amiiboTouchEvent = vtbl_1419913e8;
    self->vtables.amiiboForcedStopDetectionEvent = vtbl_141991400;
    self->vtables.playerBowShotEvent = vtbl_141991418;
    self->vtables.fastTravelEndEvent = vtbl_141991430;
    self->vtables.positionPlayerEvent = vtbl_1417f3e58;
    self->vtables.statsEvent = vtbl_141991448;

    SkyrimVMEventSource* eventSource = (SkyrimVMEventSource*)&self->sinks;
    BSTArrayHeapAllocator_ctor((char*)eventSource);
    BSTArrayBase_ctor((char*)&eventSource->sinksSize);
    BSTArrayHeapAllocator_ctor((char*)&eventSource->pendingRegisters);
    BSTArrayBase_ctor((char*)&eventSource->pendingRegistersSize);
    BSTArrayHeapAllocator_ctor((char*)&eventSource->pendingUnregisters);
    BSTArrayBase_ctor((char*)&eventSource->pendingUnregistersSize);
    eventSource->lock = 0;
    eventSource->notifying = 0;

    self->vtables.freezeQuery = vtbl_1419915b0;
    self->vtables.stackCallbackSaveInterface = vtbl_1419915c8;
    self->vtables.activateEvent = vtbl_1419915e8;
    self->vtables.activeEffectApplyRemoveEvent = vtbl_141991600;
    self->vtables.actorLocationChangeEvent = vtbl_141991618;
    self->vtables.bookReadEvent = vtbl_141991630;
    self->vtables.cellAttachDetachEvent = vtbl_141991648;
    self->vtables.cellFullyLoadedEvent = vtbl_141991660;
    self->vtables.combatEvent = vtbl_141991678;
    self->vtables.containerChangedEvent = vtbl_141991690;
    self->vtables.deathEvent = vtbl_1419916a8;
    self->vtables.destructionStageChangedEvent = vtbl_1419916c0;
    self->vtables.enterBleedoutEvent = vtbl_1419916d8;
    self->vtables.equipEvent = vtbl_1419916f0;
    self->vtables.formDeleteEvent = vtbl_141991708;
    self->vtables.furnitureEvent = vtbl_141991720;
    self->vtables.grabReleaseEvent = vtbl_141991738;
    self->vtables.hitEvent = vtbl_141991750;
    self->vtables.initScriptEvent = vtbl_141991768;
    self->vtables.loadGameEvent = vtbl_141991780;
    self->vtables.lockChangedEvent = vtbl_141991798;
    self->vtables.magicEffectApplyEvent = vtbl_1419917b0;
    self->vtables.magicWardHitEvent = vtbl_1419917c8;
    self->vtables.moveAttachDetachEvent = vtbl_1419917e0;
    self->vtables.objectLoadedEvent = vtbl_1419917f8;
    self->vtables.objectREFRTranslationEvent = vtbl_141991810;
    self->vtables.openCloseEvent = vtbl_141991828;
    self->vtables.packageEvent = vtbl_141991840;
    self->vtables.perkEntryRunEvent = vtbl_141991858;
    self->vtables.questInitEvent = vtbl_141991870;
    self->vtables.questStageEvent = vtbl_141991888;
    self->vtables.resetEvent = vtbl_1419918a0;
    self->vtables.resolveNPCTemplatesEvent = vtbl_1419918b8;
    self->vtables.sceneEvent = vtbl_1419918d0;
    self->vtables.sceneActionEvent = vtbl_1419918e8;
    self->vtables.scenePhaseEvent = vtbl_141991900;
    self->vtables.sellEvent = vtbl_141991918;
    self->vtables.sleepStartEvent = vtbl_141991930;
    self->vtables.sleepStopEvent = vtbl_141991948;
    self->vtables.spellCastEvent = vtbl_141991960;
    self->vtables.topicInfoEvent = vtbl_141991978;
    self->vtables.trackedStatsEvent = vtbl_141991990;
    self->vtables.trapHitEvent = vtbl_1419919a8;
    self->vtables.triggerEvent = vtbl_1419919c0;
    self->vtables.triggerEnterEvent = vtbl_1419919d8;
    self->vtables.triggerLeaveEvent = vtbl_1419919f0;
    self->vtables.uniqueIDChangeEvent = vtbl_141991a08;
    self->vtables.switchRaceCompleteEvent = vtbl_141991a20;
    self->vtables.amiiboTouchEvent = vtbl_141991a38;
    self->vtables.amiiboForcedStopDetectionEvent = vtbl_141991a50;
    self->vtables.playerBowShotEvent = vtbl_141991a68;
    self->vtables.fastTravelEndEvent = vtbl_141991a80;
    self->vtables.positionPlayerEvent = vtbl_141991a98;
    self->vtables.statsEvent = vtbl_141991ab0;

    void** vmSlot = (void**)&self->impl;
    *vmSlot = 0;

    BSScript_SimpleAllocMemoryPagePolicy_ctor(&self->memoryPagePolicy, iMinMemoryPageSize_Papyrus, iMaxMemoryPageSize_Papyrus, iMaxAllocatedMemoryBytes_Papyrus);

    BSScript__CompiledScriptLoader* scriptLoader = (BSScript__CompiledScriptLoader*)&self->scriptLoader;
    SkyrimScript__Logger* log = (SkyrimScript__Logger*)&self->logger;  // src: GUESS (medium) (logger passed to log writers)
    scriptLoader->CompiledScriptLoader(log, bLoadDebugInformation_Papyrus != 0, false);

    log->ErrorLogger();
    *(void**)log = vtbl_14198b170;
    BSFixedString_ctor_b0f90((char**)&log->logName, "Papyrus");
    BSFixedString_ctor_b0f90((char**)&log->logPath, "Logs/Script");
    log->log = 0;

    SkyrimScript__HandlePolicy* handlePolicy = (SkyrimScript__HandlePolicy*)&self->handlePolicy;
    (*(void**)handlePolicy) = vtbl_141990f30;
    handlePolicy->handleLock = 0;
    *(uint64_t*)&handlePolicy->handleRefCounts.capacity = 0;
    handlePolicy->handleRefCounts.good = 0;
    handlePolicy->handleRefCounts.sentinel = g_SkyrimVM_ctor_data_8;
    handlePolicy->handleRefCounts.entries = 0;
    *(uint64_t*)&handlePolicy->pendingPersistChanges.capacity = 0;
    handlePolicy->pendingPersistChanges.good = 0;
    handlePolicy->pendingPersistChanges.sentinel = g_SkyrimScript_HandlePolicy_UpdatePersistence_data;
    handlePolicy->pendingPersistChanges.entries = 0;

    SkyrimScript__ObjectBindPolicy* bindPolicy = (SkyrimScript__ObjectBindPolicy*)&self->objectBindPolicy;
    *(uint64_t*)&bindPolicy->attachedScriptsLock.owningThread = 0;
    *(uint64_t*)&bindPolicy->attachedScripts.capacity = 0;
    bindPolicy->attachedScripts.good = 0;
    bindPolicy->attachedScripts.sentinel = g_SkyrimVM_ctor_data_9;
    bindPolicy->attachedScripts.entries = 0;
    (*(void**)bindPolicy) = vtbl_141990fd0;
    *(uint64_t*)&bindPolicy->lock.owningThread = 0;
    *(uint16_t*)&bindPolicy->initializesImmediately = 0;
    bindPolicy->boundHandleTrackingStopped = 0;
    *(uint64_t*)&bindPolicy->waitingScripts.capacity = 0;
    bindPolicy->waitingScripts.good = 0;
    bindPolicy->waitingScripts.sentinel = g_SkyrimVM_ctor_data_7;
    bindPolicy->waitingScripts.entries = 0;
    BSTArrayHeapAllocator_ctor((char*)&bindPolicy->unfilledAliasHandles);
    BSTArrayBase_ctor((char*)&bindPolicy->unfilledAliasHandles.size);
    *(uint64_t*)&bindPolicy->boundHandles.capacity = 0;
    bindPolicy->boundHandles.good = 0;
    bindPolicy->boundHandles.sentinel = g_SkyrimVM_ctor_data;
    bindPolicy->boundHandles.entries = 0;

    void** storeSlot = (void**)&self->scriptStore;
    *storeSlot = 0;

    sub_1409b2a80(&self->fragmentSystem);

    SkyrimScript__Profiler* profiler = (SkyrimScript__Profiler*)&self->profiler;
    (*(void**)profiler) = vtbl_14198c2e0;
    *(uint64_t*)&profiler->lock.owningThread = 0;
    *(uint64_t*)&profiler->stackLogs.capacity = 0;
    profiler->stackLogs.good = 0;
    profiler->stackLogs.sentinel = g_SkyrimVM_ctor_data_6;
    profiler->stackLogs.entries = 0;
    *(uint64_t*)&profiler->scriptLogs.capacity = 0;
    profiler->scriptLogs.good = 0;
    profiler->scriptLogs.sentinel = g_SkyrimVM_ctor_data_5;
    profiler->scriptLogs.entries = 0;
    *(uint64_t*)&profiler->objectLogs.capacity = 0;
    profiler->objectLogs.good = 0;
    profiler->objectLogs.sentinel = g_SkyrimVM_ctor_data_4;
    profiler->objectLogs.entries = 0;
    Struct_1409d5760_v5_timer* v5_timer = (Struct_1409d5760_v5_timer*)&profiler->timer;
    v5_timer->unk00 = 0;
    v5_timer->unk24 = 0;
    v5_timer->unk38 = 0;
    sub_140ce8350((char*)v5_timer, 0);

    BSScript__ISavePatcherInterface* savePatcher = (BSScript__ISavePatcherInterface*)&self->savePatcher;
    *(void**)savePatcher = vtbl_14198cae0;
    self->frozenLock = 0;
    self->isFrozen = 0;
    *(uint64_t*)&((SkyrimVM*)self)->currentVMTimeLock = 0;
    *(uint64_t*)&((SkyrimVM*)self)->queuedWaitEventLock = 0;
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_ctor((char*)&self->queuedWaitCalls, 0);
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_ctor((char*)&self->queuedWaitMenuModeCalls, 0);
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_ctor((char*)&self->queuedWaitGameCalls, 0);
    self->queuedLOSEventCheckLock = 0;
    BSTArrayHeapAllocator_ctor((char*)&self->queuedLOSEventChecks);
    BSTArrayBase_ctor((char*)&self->queuedLOSCheckCount);
    *(uint64_t*)&((SkyrimVM*)self)->queuedOnUpdateEventLock = 0;
    sub_1409ebfe0((char*)&self->queuedOnUpdateEvents, 0);
    sub_1409ebfe0((char*)&self->queuedOnUpdateGameEvents, 0);
    this->hasUpdated = 0;
    *(uint64_t*)&((SkyrimVM*)self)->registeredSleepEventsLock = 0;
    *(uint64_t*)&((SkyrimVM*)self)->registeredSleepEvents.capacity = 0;
    this->registeredSleepEvents.good = 0;
    (*(clib::BSTScatterTable*)&this->hasUpdated).entries = g_SkyrimVM_ctor_data;
    (*(clib::BSTScatterTable*)&this->registeredSleepEvents.entries).pad00 = 0;
    self->registeredStatsEventsLock = 0;
    *(uint64_t*)&((SkyrimVM*)self)->registeredStatsEvents.capacity = 0;
    this->registeredStatsEvents.good = 0;
    (*(clib::BSTScatterTable*)&this->registeredSleepEvents.entries).entries = g_SkyrimVM_ctor_data;
    this->registeredStatsEvents.entries = nullptr;

    BSTStaticFreeList* functorPool = (BSTStaticFreeList*)&self->renderSafeFunctorPool;
    functorPool->Construct_1409ec060();
    BSTCommonLLMessageQueue* renderQueue = (BSTCommonLLMessageQueue*)&((SkyrimVM*)self)->renderSafeFunctorQueue1;
    renderQueue->lock = 0;
    (*(void**)renderQueue) = vtbl_141991560;
    renderQueue->freeList = functorPool;
    renderQueue->head = 0;
    renderQueue->tail = &renderQueue->head;

    BSTStaticFreeList* q2_pool = (BSTStaticFreeList*)&((SkyrimVM*)self)->renderSafeFunctorPool2;
    q2_pool->Construct_1409ec060();
    BSTCommonLLMessageQueue* writeRenderQueue = (BSTCommonLLMessageQueue*)&((SkyrimVM*)self)->renderSafeFunctorQueue2;
    writeRenderQueue->lock = 0;
    (*(void**)writeRenderQueue) = vtbl_141991560;
    writeRenderQueue->freeList = q2_pool;
    writeRenderQueue->head = 0;
    writeRenderQueue->tail = &writeRenderQueue->head;

    BSTStaticFreeList* q3_pool = (BSTStaticFreeList*)&((SkyrimVM*)self)->postRenderFunctorPool1;
    q3_pool->Construct_1409ec060();
    BSTCommonLLMessageQueue* postRenderReadQueue = (BSTCommonLLMessageQueue*)&((SkyrimVM*)self)->postRenderFunctorQueue1;
    postRenderReadQueue->lock = 0;
    (*(void**)postRenderReadQueue) = vtbl_141991560;
    postRenderReadQueue->freeList = q3_pool;
    postRenderReadQueue->head = 0;
    postRenderReadQueue->tail = &postRenderReadQueue->head;

    BSTStaticFreeList* q4_pool = (BSTStaticFreeList*)&((SkyrimVM*)self)->postRenderFunctorPool2;
    q4_pool->Construct_1409ec060();
    BSTCommonLLMessageQueue* postRenderWriteQueue = (BSTCommonLLMessageQueue*)&((SkyrimVM*)self)->postRenderFunctorQueue2;
    postRenderWriteQueue->lock = 0;
    (*(void**)postRenderWriteQueue) = vtbl_141991560;
    postRenderWriteQueue->freeList = q4_pool;
    postRenderWriteQueue->head = 0;
    postRenderWriteQueue->tail = &postRenderWriteQueue->head;

    *(uint64_t*)&this->renderSafeQueueLock = 0;
    this->renderSafeQueueToReadFrom = renderQueue;
    this->renderSafeQueueToWriteTo = writeRenderQueue;
    *(uint64_t*)&this->postRenderQueueLock = 0;
    this->postRenderQueueToReadFrom = postRenderReadQueue;
    *(void**)&(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00 = postRenderWriteQueue;
    self->userLogMapLock = 0;
    *(uint64_t*)&((SkyrimVM*)self)->userLogMap.capacity = 0;
    this->userLogMap.good = 0;
    (*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).entries = g_SkyrimVM_ctor_data_3;
    this->userLogMap.entries = nullptr;
    self->currentVMOverstressTimeLock = 0;
    this->currentVMOverstressTime = 0;
    self->InventoryEventFilterMapLock = 0;
    *(uint64_t*)&((SkyrimVM*)self)->InventoryEventFilterMap.capacity = 0;
    this->InventoryEventFilterMap.good = 0;
    (*(clib::BSTScatterTable*)&this->currentVMOverstressTime).entries = g_SkyrimVM_ctor_data_2;
    this->InventoryEventFilterMap.entries = nullptr;

    unsigned int startTime = appTimer;
    this->lastVMStackDumpTime = startTime;
    (*(clib::BSSpinLock*)&this->currentVMTime).owningThread = startTime;
    this->currentVMGameTime = startTime;
    (*(clib::BSSpinLock*)&this->currentVMTime).lockCount = startTime;
    this->currentVMDaysPassed = 0;

    SkyrimScript__Profiler* activeProfiler = (SkyrimScript__Profiler*)(bEnableProfiling_Papyrus ? (__int64)profiler : 0);

    TagScope tagScope(0x14);

    if (BSScript_CreateVirtualMachine(
            (__int64*)vmSlot,
            &self->saveLoadInterface,
            &self->debugInterface,
            (__int64)log,
            (__int64)&self->memoryPagePolicy,
            (__int64)handlePolicy,
            (__int64)bindPolicy,
            (__int64)self,
            (__int64)&self->vtables.stackCallbackSaveInterface,
            (__int64)activeProfiler,
            (__int64)savePatcher)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        SkyrimScript__Store* newStore = (SkyrimScript__Store*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        SkyrimScript__Store* storeRef = newStore;
        if (newStore) {
            newStore->_refCount = 0;
            newStore->swapBytes = 0;
            newStore->streamBuffer = 0;
            newStore->useStreamBuffer = 0;
            (*(void**)newStore) = vtbl_14198cf18;
            newStore->filePosition = 0;
            newStore->stream = 0;
            void* const* emptyName = (void* const*)InputEvent_QUserEvent_7eed0();
            BSFixedString_ctor_b1040((void**)&storeRef->relPath, emptyName);
            *(uint16_t*)&storeRef->hasOpenFile = 0x100;
        } else {
            storeRef = nullptr;
        }
        if (storeRef)
            _InterlockedIncrement((volatile long*)&storeRef->_refCount);
        __int64 oldStore = (long long)*storeSlot;
        if ((__int64)storeRef != oldStore) {
            if (storeRef)
                _InterlockedIncrement((volatile long*)&storeRef->_refCount);
            *(long long*)storeSlot = (__int64)storeRef;
            if (oldStore && _InterlockedExchangeAdd((volatile long*)&((Struct_1409d5760_v27*)oldStore)->refCount[0], -1) == 1)
                ((PolymorphicObject*)oldStore)->DeletingDtor(1);
        }
        if (storeRef && _InterlockedExchangeAdd((volatile long*)&storeRef->_refCount, -1) == 1)
            ((void (*)(char*, unsigned int))(*(SkyrimScript__Store_vtbl**)storeRef)->__vecDelDtor)((char*)storeRef, 1);

        ((BSScript__ILoader*)scriptLoader)->SetScriptStore(storeSlot);
        ((BSScript__IVirtualMachine*)(*vmSlot))->SetLoader(scriptLoader);
        SkyrimScript_BindSkyrimToScript(vmSlot);
        SkyrimVM_RegisterForAllGameEvents((long long)self);
        ((BSScript__IVirtualMachine*)(*vmSlot))->RegisterForStatsEvent(&self->vtables.statsEvent);
        Struct_1409d5760_v19* eventHolder = (Struct_1409d5760_v19*)ScriptEventSourceHolder::GetSingleton();
        sub_1409f3890((char*)&eventHolder->initScriptEventSource, (long long)&self->vtables.initScriptEvent);

        char Buffer[1096];
        crt_sprintf_s_18990(
            Buffer,
            0x400,
            "Update budget: %fms (Extra tasklet budget: %fms, Load screen budget: %fms)",
            (double)fUpdateBudgetMS_Papyrus,
            (double)fExtraTaskletBudgetMS_Papyrus,
            (double)fPostLoadUpdateTimeMS_Papyrus);
        log->RecordError(Buffer, 0);

        crt_sprintf_s_18990(
            Buffer,
            0x400,
            "Memory page: %d (min) %d (max) %d (max total)",
            iMinMemoryPageSize_Papyrus,
            iMaxMemoryPageSize_Papyrus,
            iMaxAllocatedMemoryBytes_Papyrus);
        log->RecordError(Buffer, 0);

        LoadScriptArchiveOrder((long long)*vmSlot);
    } else {
        __int64 failedVm = (long long)*vmSlot;
        if (failedVm) {
            *vmSlot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((BSScript__Internal__VirtualMachine*)failedVm)->_refCount, -1) == 1)
                ((PolymorphicObject*)failedVm)->DeletingDtor(1);
        }
        this->saveLoadInterface = nullptr;
        log->RecordError("Unable to initialize script virtual machine", 2);
    }

    return (char*)self;
}

// sub_1409d6580  name: SkyrimVM::~SkyrimVM  // src: LE_MAP (??1SkyrimVM@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 12.2)
// sub_1409d6580 (SkyrimSE.exe 1.7.104.0) -- SkyrimVM::~SkyrimVM, reconstructed from the retail asm
void SkyrimVM::Destruct() {
    SKD_FN(1409d6580);
    EHGuard eh;

    SkyrimVMVtables* vtables = (SkyrimVMVtables*)this;
    vtables->freezeQuery = vtbl_1419915b0;
    vtables->stackCallbackSaveInterface = vtbl_1419915c8;
    vtables->activateEvent = vtbl_1419915e8;
    vtables->activeEffectApplyRemoveEvent = vtbl_141991600;
    vtables->actorLocationChangeEvent = vtbl_141991618;
    vtables->bookReadEvent = vtbl_141991630;
    vtables->cellAttachDetachEvent = vtbl_141991648;
    vtables->cellFullyLoadedEvent = vtbl_141991660;
    vtables->combatEvent = vtbl_141991678;
    vtables->containerChangedEvent = vtbl_141991690;
    vtables->deathEvent = vtbl_1419916a8;
    vtables->destructionStageChangedEvent = vtbl_1419916c0;
    vtables->enterBleedoutEvent = vtbl_1419916d8;
    vtables->equipEvent = vtbl_1419916f0;
    vtables->formDeleteEvent = vtbl_141991708;
    vtables->furnitureEvent = vtbl_141991720;
    vtables->grabReleaseEvent = vtbl_141991738;
    vtables->hitEvent = vtbl_141991750;
    vtables->initScriptEvent = vtbl_141991768;
    vtables->loadGameEvent = vtbl_141991780;
    vtables->lockChangedEvent = vtbl_141991798;
    vtables->magicEffectApplyEvent = vtbl_1419917b0;
    vtables->magicWardHitEvent = vtbl_1419917c8;
    vtables->moveAttachDetachEvent = vtbl_1419917e0;
    vtables->objectLoadedEvent = vtbl_1419917f8;
    vtables->objectREFRTranslationEvent = vtbl_141991810;
    vtables->openCloseEvent = vtbl_141991828;
    vtables->packageEvent = vtbl_141991840;
    vtables->perkEntryRunEvent = vtbl_141991858;
    vtables->questInitEvent = vtbl_141991870;
    vtables->questStageEvent = vtbl_141991888;
    vtables->resetEvent = vtbl_1419918a0;
    vtables->resolveNPCTemplatesEvent = vtbl_1419918b8;
    vtables->sceneEvent = vtbl_1419918d0;
    vtables->sceneActionEvent = vtbl_1419918e8;
    vtables->scenePhaseEvent = vtbl_141991900;
    vtables->sellEvent = vtbl_141991918;
    vtables->sleepStartEvent = vtbl_141991930;
    vtables->sleepStopEvent = vtbl_141991948;
    vtables->spellCastEvent = vtbl_141991960;
    vtables->topicInfoEvent = vtbl_141991978;
    vtables->trackedStatsEvent = vtbl_141991990;
    vtables->trapHitEvent = vtbl_1419919a8;
    vtables->triggerEvent = vtbl_1419919c0;
    vtables->triggerEnterEvent = vtbl_1419919d8;
    vtables->triggerLeaveEvent = vtbl_1419919f0;
    vtables->uniqueIDChangeEvent = vtbl_141991a08;
    vtables->switchRaceCompleteEvent = vtbl_141991a20;
    vtables->amiiboTouchEvent = vtbl_141991a38;
    vtables->amiiboForcedStopDetectionEvent = vtbl_141991a50;
    vtables->playerBowShotEvent = vtbl_141991a68;
    vtables->fastTravelEndEvent = vtbl_141991a80;
    vtables->positionPlayerEvent = vtbl_141991a98;
    vtables->statsEvent = vtbl_141991ab0;

    // Raise the TLS allocation tag for the teardown, restored before the final releases.
    unsigned* tlsSlot = &tls_memContext;  // src: GUESS (medium)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x14;

    if (bEnableProfiling_Papyrus) {
        SkyrimScript__Profiler* member5a0 = (SkyrimScript__Profiler*)&this->profiler;  // src: GUESS (low)
        if (member5a0)
            member5a0->Clear();
    }

    SkyrimVM_UnregisterScriptEventSinks(this);

    BSScript__IVirtualMachine* vmRef = this->impl;  // src: GUESS (medium)
    ((void (*)(void*, void*))(*(BSScript__IVirtualMachine_vtbl**)vmRef)->UnregisterForStatsEvent)(vmRef, &(*(void**)&static_cast<BSTEventSinkT<BSScript__StatsEvent>&>(*this)));

    Struct_1409d6580_holder* holder = (Struct_1409d6580_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    sub_1409f8f30(&holder->initScriptEventSource, &vtables->initScriptEvent);

    // Release each 0x18-byte entry that still holds an object, then reset the count.
    Struct_1409d6580_entries* entries = (Struct_1409d6580_entries*)this->userLogMap.entries;  // src: GUESS (medium)
    uint32_t entryCount;  // src: GUESS (medium)
    if (entries) {
        entryCount = this->userLogMap.capacity;
        if (entryCount) {
            do {
                --entryCount;
                if (entries->next) {
                    void* obj = entries->userLog;  // src: GUESS (low)
                    if (obj)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    entries->next = 0;
                    BSFixedString_Release((clib::BSFixedString*)entries);
                }
                ++entries;
            } while (entryCount);
            entryCount = this->userLogMap.capacity;
        }
    } else {
        this->userLogMap.capacity = 0;
        entryCount = 0;
    }
    this->userLogMap.free = entryCount;
    this->userLogMap.good = entryCount;

    GameScript_CleanupAllBindings(&this->impl);
    this->saveLoadInterface = 0;

    // Drop the 0x210 ref-counted object; delete it when the count reaches zero.
    BSScript__IVirtualMachine* refObj210 = this->impl;  // src: GUESS (medium)
    if (refObj210) {
        this->impl = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj210->_refCount, -1) == 1)
            ((PolymorphicObject*)refObj210)->DeletingDtor(1);
    }

    *tlsSlot = oldTag;

    sub_1409eb710((char*)((Struct_1409d6580_this*)this)->inventoryFilterMap, EmptyFunction_f1930, true);
    ClearAndFreeEntryArray_eca40((char*)((Struct_1409d6580_this*)this)->userLogMap);
    BSTCommonLLMessageQueue_dtor((volatile long*)&this->postRenderFunctorQueue2);

    this->postRenderFunctorPool2.unk00 = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1409d6580_this*)this)->postRenderFunctors2, 0x10, 0x200, EmptyFunction_ec880);
    this->postRenderFunctorPool2.unk00 = vtbl_1419914d0;
    BSTCommonLLMessageQueue_dtor((volatile long*)&this->postRenderFunctorQueue1);

    this->postRenderFunctorPool1.unk00 = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1409d6580_this*)this)->postRenderFunctors, 0x10, 0x200, EmptyFunction_ec880);
    this->postRenderFunctorPool1.unk00 = vtbl_1419914d0;
    BSTCommonLLMessageQueue_dtor((volatile long*)&this->renderSafeFunctorQueue2);

    this->renderSafeFunctorPool2.unk00 = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1409d6580_this*)this)->renderSafeFunctors2, 0x10, 0x200, EmptyFunction_ec880);
    this->renderSafeFunctorPool2.unk00 = vtbl_1419914d0;
    BSTCommonLLMessageQueue_dtor((volatile long*)&this->renderSafeFunctorQueue1);

    this->renderSafeFunctorPool1.unk00 = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1409d6580_this*)this)->renderSafeFunctors, 0x10, 0x200, EmptyFunction_ec880);
    this->renderSafeFunctorPool1.unk00 = vtbl_1419914d0;

    BSTHashMap_Clear_4fa20((char*)((Struct_1409d6580_this*)this)->registeredStatsEvents);
    BSTHashMap_Clear_4fa20((char*)((Struct_1409d6580_this*)this)->registeredSleepEvents);
    ReleaseRefCountedArrayEntries_ec340((void**)&this->queuedOnUpdateGameEvents);
    ReleaseRefCountedArrayEntries_ec340((void**)&this->queuedOnUpdateEvents);
    ReleaseRefCountedArray_ec2a0((volatile long***)&this->queuedLOSEventChecks);
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_dtor((void**)&this->queuedWaitGameCalls);
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_dtor((void**)&this->queuedWaitMenuModeCalls);
    BSTArray_SkyrimVM_WaitCall_BSTArrayHeapAllocator_dtor((void**)&this->queuedWaitCalls);
    SkyrimScript_SavePatcher_dtor((void**)&this->savePatcher);
    SkyrimScript_Profiler_dtor_c3200((void**)&this->profiler);
    BigObj_dtor(&this->fragmentSystem);

    Struct_1409d6580_refObj480* refObj480 = (Struct_1409d6580_refObj480*)this->scriptStore;  // src: GUESS (medium)
    if (refObj480 && _InterlockedExchangeAdd((volatile long*)&refObj480->refCount, -1) == 1)
        ((PolymorphicObject*)refObj480)->DeletingDtor(1);

    SkyrimScript_ObjectBindPolicy_ReleaseMembers(&this->objectBindPolicy);
    this->handlePolicy.__vftable = vtbl_141990f30;
    BSTHashMap_unsigned_int64_bool_dtor(((Struct_1409d6580_this*)this)->pendingPersistChanges);
    BSTHashMap_unsigned_int64_unsigned_int_dtor((char*)((Struct_1409d6580_this*)this)->handleRefCounts);
    this->handlePolicy.__vftable = vtbl_141990d88;
    SkyrimScript_Logger_dtor(&this->logger);
    CompiledScriptLoader_StringTable_dtor((Tbl*)((Struct_1409d6580_this*)this)->stringTable);

    Struct_1409d6580_refObj260* refObj260 = (Struct_1409d6580_refObj260*)this->scriptLoader.scriptStore;  // src: GUESS (medium)
    if (refObj260 && _InterlockedExchangeAdd((volatile long*)&refObj260->refCount, -1) == 1)
        ((PolymorphicObject*)refObj260)->DeletingDtor(1);

    this->scriptLoader.__vftable = vtbl_141990e48;
    BSScript_IMemoryPagePolicy_dtor_a3bf0((void**)&this->memoryPagePolicy);

    BSScript__IVirtualMachine* refObj210Again = this->impl;  // src: GUESS (medium)
    if (refObj210Again && _InterlockedExchangeAdd((volatile long*)&refObj210Again->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj210Again)->DeletingDtor(1);

    sub_1409ec7b0((char*)&this->sinks);

    vtables->statsEvent = vtbl_141991448;
    vtables->positionPlayerEvent = vtbl_1417f3e58;
    vtables->fastTravelEndEvent = vtbl_141991430;
    vtables->playerBowShotEvent = vtbl_141991418;
    vtables->amiiboForcedStopDetectionEvent = vtbl_141991400;
    vtables->amiiboTouchEvent = vtbl_1419913e8;
    vtables->switchRaceCompleteEvent = vtbl_1419913d0;
    vtables->uniqueIDChangeEvent = vtbl_1419913b8;
    vtables->triggerLeaveEvent = vtbl_1419913a0;
    vtables->triggerEnterEvent = vtbl_141991388;
    vtables->triggerEvent = vtbl_141991370;
    vtables->trapHitEvent = vtbl_141991358;
    vtables->trackedStatsEvent = vtbl_141929628;
    vtables->topicInfoEvent = vtbl_141991340;
    vtables->spellCastEvent = vtbl_1418d0280;
    vtables->sleepStopEvent = vtbl_14190fc80;
    vtables->sleepStartEvent = vtbl_14190fc68;
    vtables->sellEvent = vtbl_141991328;
    vtables->scenePhaseEvent = vtbl_141991310;
    vtables->sceneActionEvent = vtbl_1419912f8;
    vtables->sceneEvent = vtbl_1419912e0;
    vtables->resolveNPCTemplatesEvent = vtbl_1419912c8;
    vtables->resetEvent = vtbl_1419912b0;
    vtables->questStageEvent = vtbl_141991298;
    vtables->questInitEvent = vtbl_141991280;
    vtables->perkEntryRunEvent = vtbl_141991268;
    vtables->packageEvent = vtbl_141991250;
    vtables->openCloseEvent = vtbl_14190fc50;
    vtables->objectREFRTranslationEvent = vtbl_141991238;
    vtables->objectLoadedEvent = vtbl_141991220;
    vtables->moveAttachDetachEvent = vtbl_141991208;
    vtables->magicWardHitEvent = vtbl_1419911f0;
    vtables->magicEffectApplyEvent = vtbl_1419911d8;
    vtables->lockChangedEvent = vtbl_1419911c0;
    vtables->loadGameEvent = vtbl_141905700;
    vtables->initScriptEvent = vtbl_1419911a8;
    vtables->hitEvent = vtbl_141991190;
    vtables->grabReleaseEvent = vtbl_141991178;
    vtables->furnitureEvent = vtbl_141935058;
    vtables->formDeleteEvent = vtbl_141991160;
    vtables->equipEvent = vtbl_141991148;
    vtables->enterBleedoutEvent = vtbl_141991130;
    vtables->destructionStageChangedEvent = vtbl_141991118;
    vtables->deathEvent = vtbl_141991100;
    vtables->containerChangedEvent = vtbl_1419910e8;
    vtables->combatEvent = vtbl_1419910d0;
    vtables->cellFullyLoadedEvent = vtbl_1419910b8;
    vtables->cellAttachDetachEvent = vtbl_1419910a0;
    vtables->bookReadEvent = vtbl_141991088;
    vtables->actorLocationChangeEvent = vtbl_141991070;
    vtables->activeEffectApplyRemoveEvent = vtbl_141991058;
    vtables->activateEvent = vtbl_141991040;

    BSScript_IStackCallbackSaveInterface_dtor((void**)(&static_cast<BSScript__IStackCallbackSaveInterface&>(*this)));
    BSScript_IFreezeQuery_dtor((void**)this);
    GameVM_pInstance = 0;
}

// sub_1409d7000  name: SkyrimVM::ReleaseRecursiveLock  // src: GUESS (confidence: medium) (checks owner TID at this+0x688, decrements recursion count, clears owner on last release, returns by)
// Recursive lock release at this+0x688 (owner TID at +0, count at +4); returns byte at this+0x690.
unsigned int SkyrimVM::ReleaseRecursiveLock() {
    SKD_FN(1409d7000);
    unsigned* lock = (unsigned*)&this->frozenLock;  // src: GUESS (medium) recursive lock: [0] owner TID, [1] count
    BSRecursiveLock_Lock(lock, 0);
    unsigned char flag = *(unsigned char*)&this->isFrozen;  // src: GUESS (low) byte at 0x690, returned to caller
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                // last recursion level: clear owner and drop the count
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                return (unsigned int)(unsigned char)(flag);
            }
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
    return (unsigned int)(unsigned char)(flag);
}

// sub_1409d7250  name: SkyrimVM::LoadStackCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSScript::IStackCallbackSaveInterface; the LE vtable of the class has the same number of slots and this function there)
// Event-callback adapter setup: validates state, lazily builds an EventCallbackAdapter, invokes the callback and swaps the held ref.
char SkyrimVM::LoadStackCallback(BSMemStorage* source /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* outRef /* src: GUESS (medium) */) {
    SKD_FN(1409d7250);
    unsigned char state = 0;  // src: GUESS (medium) result byte of source->Unk_02 query
    void* adapterRef[2];  // src: GUESS (medium) holder for the adapter ref
    unsigned char stateCopy;  // src: GUESS (medium) copy of state
    char result = 0;  // src: GUESS (medium) whether to publish the adapter
    _A0x025735f6__EventCallbackAdapter* adapter;  // src: GUESS (medium) EventCallbackAdapter instance
    BSScript__IVirtualMachine* saveLoad;  // src: GUESS (medium) saveLoadInterface copy
    BSScript__IVMSaveLoadInterface* debugIface;  // src: GUESS (medium) debugInterface copy

    if (((BSStorage*)source)->Read(1, &state))
        return 0;
    stateCopy = state;
    if (stateCopy >= 4)
        return 0;
    if (!stateCopy)
        return 1;
    // Lazily initialise the VM-side singleton once before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    adapter = (_A0x025735f6__EventCallbackAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    adapterRef[0] = adapter;
    if (adapter) {
        // Adapter layout: +0 vtable, +8 refcount, +0x10 owner (points into SkyrimVM at +0x3A0), +0x18/+0x20 held refs.
        adapter->_refCount = 0;
        *(void**)adapter = vtbl_141991d38;
        adapter->bindPolicy = &this->handlePolicy.unk40.entries;
        adapter->eventCallback = 0;
        adapter->objectToUnbind = 0;
    } else {
        adapter = 0;
    }
    saveLoad = (BSScript__IVirtualMachine*)*(void**)(bool*)&((SkyrimVM*)&((Struct_1409d7250_this*)this)[-1].unk00[0])->impl;
    debugIface = (BSScript__IVMSaveLoadInterface*)((SkyrimVM*)&((Struct_1409d7250_this*)this)[-1].unk00[0])->saveLoadInterface;
    // States 1 and 2..3 need the callback path; other states go straight to the query below.
    if (((stateCopy - 1) & 0xFD) != 0 || REFREventCallbacks_IEventCallback_LoadAndCreate(source, &adapter->eventCallback)) {
        if (stateCopy == 2 || (result = 1, stateCopy == 3)) {
            VarGuard g;
            result = BSScript_Variable_ReadVariable(g.d, source, debugIface, saveLoad, extra);
            unsigned* resultRef = BSScript_Variable_AsObjectReference((unsigned*)g.d);  // src: GUESS (low)
            BSScript__Object* newRef = (BSScript__Object*)*(void**)resultRef;  // src: GUESS (low)
            BSScript__Object* oldRef = (BSScript__Object*)adapter->objectToUnbind;  // src: GUESS (low)
            if (newRef != oldRef) {
                if (newRef)
                    BSScript_Object_IncRef((char*)newRef);  // src: GUESS (low)
                adapter->objectToUnbind = newRef;
                BSScript_Object_ReleaseAndFree((char*)oldRef);  // src: GUESS (low)
            }
        }
    } else {
        result = 0;
    }
    if (result) {
        adapterRef[0] = adapter;
        if (adapter)
            _InterlockedIncrement((volatile long*)&adapter->_refCount);
        sub_1409ed990((long long*)outRef, (long long*)adapterRef);
        if (adapter) {
            // Last reference dropped: release the adapter through its vtable.
            if (_InterlockedExchangeAdd((volatile long*)&adapter->_refCount, -1) == 1)
                ((PolymorphicObject*)adapter)->DeletingDtor(1);
        }
    }
    return result;
}

namespace vm_update {

struct DataLock {
    volatile long* const lock;
    __forceinline explicit DataLock(clib::BSSpinLock& itsLock) : lock((volatile long*)&itsLock) { BSRecursiveLock_Lock((unsigned*)lock, 0); }
    __forceinline ~DataLock() { SpinUnlock(lock); }
};
struct InlineLock {  // the same; the compiler put the function in here
    volatile long* const lock;
    __forceinline explicit InlineLock(clib::BSSpinLock& itsLock) : lock((volatile long*)&itsLock) { SpinLock(lock); }
    __forceinline ~InlineLock() { SpinUnlock(lock); }
};

struct AllocationTag {
    const unsigned old;
    __forceinline explicit AllocationTag(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~AllocationTag() { tls_memContext = old; }
};

struct Statistics {  // for the listeners
    unsigned int numUpdates;
    unsigned int numSightChecks;
    unsigned int numHandles;
    unsigned int memory;
};

struct Variable {  // BSScript::Variable
    unsigned long long type;
    unsigned long long value;
    __forceinline Variable() : type(0), value(0) {}
    __forceinline ~Variable() { BSScript_Variable_Cleanup(this); }
};

// A clock for real time, one that stands still in menus, and one for the time in the game
__forceinline void AdvanceClocks(SkyrimVM* vm, bool isFrozen) {
    const unsigned int kLongestStep = 166;  // milliseconds
    const DataLock lock(vm->currentVMTimeLock);
    const unsigned int now = appTimer, last = vm->currentVMTime;
    unsigned int step = 0;
    if (now < last) {
        char message[1024];
        crt_sprintf_s_18990(message, sizeof(message), "Negative time delta during VM update - clamping to 0. (Current: %u, Previous %u, Delta: %d)", now, last,
                            (int)(now - last));
        const int kWarning = 1;
        vm->impl->PostErrorToLogger_3(message, kWarning);
    } else {
        step = now - last < kLongestStep ? now - last : kLongestStep;
    }
    vm->currentVMTime = now;
    if (!isFrozen) {
        vm->currentVMGameTime += step;
        if (!Main_bInMenuMode && !g_Main_Swap_flag)
            vm->currentVMMenuModeTime += step;
    }
    const float kPerDay = 1000.0f;
    vm->currentVMDaysPassed = (int)(Calendar_GetDaysPassedExact(Calendar_pInstance) * kPerDay);
}

// The queues are heaps: the first one of an array is the one that is due first.
__forceinline void ReleaseMachine(BSScript__IVirtualMachine* vm) {
    if (vm && _InterlockedExchangeAdd((volatile long*)vm + 2, -1) == 1)
        ((PolymorphicObject*)vm)->DeletingDtor(1);
}

struct WaitCall {  // Utility.Wait of a script; src: COMMONLIB (SkyrimVM::WaitCall)
    unsigned int time;  // when it is over
    unsigned int stackID;
    BSScript__IVirtualMachine* vm;  // counted
    __forceinline WaitCall() : time(0), stackID(0), vm(nullptr) {}
    __forceinline ~WaitCall() { ReleaseMachine(vm); }
    __forceinline void operator=(const WaitCall& other) {
        time = other.time;
        stackID = other.stackID;
        BSScript__IVirtualMachine* const old = vm;
        if (other.vm == old)
            return;
        if (other.vm)
            _InterlockedIncrement((volatile long*)other.vm + 2);
        vm = other.vm;
        ReleaseMachine(old);
    }
};

// Takes the first call out of a queue if it is due.
__forceinline bool TakeDue(SkyrimVM* vm, clib::BSTArray<void>& queue, unsigned int now, WaitCall& call) {
    const InlineLock lock(vm->queuedWaitEventLock);
    if (!queue.size)
        return false;
    call = *(const WaitCall*)queue.data;
    if (call.time > now)
        return false;
    WaitCall* const calls = (WaitCall*)queue.data;
    if (queue.size == 1) {
        ReleaseMachine(calls->vm);
        BSTArrayBase_MoveItems(&queue.size, (char*)queue.data, 0, queue.size, 0, sizeof(WaitCall));
        --queue.size;
    } else if (queue.size) {
        char buffer[sizeof(WaitCall)];
        MemSwapViaTemp(calls, calls + (queue.size - 1), buffer, sizeof(WaitCall));
        ReleaseMachine(((WaitCall*)queue.data)[queue.size - 1].vm);
        --queue.size;
        HeapSiftDown(&queue, 0);
    }
    return true;
}

struct UpdateEvent {  // RegisterForUpdate of a script; src: COMMONLIB (SkyrimVM::UpdateDataEvent)
    volatile long refCount;
    bool isSingle;
    unsigned int time;  // when it is due
    unsigned int interval;
    unsigned long long handle;  // of the object with the script
};
static_assert(sizeof(UpdateEvent) == 0x18, "retail layout");

__forceinline void Release(UpdateEvent* event) {
    if (event && _InterlockedExchangeAdd(&event->refCount, -1) == 1)
        operator_delete_sized(event, sizeof(UpdateEvent));
}

struct UpdatePointer {
    UpdateEvent* p;
    __forceinline UpdatePointer() : p(nullptr) {}
    __forceinline ~UpdatePointer() { Release(p); }
    __forceinline void operator=(UpdateEvent* event) {
        UpdateEvent* const old = p;
        if (event == old)
            return;
        if (event)
            _InterlockedIncrement(&event->refCount);
        p = event;
        Release(old);
    }
};

// Takes the first event out of a queue if it is due, and puts it back with the next time if it repeats.
__forceinline bool TakeDue(SkyrimVM* vm, clib::BSTArray<void*>& queue, unsigned int now, UpdatePointer& event) {
    UpdateEvent**& events = (UpdateEvent**&)queue.data;
    if (!queue.size)
        return false;
    event = events[0];
    if (event.p->time > now)
        return false;
    if (queue.size == 1) {
        Release(events[0]);
        BSTArrayBase_MoveItems(&queue.size, (char*)events, 0, queue.size, 0, sizeof(void*));
        --queue.size;
    } else if (queue.size) {
        UpdateEvent* const first = events[0];
        events[0] = events[queue.size - 1];
        events[queue.size - 1] = first;
        Release(events[queue.size - 1]);
        --queue.size;
        BSTHeap_SiftDown(&queue, 0);
    }
    if (event.p->isSingle) {
        ((SkyrimScript__HandlePolicy*)&vm->handlePolicy)->ReleaseHandle(event.p->handle);  // class: GUESS (confidence: medium) (read, not recorded)
        return true;
    }
    event.p->time = event.p->interval + now;
    struct {
        const void* vtbl;
        void* array;
    } growing = {vtbl_1417e16e8, &queue};
    const unsigned int index = BSTArrayBase_AddUninitialized((unsigned*)&queue.size, &growing, queue.capacity, sizeof(void*));
    if (index != 0xFFFFFFFF) {
        events[index] = event.p;
        _InterlockedIncrement(&event.p->refCount);
        ScriptHeap_SiftUp(&queue, index);
    }
    return true;
}

__forceinline bool TakeDueUpdate(SkyrimVM* vm, unsigned int now, UpdatePointer& event, unsigned int& numUpdates) {
    const DataLock lock(vm->queuedOnUpdateEventLock);
    if (!numUpdates)
        numUpdates = vm->queuedOnUpdateEvents.size;
    return TakeDue(vm, vm->queuedOnUpdateEvents, now, event);
}

// None while the player sleeps or waits: they would come all at once.
__forceinline bool TakeDueGameTimeUpdate(SkyrimVM* vm, unsigned int now, UpdatePointer& event, unsigned int& numUpdates, bool& isCounted) {
    const DataLock lock(vm->queuedOnUpdateEventLock);
    if (!isCounted)
        numUpdates += vm->queuedOnUpdateGameEvents.size;
    isCounted = true;
    return !PlayerCharacter_IsSleepingorResting(g_pPlayer) && TakeDue(vm, vm->queuedOnUpdateGameEvents, now, event);
}

// Names of events: static
__forceinline void* OnUpdate() {
    if (SkyrimVM_Update_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_Update_guard);
        if (SkyrimVM_Update_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnUpdate, "OnUpdate");
            crt_atexit(BSFixedString_Release_On_ae160);
            crt_Init_thread_footer(&SkyrimVM_Update_guard);
        }
    }
    return &g_strOnUpdate;
}
__forceinline void* OnUpdateGameTime() {
    if (SkyrimVM_Update_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_Update_guard_2);
        if (SkyrimVM_Update_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnUpdateGameTime, "OnUpdateGameTime");
            crt_atexit(BSFixedString_Release_On_ae170);
            crt_Init_thread_footer(&SkyrimVM_Update_guard_2);
        }
    }
    return &g_strOnUpdateGameTime;
}

__forceinline void Send(SkyrimVM* vm, const UpdatePointer& event, void* name) {
    ZeroFunctionArguments none;
    vm->impl->SendEvent(event.p->handle, name, &none);
}

}  // namespace vm_update

// sub_1409d7450  name: SkyrimVM::Update  // src: LE_MAP (?Update@SkyrimVM@@QAEXM@Z, matched by unique string "Negative time delta during VM update - clamping ...")
// The scripts' part of a frame: the clocks go on, scripts that have waited long enough go on, OnUpdate events are sent; what is left of the time budget (in
// milliseconds) is for the virtual machine itself. locals: src: GUESS (confidence: high) (named from their use)
unsigned SkyrimVM::Update(float budget) {
    SKD_FN(1409d7450);
    using namespace vm_update;
    this->hasUpdated = true;
    const float kPartOfBudget = 0.89999998f, kLeastTime = 0.1f;
    if (!(budget > 0.0f)) budget = fUpdateBudgetMS_Papyrus * kPartOfBudget;
    const long long end = BSPrecisionTimer_GetTimer() + (long long)(BSPrecisionTimer_fFrequencyMS * budget);

    bool isFrozen;
    {
        const DataLock lock(this->frozenLock);
        isFrozen = *(const bool*)&this->isFrozen;
    }
    AdvanceClocks(this, isFrozen);
    if (!isFrozen) {
        const AllocationTag tag(0x14);
        const unsigned int now = SkyrimVM_GetTimeOutsideMenus(this);
        const unsigned int nowOutsideMenus = SkyrimVM_GetTimeIncludingMenus(this);
        const unsigned int nowInGame = SkyrimVM_GetCurrentVMDaysPassed(this);
        Statistics statistics = {};
        {
            WaitCall call;
            Variable nothing;
            while (TakeDue(this, this->queuedWaitCalls, now, call)) call.vm->ReturnFromLatent(call.stackID, &nothing);
            while (TakeDue(this, this->queuedWaitMenuModeCalls, nowOutsideMenus, call)) call.vm->ReturnFromLatent(call.stackID, &nothing);
            while (TakeDue(this, this->queuedWaitGameCalls, nowInGame, call)) call.vm->ReturnFromLatent(call.stackID, &nothing);

            UpdatePointer update;
            while (TakeDueUpdate(this, now, update, statistics.numUpdates)) Send(this, update, OnUpdate());
            bool isCounted = false;
            while (TakeDueGameTimeUpdate(this, nowInGame, update, statistics.numUpdates, isCounted)) Send(this, update, OnUpdateGameTime());
            {
                const DataLock lock(this->queuedLOSEventCheckLock);
                statistics.numSightChecks = this->queuedLOSEventChecks.size;
                this->UpdateLOSEvents();
            }
            statistics.memory = this->memoryPagePolicy.currentMemorySize;
            {
                const DataLock lock((clib::BSSpinLock&)this->handlePolicy.unk08);
                statistics.numHandles = this->handlePolicy.unk10.capacity - this->handlePolicy.unk10.free;
            }
            sub_1409f1940((char*)&this->sinks, &statistics);
        }
    }
    if (this->impl) {
        const float left = (float)(end - BSPrecisionTimer_GetTimer()) * BSPrecisionTimer_fFrequencyMSRecip * kPartOfBudget;
        this->impl->Update(left > kLeastTime ? left : kLeastTime);
    }
    return isFrozen ? 0 : ((SkyrimScript__HandlePolicy*)&this->handlePolicy)->DrainPendingTable();
}

// sub_1409d8910  name: VirtualMachine::GetOrCreateScriptLogger  // src: GUESS (confidence: medium) (validates script name, locks table at +0x8908, looks up by key, creates 0xB0-byte logger if absent, )
// Lookup-or-create a script logger keyed by script name under the table lock at +0x8908; releases the lock on exit.
bool SkyrimVM::GetOrCreateScriptLogger(const char** key /* src: GUESS (medium) */) {
    SKD_FN(1409d8910);
    // Script names may only contain alnum, space and underscore.
    bool nameValid = true;  // src: GUESS (medium)
    const char* cursor = *key;  // src: GUESS (medium)
    char ch = **key;  // src: GUESS (medium)
    if (ch) {
        do {
            if (!nameValid) break;
            nameValid = isalnum(ch) || ch == 0x20 || ch == 0x5F;
            ch = *++cursor;
        } while (*cursor);
    }
    unsigned* lockWord = (unsigned*)&this->userLogMapLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)&this->userLogMapLock, 0);
    bool result = false;  // src: GUESS (medium)
    if (nameValid) {
        unsigned hash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*(const char**)key);
        Struct_1409d8910_node* buckets = (Struct_1409d8910_node*)this->userLogMap.entries;  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        if (buckets) {
            Struct_1409d8910_node* node = &buckets[hash & (unsigned)((int)this->userLogMap.capacity - 1)];  // src: GUESS (medium)
            if (node->next) {
                while ((const char*)node->key != *key) {
                    node = (Struct_1409d8910_node*)node->next;
                    if ((char*)node == (char*)(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).entries) break;
                }
                if ((const char*)node->key == *key && node->logger == nullptr)
                    found = true;
                else if ((const char*)node->key == *key)
                    found = false;
            }
        }
        if (!found) {
            /* fallthrough to create */
        } else {
            result = false;
            goto release;
        }
    }
    {
        result = true;
        // Save the thread-local slot value and set a temporary marker around the create.
        int* tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        int savedTls = *tlsSlot;  // src: GUESS (medium)
        int tlsValueCopy = *tlsSlot;  // src: GUESS (low)
        *tlsSlot = 0x14;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        SkyrimScript__Logger* created = (SkyrimScript__Logger*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium)
        SkyrimScript__Logger* createdPtr = created;  // src: GUESS (medium)
        SkyrimScript__Logger* createdOut = created;  // src: GUESS (low)
        if (created) {
            const char* keyStr = *key;  // src: GUESS (medium)
            created->ErrorLogger();
            *(void**)createdPtr = SkyrimScript_Logger_vftable;
            BSFixedString_ctor_b0f90((char**)&createdPtr->logName, keyStr);
            BSFixedString_ctor_b0f90((char**)&createdPtr->logPath, str_LogsScriptUser);
            createdPtr->log = 0;
        } else {
            createdPtr = nullptr;
        }
        SkyrimScript__Logger* insertedOut = createdPtr;  // src: GUESS (low)
        BSTScatterTable_InsertOrAssign_eba60((char*)((Struct_1409d8910_this*)this)->loggerMap, key, &insertedOut, &createdOut, 0xFFFFFFFFFFFFFFFEULL, &this->userLogMapLock);
        *tlsSlot = savedTls;
    }
release:
    // Drop the table lock: fully release on the last recursion level, otherwise decrement.
    if (((char*)this) != (char*)0xFFFFFFFFFFFF76F8ULL) {
        _mm_lfence();
        if (*(unsigned long*)lockWord == GetCurrentThreadId()) {
            if ((int)(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).capacity == 1) {
                *lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&this->userLogMapLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->userLogMapLock.lockCount);
            }
        }
    }
    return result;
}

// sub_1409da280  name: SkyrimVM::UnregisterForSleep  // src: GUESS (confidence: high) (removes the handle from registeredSleepEvents and releases it; the three Papyrus UnregisterForSleep natives call it)
// sub_1409da280: removes eventKey from the scatter table at +0x770 if present and calls vfunc +0x50 on +0x338
void SkyrimVM::UnregisterForSleep(unsigned long long eventKey /* src: GUESS (medium) */) {
    SKD_FN(1409da280);
    LockGuard lock((SpinLock_1409da280*)&this->registeredSleepEventsLock);

    unsigned hash = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, eventKey);

    HashEntry* table = (HashEntry*)this->registeredSleepEvents.entries;  // src: GUESS (medium) [retyped member none: GUESS (confidence: medium), read off the code]
    if (table) {
        uint32_t mask = this->registeredSleepEvents.capacity - 1;  // src: GUESS (low)
        HashEntry* entry = &table[hash & mask];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            do {
                if (entry->key == eventKey) {
                    TagScope_1409da280 tag(0x14);  // src: GUESS (low)
                    BSTHashMap_Erase_f6380(&this->registeredSleepEvents, &eventKey);
                    void* subObj = &this->handlePolicy;  // src: GUESS (low)
                    (*(void (**)(void*, unsigned long long))(*(char**)subObj + 0x50))(subObj, eventKey);
                    break;
                }
                entry = entry->next;
            } while (entry != (HashEntry*)(*(clib::BSTScatterTable*)&this->hasUpdated).entries);
        }
    }
}

// sub_1409dad40  name: SkyrimVM::QueueRenderSafeCall  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; SkyrimVM::QueueRenderSafeCall: puts a delay functor on the VM's queue renderSafeQueueToWriteTo under its lock; the native functions that need the render thread to wait call it with their functor)
// sub_1409dad40: under a recursive spin lock (a1+0x88D8) and TLS alloc tag 0x14, ask the object at a1+0x88E8 (vfunc +8) whether it
// accepts *functor (only when *functor is non-null).
unsigned int SkyrimVM::QueueRenderSafeCall(void** functor /* src: GUESS (medium) */) {
    SKD_FN(1409dad40);
    TagScope_1409dad40 tag(0x14);
    Lock lock((unsigned*)&this->renderSafeQueueLock);
    char** pp = (char**)&this->renderSafeQueueToWriteTo;
    // retail: call qword ptr [rax + 0x8] (vtable slot 1; was `vtable char* + 1` = a call through byte offset 1)
    bool r = *functor && ((BSTCommonMessageQueue*)(*pp))->Push(functor);
    return (bool)(r);
}

// sub_1409db090  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409db090: dispatches the OnActivate script event.
long long SkyrimVM::ProcessEvent(TESActivateEvent* eventArgs /* src: GUESS (low) */) {
    SKD_FN(1409db090);
    if (SkyrimVM_ProcessEvent_db090_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_db090_guard);
        if (SkyrimVM_ProcessEvent_db090_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnActivate, "OnActivate");
            crt_atexit(BSFixedString_Release_On_adff0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_db090_guard);
        }
    }

    TagScope_1409db090 scope(0x14);  // src: GUESS (low)

    BSScript__IVirtualMachine* vm = *(BSScript__IVirtualMachine**)(clib::BSSpinLock*)&((SkyrimVM*)&((Struct_1409db090_this*)this)[-1].unk00[0])->impl;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    uint8_t type = ((Struct_1409db090_eventArgs*)(((void**)eventArgs)[0]))->formType;  // src: GUESS (low)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(type, ((void**)eventArgs)[0]);  // src: GUESS (low)

    Opaque_1409db090_vm2* argVm = (Opaque_1409db090_vm2*)*(void**)(clib::BSSpinLock*)&((SkyrimVM*)&((Struct_1409db090_this*)this)[-1].unk00[0])->impl;  // src: GUESS (medium)
    SingleObjectRefrHandleArgument args((char*)eventArgs->actionRef, (void*)argVm);  // src: GUESS (medium)

    BSScript__IVirtualMachine* sendVm = *(BSScript__IVirtualMachine**)(clib::BSSpinLock*)&((SkyrimVM*)&((Struct_1409db090_this*)this)[-1].unk00[0])->impl;  // src: GUESS (medium)
    sendVm->SendEvent((uint64_t)handle, &g_strOnActivate, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)this - 0x10), handle, &g_strOnActivate, &args, nullptr);

    return 0;
}

// sub_1409db230  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESActiveEffectApplyRemoveEvent>; the LE vtable of the class has the same number of slots and this function there)
// Dispatches a magic-effect event through the vtable at a1+0x1f8 (flag-selected path), returns 0.
long long SkyrimVM::ProcessEvent(TESActiveEffectApplyRemoveEvent* event /* src: GUESS (low) */) {
    SKD_FN(1409db230);
    char* handler /* src: GUESS (low) */ = (char*)this;
    TESObjectREFR* source = event->target;  // src: GUESS (low)
    if (source) {
        unsigned short formId = event->activeEffectUniqueID;  // src: GUESS (low)
        if (formId) {
            TESObjectREFR* magicEffect = (source->formType == 0x3e) ? source : 0;  // src: GUESS (low)
            if (magicEffect) {
                unsigned long long handle = sub_1409ba480((char*)(unsigned long long)formId,
                                                          (char*)(unsigned long long)magicEffect->formID);  // src: GUESS (low)
                char* effectTarget = (char*)handle;  // src: GUESS (low)
                if (event->isApplied) {
                    sub_1409bbec0((SkyrimScript__ObjectBindPolicy*)&((SkyrimVM*)handler)->handlePolicy.unk40.sentinel, (char*)handle);
                    {
                        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409db230_handler*)handler)->virtualMachine;  // src: GUESS (medium)
                        MagicArgs g((char*)event, vm);
                        vm->SendEvent((uint64_t)effectTarget, g_strOnEffectStart, &g);
                    }
                    return 0;
                }
                {
                    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409db230_handler*)handler)->virtualMachine;  // src: GUESS (medium)
                    MagicArgs g((char*)event, vm);
                    vm->SendEvent((uint64_t)effectTarget, g_strOnEffectFinish, &g);
                }
                SkyrimVM_UnregisterObjectHandle((SkyrimVM*)(handler - 0x18), effectTarget);
                SkyrimScript_ObjectBindPolicy_HandleObjectDeletion((SkyrimScript__ObjectBindPolicy*)&((SkyrimVM*)handler)->handlePolicy.unk40.sentinel, (unsigned long long)effectTarget);
            }
        }
    }
    return 0;
}

// sub_1409db370  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESActorLocationChangeEvent@@PAV?$BSTEventSource@UTESActorLocationChangeEvent@@@@@Z, matched by unique string "OnLocationChange")
// locals: src: GUESS (confidence: low) (named from their use)
// OnLocationChange event handler (sub_1409db370)
long long SkyrimVM::ProcessEvent(TESActorLocationChangeEvent* eventArgs /* src: GUESS (medium) */) {
    SKD_FN(1409db370);
    char* vmBase /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_db370_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_db370_guard);
        if (SkyrimVM_ProcessEvent_db370_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnLocationChange, "OnLocationChange");
            crt_atexit(BSFixedString_Release_On_ae000);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_db370_guard);
        }
    }

    TagScope_1409db370 tagScope(0x14);  // src: GUESS (high) RAII tag restore on exit

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409db370_vmBase*)vmBase)->virtualMachine;  // src: GUESS (medium) VM pointer stored at +0x1F0
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) policy from VM vtbl
    uint8_t typeId = ((Struct_1409db370_eventArgs*)(((void**)eventArgs)[0]))->formType;  // src: GUESS (medium) object type byte at +0x1A
    // GetHandleForObject(typeId, object): retail passes the object in r8 (was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(typeId, ((void**)eventArgs)[0]);

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)((Struct_1409db370_vmBase*)vmBase)->virtualMachine;  // src: GUESS (medium) same VM pointer, reloaded
    ActorLocationChangeArguments args(eventArgs->oldLoc, eventArgs->newLoc, sendVm);  // src: GUESS (medium) event payload wrapper
    sendVm->SendEvent((uint64_t)handle, &g_strOnLocationChange, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(vmBase - 0x20), handle, &g_strOnLocationChange, &args, nullptr);

    return 0;
}

// sub_1409db6c0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESCellAttachDetachEvent@@PAV?$BSTEventSource@UTESCellAttachDetachEvent@@@@@Z, matched by unique string "OnCellDetach")
// sub_1409db6c0: OnCellAttach / OnCellDetach papyrus event dispatch (name statics are lazily built magic statics).
long long SkyrimVM::ProcessEvent(TESCellAttachDetachEvent* params /* src: GUESS (medium) */) {
    SKD_FN(1409db6c0);
    Struct_1409db6c0_self* self /* src: GUESS (medium) */ = (Struct_1409db6c0_self*)this;
    if (SkyrimVM_ProcessEvent_db6c0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_db6c0_guard);
        if (SkyrimVM_ProcessEvent_db6c0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_SkyrimVM_ProcessEvent_db6c0_data, "OnCellAttach");
            crt_atexit(BSFixedString_Release_On_adf20);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_db6c0_guard);
        }
    }
    char** name = &g_SkyrimVM_ProcessEvent_db6c0_data_2;  // src: GUESS (medium) event name, defaults to OnCellDetach
    if (SkyrimVM_ProcessEvent_db6c0_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_db6c0_guard_2);
        if (SkyrimVM_ProcessEvent_db6c0_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_SkyrimVM_ProcessEvent_db6c0_data_2, "OnCellDetach");
            crt_atexit(BSFixedString_Release_On_adf70);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_db6c0_guard_2);
        }
    }

    TagScope_1409db6c0 tagScope(0x14);  // src: GUESS (low) RAII tag for this dispatch

    TESObjectREFR* obj = (TESObjectREFR*)((char**)params)[0];  // src: GUESS (medium) object being attached/detached
    if (obj) {
        BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)&this->logger.threadErrors.sentinel;  // src: GUESS (low) bind policy inside self
        void* handle = (void*)policy->GetHandleForObject(obj->formType, obj);  // src: GUESS (low) handle returned by the bind policy
        if (*(unsigned char*)((char**)params + 1))
            name = &g_SkyrimVM_ProcessEvent_db6c0_data;
        {
            ZeroFunctionArguments_1409db6c0 args;  // src: GUESS (medium) zeroed papyrus argument list
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->virtualMachine;  // src: GUESS (medium) VM instance
            vm->SendEvent((uint64_t)handle, name, &args);
            SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0x30), handle, name, &args, 0);
        }
        if (!*(unsigned char*)((char**)params + 1))
            SkyrimScript_HandlePolicy_UpdatePersistence((SkyrimScript__HandlePolicy*)policy);
    }
    return 0;
}

// sub_1409db8a0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESCellFullyLoadedEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_1409db8a0: recursive-lock release helper; resolves owner via *a2, releases lock at +0x120 / count +0x124.
__int64 SkyrimVM::ProcessEvent(TESCellFullyLoadedEvent* ownerRef /* src: GUESS (medium) */) {
    SKD_FN(1409db8a0);
    BSTEventSink* self /* src: GUESS (low) */ = (BSTEventSink*)this;
    try {
        Struct_1409db8a0_owner* owner = (Struct_1409db8a0_owner*)*((__int64*)ownerRef);  // src: GUESS (medium)
        if (owner) {
            __int64 adjusted = (__int64)self - 0x38;  // src: GUESS (low)
            DWORD* ownerThreadId = (DWORD*)&owner->owningThread;  // src: GUESS (medium)
            BSRecursiveLock_Lock((unsigned*)ownerThreadId, 0);
            Opaque_1409db8a0_adjustedPtr* adjustedPtr = (Opaque_1409db8a0_adjustedPtr*)&adjusted;  // src: GUESS (low)
            SkyrimVM_SendOnCellLoadEvents(&owner->unk90, &adjustedPtr);
            if (ownerThreadId) {
                // fence before reading the owner thread id written by the lock holder
                _mm_lfence();
                if (*ownerThreadId == GetCurrentThreadId()) {
                    if ((DWORD)owner->lockCount == 1) {
                        *ownerThreadId = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
                        return 0;
                    }
                    _InterlockedDecrement((volatile long*)&owner->lockCount);
                }
            }
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1409db950  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESCombatEvent>::ProcessEvent, sink at SkyrimVM+0x40)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409db950: send the Papyrus event OnCombatStateChanged(target actor, state) to the scripts of the event's actor
// (event = TESCombatEvent {actor +0, target +8, state +0x10}). The event name is a magic-static BSFixedString; the
// arguments object (vtable OnCombatStateChangedArguments) holds the target only when it is an actor (type 0x3e),
// unreferenced, as retail does. An unwritten trap stub until 2026-11-11 (melee fight, attacknpc.txt): NPC combat
// scripts never heard that combat started or ended.
long long SkyrimVM::ProcessEvent(TESCombatEvent* event /* src: GUESS (high) */) {
    SKD_FN(1409db950);
    SkyrimVM* sink /* src: GUESS (medium) */ = this;
    if (SkyrimVM_ProcessEvent_db950_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_db950_guard);
        if (SkyrimVM_ProcessEvent_db950_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnCombatStateChanged, "OnCombatStateChanged");
            crt_atexit(BSFixedString_Release_On_ae020);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_db950_guard);
        }
    }
    TagScope_1409db950 scope(0x14);  // src: GUESS (medium)
    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)sink->pendingRegisters.data;  // src: GUESS (medium)
    void* policy = vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    // GetHandleForObject(typeId, object): the object goes in r8 (Hex-Rays drops it)
    void* handle = ((void* (*)(void*, unsigned, void*))(*(BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject)(  // src: GUESS (medium)
        policy, ((Struct_1409db950_event*)(((char**)event)[0]))->formType, ((char**)event)[0]);
    Struct_1409db950_target* target = (Struct_1409db950_target*)event->targetActor;  // src: GUESS (high)
    CombatStateArgs args;  // src: GUESS (medium)
    args.vftable = vtbl_141991cf0;
    args.target = (target && target->formType == 0x3e) ? (char*)target : 0;
    args.state = *(int*)((char**)event + 2);
    args.vm = sink->pendingRegisters.data;
    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)args.vm;  // src: GUESS (low)
    sendVm->SendEvent((uint64_t)handle, &g_strOnCombatStateChanged, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)sink - 0x40), handle, &g_strOnCombatStateChanged, &args, nullptr);
    return 0;
}

// sub_1409dbac0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESContainerChangedEvent@@PAV?$BSTEventSource@UTESContainerChangedEvent@@@@@Z, matched by unique string "OnContainerChanged")
// sub_1409dbac0: container-changed handling -- dispatches OnContainerChanged, OnItemRemoved and OnItemAdded
// papyrus events for an item transfer record (magic-static event name strings).
long long SkyrimVM::ProcessEvent(TESContainerChangedEvent* changeRecord /* src: GUESS (medium) */) {
    SKD_FN(1409dbac0);
    char* owner /* src: GUESS (low) */ = (char*)this;
    BSScript__IObjectHandlePolicy* bindPolicy = (BSScript__IObjectHandlePolicy*)(owner + 0x2f0);  // src: GUESS (medium)
    unsigned long long oldHandle = bindPolicy->EmptyHandle();  // src: GUESS (medium)
    unsigned long long newHandle = bindPolicy->EmptyHandle();  // src: GUESS (medium)
    unsigned short cx = changeRecord->uniqueID;
    bool haveHandle = cx != 0;
    if (cx) {
        unsigned d = changeRecord->newContainer;
        if (d || (d = changeRecord->oldContainer) != 0)
            oldHandle = sub_1409ba460(cx, d);
        else
            haveHandle = false;
    }
    char* newContainerRef = 0;  // src: GUESS (medium)
    unsigned refId = changeRecord->reference;
    if (refId) {
        TESForm* refForm = TESForm_GetFormByNumericID(refId);  // src: GUESS (low)
        if (refForm) {
            TESObjectREFR* ref = refForm->AsReference2();  // src: GUESS (low)
            newContainerRef = (char*)ref;
            if (ref)
                newHandle = bindPolicy->GetHandleForObject(ref->formType, ref);
        }
    }
    TESObjectREFR* removedItemRef;  // src: GUESS (medium)
    {
        TESForm* refForm = TESForm_GetFormByNumericID(changeRecord->oldContainer);  // src: GUESS (low)
        removedItemRef = (TESObjectREFR*)(refForm ? (char*)refForm->AsReference2() : 0);
    }
    TESObjectREFR* addedItemRef;  // src: GUESS (medium)
    {
        TESForm* refForm = TESForm_GetFormByNumericID(changeRecord->newContainer);  // src: GUESS (low)
        addedItemRef = (TESObjectREFR*)(refForm ? (char*)refForm->AsReference2() : 0);
    }
    TESForm* sourceForm = TESForm_GetFormByNumericID(changeRecord->baseObj);  // src: GUESS (low)

    ContainerChangedEventArguments changed(((char*)addedItemRef), (char*)removedItemRef, ((Struct_1409dbac0_owner*)owner)->virtualMachine);
    if (SkyrimVM_ProcessEvent_dbac0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dbac0_guard);
        if (SkyrimVM_ProcessEvent_dbac0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnContainerChanged, "OnContainerChanged");
            crt_atexit(BSFixedString_Release_On_ae320);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dbac0_guard);
        }
    }
    if (haveHandle) {
        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dbac0_owner*)owner)->virtualMachine;
        vm->SendEvent(oldHandle, &g_strOnContainerChanged, &changed);
    }
    if (newHandle != (unsigned long long)bindPolicy->EmptyHandle()) {
        if (!haveHandle) {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dbac0_owner*)owner)->virtualMachine;
            vm->SendEvent(newHandle, &g_strOnContainerChanged, &changed);
        }
        SkyrimVM_RelayEvent((SkyrimVM*)(owner - 0x48), (void*)newHandle, &g_strOnContainerChanged, &changed, 0);
    }

    InventoryEventFilter filter;
    filter.vftable = vtbl_1419915a0;
    filter.f08 = sourceForm;
    filter.f10 = newContainerRef;
    filter.f18 = owner - 0x48;
    Struct_1409dbac0_base* base = (Struct_1409dbac0_base*)(owner - 0x48);
    if (removedItemRef) {
        if (SkyrimVM_ProcessEvent_dbac0_guard_2 > _Init_thread_epoch) {
            crt_Init_thread_header(&SkyrimVM_ProcessEvent_dbac0_guard_2);
            if (SkyrimVM_ProcessEvent_dbac0_guard_2 == -1) {
                BSFixedString_ctor_b0f90(&g_strOnItemRemoved, "OnItemRemoved");
                crt_atexit(BSFixedString_Release_On_ae140);
                crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dbac0_guard_2);
            }
        }
        unsigned long long eventHandle = bindPolicy->GetHandleForObject(removedItemRef->formType, removedItemRef);
        ContainerEventArguments args((void*)sourceForm, (unsigned int)changeRecord->itemCount, newContainerRef, (char*)addedItemRef, ((Struct_1409dbac0_owner*)owner)->virtualMachine);
        if (((unsigned char (*)(void*, unsigned long long))(*(const SkyrimVM__ISendEventFilter_vtbl**)&filter)->ObjectPasses)(&filter, eventHandle)) {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)base->impl;
            vm->SendEvent(eventHandle, &g_strOnItemRemoved, &args);
        }
        SkyrimVM_RelayEvent((SkyrimVM*)(owner - 0x48), (void*)eventHandle, &g_strOnItemRemoved, &args, &filter);
    }
    if (addedItemRef) {
        if (SkyrimVM_ProcessEvent_dbac0_guard_3 > _Init_thread_epoch) {
            crt_Init_thread_header(&SkyrimVM_ProcessEvent_dbac0_guard_3);
            if (SkyrimVM_ProcessEvent_dbac0_guard_3 == -1) {
                BSFixedString_ctor_b0f90(&g_strOnItemAdded, "OnItemAdded");
                crt_atexit(BSFixedString_Release_On_ae150);
                crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dbac0_guard_3);
            }
        }
        unsigned long long eventHandle = bindPolicy->GetHandleForObject(addedItemRef->formType, addedItemRef);
        ContainerEventArguments args((void*)sourceForm, (unsigned int)changeRecord->itemCount, newContainerRef, (char*)removedItemRef, ((Struct_1409dbac0_owner*)owner)->virtualMachine);
        if (((unsigned char (*)(void*, unsigned long long))(*(const SkyrimVM__ISendEventFilter_vtbl**)&filter)->ObjectPasses)(&filter, eventHandle)) {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)base->impl;
            vm->SendEvent(eventHandle, &g_strOnItemAdded, &args);
        }
        SkyrimVM_RelayEvent((SkyrimVM*)(owner - 0x48), (void*)eventHandle, &g_strOnItemAdded, &args, &filter);
    }
    return 0;
}

// sub_1409dc1f0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESDestructionStageChangedEvent@@PAV?$BSTEventSource@UTESDestructionStageChangedEvent@@@@@Z, matched by unique string "OnDestructionStageChanged")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dc1f0: dispatches the OnDestructionStageChanged script event.
long long SkyrimVM::SendDestructionStageChangedEvent(void** event /* src: GUESS (medium) */) {
    SKD_FN(1409dc1f0);
    char* self /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_dc1f0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc1f0_guard);
        if (SkyrimVM_ProcessEvent_dc1f0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnDestructionStageChanged, "OnDestructionStageChanged");
            crt_atexit(BSFixedString_Release_On_ae030);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc1f0_guard);
        }
    }

    TagScope_1409dc1f0 scope(0x14);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vm = ((BSScript__IVirtualMachine*)((SkyrimVM*)&((Struct_1409dc1f0_this*)this)[-1].unk00[0])->impl);  // src: GUESS (medium)
    void* policy = vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    uint8_t type = ((Struct_1409dc1f0_event*)event[0])->formType;  // src: GUESS (medium)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = ((void* (*)(void*, unsigned int, void*))(*(BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject)(policy, type, event[0]);  // src: GUESS (medium)

    BSScript__IVirtualMachine* sendVm = ((BSScript__IVirtualMachine*)((SkyrimVM*)&((Struct_1409dc1f0_this*)this)[-1].unk00[0])->impl);  // src: GUESS (medium)
    DestructionStageChangedArguments args(event, sendVm);  // src: GUESS (medium)

    sendVm->SendEvent((uint64_t)handle, &g_strOnDestructionStageChanged, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(self - 0x58), handle, &g_strOnDestructionStageChanged, &args, nullptr);

    return 0;
}

// sub_1409dc350  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESEnterBleedoutEvent@@PAV?$BSTEventSource@UTESEnterBleedoutEvent@@@@@Z, matched by unique string "OnEnterBleedout")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dc350: dispatches OnEnterBleedout script event with ZeroFunctionArguments
long long SkyrimVM::ProcessEvent(TESEnterBleedoutEvent* eventTarget /* src: GUESS (medium) */) {
    SKD_FN(1409dc350);
    char* sinkBase /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_dc350_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc350_guard);
        if (SkyrimVM_ProcessEvent_dc350_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnEnterBleedout, "OnEnterBleedout");
            crt_atexit(BSFixedString_Release_On_ae040);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc350_guard);
        }
    }
    TagScope_1409dc350 tag(0x14);  // src: GUESS (medium) scoped TLS alloc tag while dispatching
    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dc350_sinkBase*)sinkBase)->unk1B0;  // src: GUESS (medium) VM pointer stored at +0x1B0
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) handle policy from VM
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(((TESObjectREFR*)(*(void**)eventTarget))->formType, *((void**)eventTarget));  // src: GUESS (medium) handle for the target
    {
        ZeroFunctionArguments_1409dc350 args;  // src: GUESS (medium) zeroed script argument list
        BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)((Struct_1409dc350_sinkBase*)sinkBase)->unk1B0;  // src: GUESS (medium) same VM as above
        sendVm->SendEvent((uint64_t)handle, &g_strOnEnterBleedout, &args);
        SkyrimVM_RelayEvent((SkyrimVM*)(sinkBase - 0x60), handle, &g_strOnEnterBleedout, &args, nullptr);  // sinkBase - 0x60 is the SkyrimVM base
    }
    return 0;
}

// sub_1409dc950  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESFormDeleteEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1409dc950: if *a2 != 0, derive a handle via sub_1409ba420 and dispatch it to three member-subobject calls; returns 0.
unsigned long long SkyrimVM::ProcessEvent(TESFormDeleteEvent* handleRef /* src: GUESS (medium) */) {
    SKD_FN(1409dc950);
    SkyrimVM* whole = (SkyrimVM*)((char*)this - 0x70);  // `this` is the BSTEventSink part
    Struct_1409dc950_self* self /* src: GUESS (medium) */ = (Struct_1409dc950_self*)this;
    if (*((unsigned int*)handleRef)) {
        // Handle is derived once and fanned out to three subobjects; "self - 0x70" is passed to the unregister call unchanged.
        unsigned long long handle = SkyrimScript_HandlePolicy_GetHandleForFormID((char*)(unsigned long long)*((unsigned int*)handleRef));  // src: GUESS (medium)
        SkyrimVM_UnregisterObjectHandle((SkyrimVM*)((char*)self - 0x70), (void*)handle);
        SkyrimScript_ObjectBindPolicy_HandleObjectDeletion((SkyrimScript__ObjectBindPolicy*)(clib::SkyrimScript__HandlePolicy*)&whole->objectBindPolicy, handle);
        SkyrimScript_Profiler_UnregisterObjectForProfile((char*)&self->profiler, handle);
    }
    return 0;
}

// sub_1409dcc60  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESGrabReleaseEvent@@PAV?$BSTEventSource@UTESGrabReleaseEvent@@@@@Z, matched by unique string "OnRelease")
// sub_1409dcc60 -- (sink = SkyrimVM + 0x80, const TESGrabReleaseEvent* ev {ref, bool grabbed}, source). Lazily builds
// the static BSFixedStrings DAT_143259578 "OnGrab" / DAT_143259588 "OnRelease" (thread-safe statics, atexit
// sub_1417ae1d0 / sub_1417ae290), gets the ref's object handle (VM +0x190 vfunc +0x168 -> policy vfunc +0x20(type,
// ref)), sends the event with no arguments (VM vfunc +0x120, BSScript::ZeroFunctionArguments vtbl_141840210) and
// queues it for the latent-call path (sub_1409e3580(vm, handle, name, &args, 0)). Returns 0 (continue).
int SkyrimVM::ProcessEvent(TESGrabReleaseEvent* ev /* src: GUESS (high) */, BSTEventSource* source /* src: GUESS (medium) */) {
    SKD_FN(1409dcc60);
    char* sink /* src: GUESS (high) */ = (char*)this;
    (void)source;
    int* epoch = &_Init_thread_epoch;  // src: GUESS (medium) thread-local epoch used for static init
    if (SkyrimVM_ProcessEvent_dcc60_guard > *epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dcc60_guard);
        if (SkyrimVM_ProcessEvent_dcc60_guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_SkyrimVM_ProcessEvent_dcc60_data, "OnGrab");
            crt_atexit(BSFixedString_Release_On_ae1d0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dcc60_guard);
        }
    }
    char* name = g_SkyrimVM_ProcessEvent_dcc60_data_2;  // src: GUESS (medium) event name, "OnRelease" unless grabbed
    if (SkyrimVM_ProcessEvent_dcc60_guard_2 > *epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dcc60_guard_2);
        if (SkyrimVM_ProcessEvent_dcc60_guard_2 == -1) {
            BSFixedString_ctor_b0f90((char**)g_SkyrimVM_ProcessEvent_dcc60_data_2, "OnRelease");
            crt_atexit(BSFixedString_Release_On_ae290);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dcc60_guard_2);
        }
    }
    char* vm = ((Struct_1409dcc60_sink*)sink)->virtualMachine;  // src: GUESS (medium) VM pointer, as read from sink
    char* policy = (*(char* (**)(char*))(*(char**)vm + 0x168))(vm);  // src: GUESS (medium) object bind policy from VM vfunc
    TESObjectREFR* ref = (TESObjectREFR*)*((char**)ev);  // src: GUESS (medium) event's reference
    void* handle = ((void* (*)(char*, unsigned, char*))(*(BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject)(policy, ref->formType, (char*)ref);  // src: GUESS (medium) VMHandle for ref
    if (*(char*)((char**)ev + 1))  // src: GUESS (medium) grabbed flag selects the event name
        name = g_SkyrimVM_ProcessEvent_dcc60_data;
    Opaque_1409dcc60_args* args = ((Opaque_1409dcc60_args*)vtbl_141840210);  // src: GUESS (medium) empty argument list
    vm = ((Struct_1409dcc60_sink*)sink)->virtualMachine;
    (*(void (**)(char*, void*, void*, void*))(*(char**)vm + 0x120))(vm, handle, name, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(sink - 0x80), handle, name, &args, 0);
    ((void (*)(void* args))BSScript_ZeroFunctionArguments_dtor)(&args);
    return 0;
}

// sub_1409dce00  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESHitEvent>; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
int SkyrimVM::ProcessEvent(TESHitEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409dce00);
    Struct_1409dce00_self* self /* src: GUESS (medium) */ = (Struct_1409dce00_self*)this;
    // one-time registration of the "OnHit" event name (guarded by DAT_1432595a0)
    if (SkyrimVM_ProcessEvent_dce00_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dce00_guard);
        if (SkyrimVM_ProcessEvent_dce00_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnHit, "OnHit");
            crt_atexit(BSFixedString_Release_On_ae050);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dce00_guard);
        }
    }

    TagScope_1409dce00 tag(0x14);

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    TESObjectREFR* target = (TESObjectREFR*)*((void**)event);  // src: GUESS (medium)
    void* handle = (void*)policy->GetHandleForObject(target->formType, target);

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (medium)
    HitArguments args((void**)event, sendVm);

    sendVm->SendEvent((uint64_t)handle, &g_strOnHit, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0x88), handle, &g_strOnHit, &args, 0);

    return 0;
}

// sub_1409dcf60  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESInitScriptEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1409dcf60: calls vfunc chain on this->+0x180, then sub_1409bbec0(this+0x318, result); returns 0
// The vcall +0x20 takes THREE arguments: (obj, byte (*event)+0x1a zero-extended, *event). Retail loads r8 = [event] and
// computes edx from [r8+0x1a] with the vtable in r9 -- r8 is the third argument (Hex-Rays prints only two).
// The byte is zero-extended to 32 bits (retail: movzx edx, byte ptr [..]), so it is passed as unsigned int.
long long SkyrimVM::ProcessEvent(TESInitScriptEvent* event /* src: GUESS (low) */) {
    SKD_FN(1409dcf60);
    // `this` is the BSTEventSink sub-object at +0x90 (retail: SkyrimVM's vtable for BSTEventSink, slot 0x1); the object is `outer`
    SkyrimVM* outer = reinterpret_cast<SkyrimVM*>(reinterpret_cast<char*>(this) - 0x90);
    Struct_1409dcf60_self* self /* src: GUESS (low) */ = (Struct_1409dcf60_self*)this;
    BSScript__IVirtualMachine* owner = (BSScript__IVirtualMachine*)self->virtualMachine;  // src: GUESS (medium) (pointer at +0x180 used as first hop)
    BSScript__IObjectHandlePolicy* target = (BSScript__IObjectHandlePolicy*)owner->GetObjectHandlePolicy1();  // src: GUESS (medium) (vcall result)
    TESObjectREFR* inner = (TESObjectREFR*)*(char**)event;  // src: GUESS (medium) (event holds a pointer to the payload)
    unsigned int flags = inner->formType;  // src: GUESS (medium) (byte at +0x1a, zero-extended)
    void* result = (void*)target->GetHandleForObject(flags, inner);  // src: GUESS (medium) (vcall result)
    sub_1409bbec0((SkyrimScript__ObjectBindPolicy*)&outer->objectBindPolicy.__vftable, (char*)result);
    return 0;
}

// sub_1409dd110  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESLockChangedEvent@@PAV?$BSTEventSource@UTESLockChangedEvent@@@@@Z, matched by unique string "OnLockStateChanged")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dd110: dispatches OnLockStateChanged script event with ZeroFunctionArguments
long long SkyrimVM::ProcessEvent(TESLockChangedEvent* targetRef /* src: GUESS (medium) */) {
    SKD_FN(1409dd110);
    Struct_1409dd110_self* self /* src: GUESS (low) */ = (Struct_1409dd110_self*)this;
    if (SkyrimVM_ProcessEvent_dd110_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd110_guard);
        if (SkyrimVM_ProcessEvent_dd110_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnLockStateChanged, "OnLockStateChanged");
            crt_atexit(BSFixedString_Release_On_ae070);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd110_guard);
        }
    }
    TagScope_1409dd110 tag(0x14);  // src: GUESS (low)
    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (medium)
    void* policy = vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)((uintptr_t (*)(void*, uint32_t, void*))(*(BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject)(  // src: GUESS (low)
        policy, ((TESObjectREFR*)(*(void**)targetRef))->formType, *((void**)targetRef));
    {
        ZeroFunctionArguments_1409dd110 args;  // src: GUESS (medium)
        BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (medium)
        sendVm->SendEvent((uint64_t)handle, &g_strOnLockStateChanged, &args);
        SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0xa0), handle, &g_strOnLockStateChanged, &args, nullptr);
    }
    return 0;
}

// sub_1409dd260  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESMagicEffectApplyEvent@@PAV?$BSTEventSource@UTESMagicEffectApplyEvent@@@@@Z, matched by unique string "OnMagicEffectApply")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dd260: Papyrus OnMagicEffectApply event dispatch
long long SkyrimVM::ProcessEvent(TESMagicEffectApplyEvent* objSlot /* src: GUESS (low) */) {
    SKD_FN(1409dd260);
    char* ctx /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_dd260_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd260_guard);
        if (SkyrimVM_ProcessEvent_dd260_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnMagicEffectApply, "OnMagicEffectApply");
            crt_atexit(BSFixedString_Release_On_ae080);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd260_guard);
        }
    }

    TagScope_1409dd260 tagScope(0x14);

    // ctx + 0x168 holds the SkyrimVM instance
    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dd260_ctx*)ctx)->virtualMachine;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* hp = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    uint8_t formType = *(unsigned char*)&((TESObjectREFR*)(*(void**)objSlot))->formType;
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)hp->GetHandleForObject(formType, *((void**)objSlot));  // src: GUESS (low)

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)((Struct_1409dd260_ctx*)ctx)->virtualMachine;  // src: GUESS (medium)
    MagicEffectApplyArgs args((void**)objSlot, sendVm);
    sendVm->SendEvent((uint64_t)handle, &g_strOnMagicEffectApply, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(ctx - 0xa8), handle, &g_strOnMagicEffectApply, &args, 0);

    return 0;
}

// sub_1409dd3c0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESMagicWardHitEvent@@PAV?$BSTEventSource@UTESMagicWardHitEvent@@@@@Z, matched by unique string "OnWardHit")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409dd3c0: Papyrus OnWardHit event dispatch
long long SkyrimVM::SendWardHitEvent(void** event /* src: GUESS (medium) (event args, *event is the hit form) */) {
    SKD_FN(1409dd3c0);
    char* vmBase /* src: GUESS (low) (ward/owner object, has +0xB0 base) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_dd3c0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd3c0_guard);
        if (SkyrimVM_ProcessEvent_dd3c0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnWardHit, "OnWardHit");
            crt_atexit(BSFixedString_Release_On_ae090);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd3c0_guard);
        }
    }

    TagScope_1409dd3c0 tagScope(0x14);  // src: GUESS (high) (RAII TLS tag guard)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dd3c0_a1*)vmBase)->virtualMachine;  // src: GUESS (medium) (VM pointer stored at +0x160)
    void* hp = vm->GetObjectHandlePolicy1();  // src: GUESS (low) (manager object returned by VM slot 0x168)
    uint8_t formType = ((Struct_1409dd3c0_a2*)(*event))->formType;  // src: GUESS (medium) (form type byte at +0x1A)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = ((void* (*)(void*, uint32_t, void*))(*(BSScript__IObjectHandlePolicy_vtbl**)hp)->GetHandleForObject)(hp, formType, *event);  // src: GUESS (medium) (VM handle for the hit form)

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)((Struct_1409dd3c0_a1*)vmBase)->virtualMachine;  // src: GUESS (medium) (same VM pointer re-read)
    MagicWardHitArgs args(event, sendVm);  // src: GUESS (medium) (MagicWardHit args block)
    sendVm->SendEvent((uint64_t)handle, &g_strOnWardHit, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(vmBase - 0xb0), handle, &g_strOnWardHit, &args, 0);

    return 0;
}

// sub_1409dd520  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESMoveAttachDetachEvent@@PAV?$BSTEventSource@UTESMoveAttachDetachEvent@@@@@Z, matched by unique string "OnDetachedFromCell")
// sub_1409dd520: SkyrimVM handler sending OnAttachedToCell / OnDetachedFromCell (no-arg script event) for a form.
long long SkyrimVM::ProcessEvent(TESMoveAttachDetachEvent* formArg /* src: GUESS (low) */) {
    SKD_FN(1409dd520);
    char* owner /* src: GUESS (low) */ = (char*)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) thread-local storage block
    if (SkyrimVM_ProcessEvent_dd520_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd520_guard);
        if (SkyrimVM_ProcessEvent_dd520_guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_strOnAttachedToCell, "OnAttachedToCell");
            crt_atexit(BSFixedString_Release_On_adf30);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd520_guard);
        }
    }
    char* name = g_strOnDetachedFromCell;  // src: GUESS (medium) detach event name by default, attach name when formArg[8] is set
    if (SkyrimVM_ProcessEvent_dd520_guard_2 > tls->initThreadEpoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd520_guard_2);
        if (SkyrimVM_ProcessEvent_dd520_guard_2 == -1) {
            BSFixedString_ctor_b0f90((char**)g_strOnDetachedFromCell, "OnDetachedFromCell");
            crt_atexit(BSFixedString_Release_On_adf80);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd520_guard_2);
        }
    }
    unsigned savedTag = tls->memContext;  // src: GUESS (low) saved per-thread tag, restored on exit
    tls->memContext = 0x14;
    if (*(void**)formArg) {
        BSScript__IObjectHandlePolicy* vmObj = (BSScript__IObjectHandlePolicy*)(owner + 0x280);  // src: GUESS (medium) handle policy sub-object
        // form must be passed in r8; without it the handle lookup dereferences a garbage pointer.
        TESObjectREFR* form = (TESObjectREFR*)*(char**)formArg;  // src: GUESS (high) form pointer loaded from formArg
        void* handle = (void*)vmObj->GetHandleForObject(form->formType, form);  // src: GUESS (medium) VM handle for the form
        if (formArg->isCellAttached) name = g_strOnAttachedToCell;
        void* args = vtbl_141840210;  // src: GUESS (medium) script argument list, empty for no-arg event
        BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)((Struct_1409dd520_owner*)owner)->virtualMachine;  // src: GUESS (medium) event dispatch object
        obj->SendEvent((uint64_t)handle, name, &args);
        SkyrimVM_RelayEvent((SkyrimVM*)(owner - 0xb8), handle, name, &args, 0);
        BSScript_ZeroFunctionArguments_dtor(&args);
    }
    tls->memContext = savedTag;
    return 0;
}

// sub_1409dd6e0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESObjectLoadedEvent@@PAV?$BSTEventSource@UTESObjectLoadedEvent@@@@@Z, matched by unique string "OnUnload")
// Papyrus load/unload event sink handler
int SkyrimVM::ProcessEvent(TESObjectLoadedEvent* eventInfo /* src: GUESS (low) */) {
    SKD_FN(1409dd6e0);
    char* sink /* src: GUESS (low) */ = (char*)this;
    // one-time lazy registration of the OnLoad / OnUnload event names
    if (SkyrimVM_ProcessEvent_dd6e0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd6e0_guard);
        if (SkyrimVM_ProcessEvent_dd6e0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnLoad, "OnLoad");
            crt_atexit(BSFixedString_Release_On_ae210);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd6e0_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dd6e0_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd6e0_guard_2);
        if (SkyrimVM_ProcessEvent_dd6e0_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnUnload, "OnUnload");
            crt_atexit(BSFixedString_Release_On_ae2e0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd6e0_guard_2);
        }
    }
    TagScope_1409dd6e0 tag(0x14);  // src: GUESS (medium) (RAII tag set for the duration of the handler)
    void* handle = (void*)SkyrimScript_HandlePolicy_GetHandleForFormID((char*)(uintptr_t)*(const unsigned int*)eventInfo);  // src: GUESS (medium)
    if (eventInfo->loaded) {
        ZeroFunctionArguments_1409dd6e0 args;
        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dd6e0_sink*)sink)->virtualMachine;  // src: GUESS (medium)
        vm->SendEvent((uint64_t)handle, &g_strOnLoad, &args);
        // RelayEvent takes the owning object, which sits 0xC0 before the sink
        SkyrimVM_RelayEvent((SkyrimVM*)(sink - 0xc0), handle, &g_strOnLoad, &args, nullptr);
    } else {
        {
            ZeroFunctionArguments_1409dd6e0 args;
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409dd6e0_sink*)sink)->virtualMachine;  // src: GUESS (medium)
            vm->SendEvent((uint64_t)handle, &g_strOnUnload, &args);
            SkyrimVM_RelayEvent((SkyrimVM*)(sink - 0xc0), handle, &g_strOnUnload, &args, nullptr);
        }
        SkyrimScript_HandlePolicy_UpdatePersistence((SkyrimScript__HandlePolicy*)(sink + 0x278));
    }
    return 0;
}

// sub_1409dd8e0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESObjectREFRTranslationEvent@@PAV?$BSTEventSource@UTESObjectREFRTranslationEvent@@@@@Z, matched by unique string "OnTranslationAlmostComplete")
// sub_1409dd8e0: translation event dispatch -- OnTranslationFailed / OnTranslationComplete /
// OnTranslationAlmostComplete (magic-static event names) selected by the state at +8.
long long SkyrimVM::ProcessEvent(char** params /* src: GUESS (medium) */) {
    SKD_FN(1409dd8e0);
    Struct_1409dd8e0_self* self /* src: GUESS (medium) */ = (Struct_1409dd8e0_self*)this;
    if (SkyrimVM_ProcessEvent_dd8e0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd8e0_guard);
        if (SkyrimVM_ProcessEvent_dd8e0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTranslationFailed, "OnTranslationFailed");
            crt_atexit(BSFixedString_Release_On_ae1b0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd8e0_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dd8e0_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd8e0_guard_2);
        if (SkyrimVM_ProcessEvent_dd8e0_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTranslationComplete, "OnTranslationComplete");
            crt_atexit(BSFixedString_Release_On_adf50);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd8e0_guard_2);
        }
    }
    if (SkyrimVM_ProcessEvent_dd8e0_guard_3 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dd8e0_guard_3);
        if (SkyrimVM_ProcessEvent_dd8e0_guard_3 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTranslationAlmostComplete, "OnTranslationAlmostComplete");
            crt_atexit(BSFixedString_Release_On_adf10);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dd8e0_guard_3);
        }
    }

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->virtualMachine;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    Struct_1409dbac0_ref* obj = (Struct_1409dbac0_ref*)params[0];  // src: GUESS (medium)
    unsigned long long handle = policy->GetHandleForObject(obj->unk1A, obj);  // src: GUESS (low)
    char** name;  // src: GUESS (medium)
    switch (((Struct_1409dd8e0_params*)params)->eventType) {
    case 0: name = &g_strOnTranslationFailed; break;
    case 1: name = &g_strOnTranslationComplete; break;
    case 2: name = &g_strOnTranslationAlmostComplete; break;
    default: return 0;
    }
    ZeroFunctionArguments_1409dd8e0 args;  // src: GUESS (medium)
    vm = (BSScript__IVirtualMachine*)self->virtualMachine;
    vm->SendEvent(handle, name, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0xc8), (void*)handle, name, &args, 0);
    return 0;
}

// sub_1409ddb90  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESOpenCloseEvent@@PAV?$BSTEventSource@UTESOpenCloseEvent@@@@@Z, matched by unique string "OnClose")
// sub_1409ddb90: SkyrimVM handler sending OnOpen / OnClose with one ref-counted handle argument.
long long SkyrimVM::ProcessEvent(TESOpenCloseEvent* evt /* src: GUESS (medium) */) {
    SKD_FN(1409ddb90);
    Struct_1409ddb90_self* self /* src: GUESS (medium) */ = (Struct_1409ddb90_self*)this;
    int* epoch /* src: GUESS (medium) */ = (int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x2a08);
    if (SkyrimVM_ProcessEvent_ddb90_guard > *epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_ddb90_guard);
        if (SkyrimVM_ProcessEvent_ddb90_guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_strOnOpen, "OnOpen");
            crt_atexit(BSFixedString_Release_On_ae250);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_ddb90_guard);
        }
    }
    char* eventName /* src: GUESS (low) */ = g_SkyrimVM_ProcessEvent_ddb90_data;
    if (SkyrimVM_ProcessEvent_ddb90_guard_2 > *epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_ddb90_guard_2);
        if (SkyrimVM_ProcessEvent_ddb90_guard_2 == -1) {
            BSFixedString_ctor_b0f90((char**)g_SkyrimVM_ProcessEvent_ddb90_data, "OnClose");
            crt_atexit(BSFixedString_Release_On_adf40);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_ddb90_guard_2);
        }
    }
    BSScript__IVirtualMachine* manager /* src: GUESS (low) */ = (BSScript__IVirtualMachine*)self->manager;
    BSScript__IObjectHandlePolicy* manager2 /* src: GUESS (low) */ = (BSScript__IObjectHandlePolicy*)manager->GetObjectHandlePolicy1();
    // GetHandle(type, form): the form is passed in r8, so it must be read here.
    TESObjectREFR* form /* src: GUESS (medium) */ = evt->ref;
    void* handle /* src: GUESS (medium) */ = (void*)manager2->GetHandleForObject(form->formType, form);
    if (evt->opened) eventName = g_strOnOpen;
    BSScript__IVirtualMachine* manager3 /* src: GUESS (low) */ = (BSScript__IVirtualMachine*)self->manager;
    OneArg h /* src: GUESS (low) */;
    h.vt = vtbl_141991b40;
    h.p8 = evt->activeRef;
    if (h.p8) _InterlockedIncrement((volatile long*)((Struct_1409ddb90_p8*)h.p8)->refCount);
    h.p10 = manager3;
    BSScript__IVirtualMachine* manager4 /* src: GUESS (low) */ = (BSScript__IVirtualMachine*)self->manager;
    manager4->SendEvent((uint64_t)handle, eventName, &h);
    // Relays the event to the VM's sink chain (RelayEvent).
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0xd0), handle, eventName, &h, 0);
    if (h.p8) {
        Struct_1409ddb90_c* c /* src: GUESS (low) */ = (Struct_1409ddb90_c*)((Struct_1409ddb90_p8*)h.p8)->handleRefObject;
        if ((_InterlockedDecrement((volatile long*)&c->refCount) & 0x3ff) == 0)
            ((NiRefObject*)c)->DeleteThis();
    }
    ((void (*)(void* a))BSScript_IFunctionArguments_dtor)(&h);
    return 0;
}

// sub_1409de150  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESPerkEntryRunEvent>; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
int SkyrimVM::ProcessEvent(TESPerkEntryRunEvent* rec /* src: GUESS (low) */) {
    SKD_FN(1409de150);
    SkyrimVM* whole = (SkyrimVM*)((char*)this - 0xE0);  // `this` is the BSTEventSink part
    Struct_1409de150_self* self /* src: GUESS (low) */ = (Struct_1409de150_self*)this;
    FixedStr nameText;  // src: GUESS (low) (first FixedStr argument)
    FixedStr valueText;  // src: GUESS (low) (second FixedStr argument)

    bool ok = SkyrimScript_FragmentSystem_GetPerkEntryFragment((clib::SkyrimScript__ObjectBindPolicy*)&whole->fragmentSystem, rec->perkFormID, rec->perkEntryID, &nameText, &valueText);  // src: GUESS (medium) (lookup result gates the dispatch)
    TESForm* form = TESForm_GetFormByNumericID(rec->perkFormID);  // src: GUESS (medium) (formType 0x5C filter)
    if (!form || form->formType != 0x5c) {
        form = nullptr;
    }

    {
        TagScope_1409de150 tag(0x14);  // src: GUESS (low) (TLS allocation tag for the dispatch)
        if (ok && form) {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (low) (VM pointer at self+0x130)
            BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (policy from VM vtbl slot 0x168)
            void* handle = (void*)policy->GetHandleForObject(form->formType, form);  // src: GUESS (low) (handle keyed by form type)

            BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)self->sendVm;  // src: GUESS (low) (second VM load for the call)
            CallbackPtr cb;  // src: GUESS (low) (out-parameter for the VM call)
            PerkFragmentArguments args((char*)rec->targetRef, (char*)rec->perkOwnerRef, sendVm);  // src: GUESS (low) (fragment args)

            sendVm->DispatchMethodCall2((uint64_t)handle, &nameText, &valueText, &args, &cb);
        }
    }

    return 0;
}

// sub_1409de370  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESQuestInitEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
__int64 SkyrimVM::ProcessEvent(TESQuestInitEvent* formIdPtr /* src: GUESS (medium) */) {
    SKD_FN(1409de370);
    Struct_1409de370_owner* owner /* src: GUESS (low) */ = (Struct_1409de370_owner*)this;
    TESForm* form = TESForm_GetFormByNumericID(*((unsigned int*)formIdPtr));  // src: GUESS (low)
    if (form && form->formType == 0x4d) {
        BSScript__IObjectHandlePolicy* container = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)owner->virtualMachine)->GetObjectHandlePolicy1();  // src: GUESS (low)
        char* entry = (char*)container->GetHandleForObject(form->formType, form);  // src: GUESS (low)
        char* entryCopy = entry;  // src: GUESS (low)
        if ((*((unsigned char*)((Struct_1409de370_form*)form)->flags) & 1) == 0) {
            ((BSScript__IVirtualMachine*)owner->virtualMachine)->ResetAllBoundObjects((uint64_t)entry);
            char* target = (char*)owner->virtualMachine;  // src: GUESS (low)
            Hold g(target);  // src: GUESS (low)
            unsigned int count = ((TESQuest*)form)->aliases.size;  // src: GUESS (low)
            if (count) {
                char** begin = (char**)((TESQuest*)form)->aliases.data;  // src: GUESS (low)
                char** end = begin + count;  // src: GUESS (medium)
                for (; begin != end; ++begin) {
                    Opaque_1409de370_item* item = (Opaque_1409de370_item*)*begin;  // src: GUESS (low)
                    if (item) {
                        BSScript__IObjectHandlePolicy* iface = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)target)->GetObjectHandlePolicy1();  // src: GUESS (low)
                        char* result = (char*)iface->GetHandleForObject(0x8b, item);  // src: GUESS (low)
                        ((BSScript__IVirtualMachine*)target)->ResetAllBoundObjects((uint64_t)result);
                    }
                }
            }
        }
        StoryEventPayload* extra = (StoryEventPayload*)*(char**)&((TESQuest*)form)->startEventData;  // src: GUESS (low)
        if (extra)
            SkyrimScript_TranslateAndDispatchStoryEvent(entryCopy, extra, owner->virtualMachine);  // src: GUESS (low)
    }
    return 0;
}

// sub_1409de8e0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESResolveNPCTemplatesEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1409de8e0: look up key, if record type byte at +0x1a == 0x2b, dispatch via vtable slot 4 and forward to sub_1409bc600.
long long SkyrimVM::ProcessEvent(TESResolveNPCTemplatesEvent* formIdRef /* src: GUESS (high) */) {
    SKD_FN(1409de8e0);
    // `this` is the BSTEventSink sub-object at +0x100 (retail: SkyrimVM's vtable for BSTEventSink, slot 0x1); the object is `outer`
    SkyrimVM* outer = reinterpret_cast<SkyrimVM*>(reinterpret_cast<char*>(this) - 0x100);
    SkyrimVM* self = this;
    TESForm* form = TESForm_GetFormByNumericID(*((unsigned*)formIdRef));  // src: GUESS (medium)
    if (form && form->formType == 0x2b) {
        void* handler = (void*)((BSScript__IObjectHandlePolicy*)&outer->handlePolicy.__vftable)->GetHandleForObject(0x2b, (void*)form);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        sub_1409bc600(&this->logger.pendingRegisters, handler);
    }
    return 0;
}

// sub_1409dee70  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESScenePhaseEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1409dee70: builds EventCallbackAdapter from script handle a2 and dispatches via a1+0xF8 script vtable; returns 0.
long long SkyrimVM::ProcessEvent(unsigned* req /* src: GUESS (low) */) {
    SKD_FN(1409dee70);
    // `this` is the BSTEventSink sub-object at +0x118 (retail: SkyrimVM's vtable for BSTEventSink, slot 0x1); the object is `outer`
    SkyrimVM* outer = reinterpret_cast<SkyrimVM*>(reinterpret_cast<char*>(this) - 0x118);
    Struct_1409dee70_self* self /* src: GUESS (medium) */ = (Struct_1409dee70_self*)this;
    void* keyB;  // src: GUESS (low)
    void* keyA;  // src: GUESS (low)
    void* dispatchArgs[7];  // src: GUESS (low)
    void* held;  // src: GUESS (low)
    _A0x025735f6__EventCallbackAdapter* allocated;  // src: GUESS (low)
    _A0x025735f6__EventCallbackAdapter* newRef;  // src: GUESS (low)
    BSScript__Internal__VirtualMachine* prevRef;  // src: GUESS (low) [retyped prevRef -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    BSScript__IVirtualMachine* scriptVM;  // src: GUESS (low)
    Struct_1409b4500* subsystem;  // src: GUESS (low)
    unsigned key3;  // src: GUESS (low)
    unsigned formId;  // src: GUESS (medium)
    char resolved;  // src: GUESS (low)
    char dispatchOk;  // src: GUESS (low)
    TESForm* form;  // src: GUESS (medium)
    int* threadCounter;  // src: GUESS (low)  // per-thread VM counter at TLS+0x768
    int savedCounter;  // src: GUESS (low)
    BSScript__IObjectHandlePolicy* owner;  // src: GUESS (low)
    void* handle;  // src: GUESS (low)
    BSScript__IVirtualMachine* scriptSys;  // src: GUESS (low)

    dispatchOk = 0;
    dispatchArgs[1] = (void*)(intptr_t)-2;
    BSFixedString_ctor_b1040(&keyA, (void* const*)InputEvent_QUserEvent_7eed0());
    BSFixedString_ctor_b1040(&keyB, (void* const*)InputEvent_QUserEvent_7eed0());
    subsystem = (Struct_1409b4500*)&outer->fragmentSystem;
    key3 = req[3];
    formId = req[2];
    if (req[4])
        resolved = sub_1409b46e0((char*)subsystem, formId, key3, &keyA, &keyB);
    else
        resolved = sub_1409b4500((char*)subsystem, formId, key3, &keyA, &keyB);
    if (!resolved)
        goto L32;
    form = TESForm_GetFormByNumericID(req[2]);
    if (!form)
        goto L32;
    threadCounter = (int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);
    savedCounter = *threadCounter;
    *threadCounter = 0x14;
    held = 0;
    if (*(void**)req) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        allocated = (_A0x025735f6__EventCallbackAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        newRef = allocated;
        dispatchArgs[0] = allocated;
        if (allocated) {
            allocated->_refCount = 0;
            *(void**)allocated = EventCallbackAdapter_vftable;
            allocated->bindPolicy = &this->logger.sinks;
            allocated->eventCallback = *(void**)req;
            if (*(void**)req)
                _InterlockedIncrement((volatile long*)&((Struct_1409dee70_req*)(*(char**)req))->refCount[0]);
            allocated->objectToUnbind = 0;
            _InterlockedIncrement((volatile long*)&allocated->_refCount);
        } else {
            newRef = 0;
        }
        prevRef = (BSScript__Internal__VirtualMachine*)held;
        if (newRef != held) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            held = newRef;
            if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                ((PolymorphicObject*)prevRef)->DeletingDtor(1);
        }
        if (newRef && _InterlockedExchangeAdd((volatile long*)&newRef->_refCount, -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
    }
    scriptVM = (BSScript__IVirtualMachine*)self->virtualMachine;
    owner = (BSScript__IObjectHandlePolicy*)scriptVM->GetObjectHandlePolicy1();
    handle = (void*)owner->GetHandleForObject(form->formType, form);
    scriptSys = (BSScript__IVirtualMachine*)self->virtualMachine;
    dispatchArgs[0] = BSScript_ZeroFunctionArguments_vftable;
    dispatchOk = scriptSys->DispatchMethodCall2((uint64_t)handle, &keyA, &keyB, dispatchArgs, &held);
    ((void (*)(void** a /* src: GUESS (low) */))BSScript_ZeroFunctionArguments_dtor)(dispatchArgs);
    if (held && _InterlockedExchangeAdd((volatile long*)((Struct_1409dee70_held*)held)->refCount, -1) == 1)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    *threadCounter = savedCounter;
    if (!dispatchOk) {
    L32:
        if (*(void**)req)
            ((REFREventCallbacks__IEventCallback*)(*(void**)req))->operator_();
    }
    BSFixedString_Release((clib::BSFixedString*)&keyB);
    BSFixedString_Release((clib::BSFixedString*)&keyA);
    return 0;
}

// sub_1409df260  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESSleepStartEvent>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// SkyrimVM sleep-start event notification (OnSleepStart)
__int64 SkyrimVM::ProcessEvent(const float* eventData /* src: GUESS (medium) */) {
    SKD_FN(1409df260);
    SkyrimVM* self /* src: GUESS (low) */ = this;
    SpinLockGuard lockGuard((unsigned*)&(*(unsigned char(*)[24])((Struct_1409df260_self_2*)self)->lock));  // src: GUESS (medium) RAII guard over the VM lock
    SleepStartEventFunctor functor(eventData, (char*)self - 0x128);  // src: GUESS (medium) event payload passed to sinks

    SetEntry* cur = nullptr;  // src: GUESS (medium)
    SetEntry* end = nullptr;  // src: GUESS (medium)
    SetEntry* table = (SetEntry*)self->profiler.unkD0;  // src: GUESS (medium)
    SetEntry* sentinel;  // src: GUESS (medium)
    if (table) {
        end = table + (((Struct_1409df260_self_2*)self)->capacity);
        bool found = false;  // src: GUESS (medium)
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        sentinel = table ? (table + (((Struct_1409df260_self_2*)self)->capacity)) : nullptr;
    } else {
        sentinel = nullptr;
    }

    if (cur != sentinel) {
        do {
            uint64_t handle = cur->key;  // src: GUESS (medium)
            if (SkyrimVM_SleepStartEventFunctor_call_e7880_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&SkyrimVM_SleepStartEventFunctor_call_e7880_guard);
                if (SkyrimVM_SleepStartEventFunctor_call_e7880_guard == -1) {
                    BSFixedString_ctor_b0f90(&g_strOnSleepStart, "OnSleepStart");
                    crt_atexit(BSFixedString_Release_On_adfc0);
                    crt_Init_thread_footer(&SkyrimVM_SleepStartEventFunctor_call_e7880_guard);
                }
            }
            {
                TagScope_1409df260 tag(0x14);  // src: GUESS (low) scoped TLS allocation tag for the dispatch
                BSScript__IVirtualMachine* vmImpl = (BSScript__IVirtualMachine*)((Struct_1409df260_vm*)functor.vm)->impl;  // src: GUESS (medium)
                vmImpl->SendEvent(handle, &g_strOnSleepStart, &functor);
            }
            do {
                ++cur;
            } while (cur < end && !cur->next);
        } while (cur != sentinel);
    }

    return 0;
}

// sub_1409df670  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESSpellCastEvent@@PAV?$BSTEventSource@UTESSpellCastEvent@@@@@Z, matched by unique string "OnSpellCast")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409df670: dispatches the OnSpellCast script event.
uint64_t SkyrimVM::ProcessEvent(TESSpellCastEvent* formSlot /* src: GUESS (medium) */) {
    SKD_FN(1409df670);
    char* ctx /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_df670_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_df670_guard);
        if (SkyrimVM_ProcessEvent_df670_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnSpellCast, "OnSpellCast");
            crt_atexit(BSFixedString_Release_On_ae0b0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_df670_guard);
        }
    }

    TagScope_1409df670 scope(0x14);  // src: GUESS (medium)
    SkyrimVM* vm = (SkyrimVM*)((Struct_1409df670_ctx*)ctx)->virtualMachine;  // src: GUESS (low)
    typedef void*(__fastcall * GetPolicyFn)(void*);
    Struct_1409df670_policy* policy = (Struct_1409df670_policy*)((BSScript__IVirtualMachine*)vm)->GetObjectHandlePolicy1();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

    uint8_t formType = *(unsigned char*)&((TESObjectREFR*)(*(void**)formSlot))->formType;  // src: GUESS (medium)
    typedef void*(__fastcall * GetHandleFn)(void*, unsigned int, void*);
    void* handle = (void*)((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(formType, *((void**)formSlot));  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

    SkyrimVM* sendVm = (SkyrimVM*)((Struct_1409df670_ctx*)ctx)->virtualMachine;  // src: GUESS (low)
    {
        // Arguments object is released by its destructor after the send.
        SpellCastArguments args((void**)formSlot, sendVm);  // src: GUESS (medium)
        typedef void(__fastcall * SendFn)(void*, void*, char**, SpellCastArguments*);
        ((BSScript__IVirtualMachine*)sendVm)->SendEvent((uint64_t)handle, (void*)&g_strOnSpellCast, (void*)&args);  // class: RECORDED (receiver seen in the original game)
        SkyrimVM_RelayEvent((SkyrimVM*)(ctx - 0x138), handle, &g_strOnSpellCast, &args, nullptr);
    }
    return 0;
}

// sub_1409df7d0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESTopicInfoEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_1409df7d0: dispatches a script event callback for a single object reference
__int64 SkyrimVM::ProcessEvent(TESTopicInfoEvent* args__p /* src: GUESS (medium) */) {
    SKD_FN(1409df7d0);
    TESTopicInfoEvent* args = args__p;
    Struct_1409df7d0_self* self /* src: GUESS (medium) */ = (Struct_1409df7d0_self*)this;
    FixedStr_1409df7d0 eventName(static_cast<void* const*>(InputEvent_QUserEvent_7eed0()));  // src: GUESS (low) key built from a global name

    int handle = args->topicInfoFormID;  // src: GUESS (medium) object handle
    char* policy = (char*)&self->fragmentSystem;  // src: GUESS (low) sub-object passed to the matcher
    unsigned char matched;  // src: GUESS (medium)
    if ((int)args->type == 0)
        matched = sub_1409b3420(reinterpret_cast<__int64>(policy), handle, reinterpret_cast<__int64>(&eventName));
    else
        matched = sub_1409b3530(policy, handle, &eventName);

    HandleGuard handleGuard;  // src: GUESS (medium) releases the looked-up handle on exit
    if (matched && sub_1409b3300(policy, args->topicInfoFormID, &handleGuard.p)) {
        TESForm* entry = TESForm_GetFormByNumericID(args->topicInfoFormID);  // src: GUESS (low)
        if (entry) {
            bool handled;  // src: GUESS (medium)
            {
                TagScope_1409df7d0 tag(0x14);
                AdapterPtr callbackRef(new EventCallbackAdapter((char*)&self->bindPolicy, reinterpret_cast<void*>((uint64_t)args->callback)));  // src: GUESS (low)

                void* vm = *reinterpret_cast<void**>((char*)((Struct_1409df7d0_self_2*)self)->virtualMachine);
                void* vmProxy = ((BSScript__IVirtualMachine*)vm)->GetObjectHandlePolicy1();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                Opaque_1409df7d0_callbackKey* callbackKey = (Opaque_1409df7d0_callbackKey*)(void*)((BSScript__IObjectHandlePolicy*)vmProxy)->GetHandleForObject(entry->formType, (void*)entry);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)

                void* vmCopy = *reinterpret_cast<void**>((char*)((Struct_1409df7d0_self_2*)self)->virtualMachine);  // src: GUESS (low)
                SingleObjectRefrHandleArgument_1409df7d0 refrArg(vmCopy, reinterpret_cast<char*>((uint64_t)args->speakerRef));  // src: GUESS (medium)
                handled = ((bool (*)(void*, void*, volatile long**, void*, void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)vmCopy)->DispatchUnboundMethodCall)(  // class: RECORDED (receiver seen in the original game)
                    vmCopy, callbackKey, &handleGuard.p, &eventName, &refrArg, &callbackRef);
            }
            if (handled)
                return 0;
        }
    }

    void* c = args->callback;
    if (c)
        ((REFREventCallbacks__IEventCallback*)c)->operator_();  // class: GUESS (confidence: medium) (read, not recorded)

    return 0;
}

// sub_1409dfa40  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESTrackedStatsEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_1409dfa40: dispatch an event to every registered key in the object's table (vtable slot 0x120 of the VM
// object) under a TLS alloc-tag guard, holding the recursive lock at +0x658 for the duration.
long long SkyrimVM::ProcessEvent(TESTrackedStatsEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409dfa40);
    Struct_1409dfa40_self* self /* src: GUESS (high) */ = (Struct_1409dfa40_self*)this;
    unsigned oldTag = tls_memContext;  // src: GUESS (high) saved TLS alloc tag
    tls_memContext = 0x14;
    Struct_1409dfa40_lock* lock = (Struct_1409dfa40_lock*)&self->lock;  // src: GUESS (high) recursive lock
    BSRecursiveLock_Lock((unsigned*)lock, 0);

    s64 owner = self->virtualMachine;  // src: GUESS (medium) VM object
    int val = event->value;  // src: GUESS (medium) event value
    EventObj obj;  // src: GUESS (medium) stack event payload
    obj.vt = vtbl_141991d60;
    BSFixedString_ctor_b1040((void**)&obj.str, (void* const*)event);
    obj.val = val;
    obj.owner = owner;

    long long* cur = 0;  // src: GUESS (high) iterator over key table
    long long* end = 0;  // src: GUESS (high) end of key table
    Struct_1409dfa40_base_el* base = self->frozenLock;  // src: GUESS (medium) key table base
    if (base) {
        end = (long long*)base[self->capacity].unk00;
        char found = 0;  // src: GUESS (high) skip-empty loop flag
        cur = (long long*)base;
        do {
            if ((unsigned long long)cur >= (unsigned long long)end) break;
            if (((Struct_1409dfa40_cur*)cur)->next)
                found = 1;
            else
                cur += 2;
        } while (!found);
        end = (long long*)base[self->capacity].unk00;
    }
    if (cur != end) {
        Opaque_1409dfa40_limit* limit = (Opaque_1409dfa40_limit*)base[self->capacity].unk00;  // src: GUESS (high) table end
        do {
            Opaque_1409dfa40_key* key = (Opaque_1409dfa40_key*)*cur;  // src: GUESS (medium) registered key
            if (SkyrimVM_ProcessEvent_dfa40_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&SkyrimVM_ProcessEvent_dfa40_guard);
                if (SkyrimVM_ProcessEvent_dfa40_guard == -1) {
                    BSFixedString_ctor_b0f90((char**)g_strOnTrackedStatsEvent, str_OnTrackedStatsEvent);
                    crt_atexit(BSFixedString_Release_On_adfe0);
                    crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dfa40_guard);
                }
            }
            unsigned saved = tls_memContext;  // src: GUESS (high) per-dispatch saved tag
            tls_memContext = 0x14;
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)obj.owner;  // src: GUESS (medium) VM object for dispatch
            vm->SendEvent((uint64_t)key, g_strOnTrackedStatsEvent, &obj);
            tls_memContext = saved;
            do {
                cur += 2;
            } while ((unsigned long long)cur < (unsigned long long)limit && !((Struct_1409dfa40_cur*)cur)->next);
        } while (cur != end);
    }
    BSFixedString_Release((clib::BSFixedString*)&obj.str);
    BSScript_IFunctionArguments_dtor((void**)&obj);
    _mm_lfence();
    if (*(volatile unsigned*)lock == GetCurrentThreadId()) {
        if (*(volatile int*)lock->lockCount == 1) {
            *(volatile unsigned*)lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    tls_memContext = oldTag;
    return 0;
}

// sub_1409e0c70  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<PositionPlayerEvent>; 7 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409e0c70: if (*a2 == 4) call sub_1409d8600((SkyrimVM*)(a1 - 0x1A0), DAT_1420bca88); return 0.
long long SkyrimVM::ProcessEvent(PositionPlayerEvent* eventCode /* src: GUESS (medium) */) {
    SKD_FN(1409e0c70);
    BSTEventSink* self /* src: GUESS (low) */ = (BSTEventSink*)this;
    // vmSinkBase points at the BSTSingletonSDM subobject, which sits at +0x1A0 in SkyrimVM
    SkyrimVM* vm = (SkyrimVM*)((long long)self - 0x1a0);  // src: GUESS (medium)
    // event code 4 triggers the queue-processing path (ProcessQueuesWithinBudget)
    if (*((int*)eventCode) == 4)
        SkyrimVM_ProcessQueuesWithinBudget(vm, fPostLoadUpdateTimeMS_Papyrus);
    return 0;
}

// sub_1409e0ca0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUStatsEvent@BSScript@@PAV?$BSTEventSource@UStatsEvent@BSScript@@@@@Z, matched by unique string "Suspended stack count is over our warning thresh...")
// VM suspended-stack watchdog: updates suspend timing, releases lock, dumps stacks when over threshold.
long long SkyrimVM::ProcessEvent(BSScript__StatsEvent* ctx /* src: GUESS (low) */) {
    SKD_FN(1409e0ca0);
    Struct_1409e0ca0_watchdog* watchdog /* src: GUESS (low) */ = (Struct_1409e0ca0_watchdog*)this;
    BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)watchdog->virtualMachine;  // src: GUESS (low)
    if (ctx->suspendedStacksCount <= 0x64u) {
        watchdog->isOverstressed = 0;
        obj->SetOverstressed(false);
        watchdog->suspendStartTime = 0;
        return 0;
    }
    watchdog->isOverstressed = 1;
    obj->SetOverstressed(true);
    SkyrimVM* self = (SkyrimVM*)((char*)watchdog - 0x1a8);
    unsigned* lockWord = &((Struct_1409e0ca0_watchdog_2*)watchdog)->suspendLock;  // src: GUESS (low)
    unsigned now = SkyrimVM_GetTimeIncludingMenus(self);  // src: GUESS (medium)
    bool overThreshold = false;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockWord, 0);
    unsigned suspendStart = watchdog->suspendStartTime;  // src: GUESS (medium)
    if (suspendStart) {
        if (suspendStart + 0x1388 < now && watchdog->now + 0xea60 < now) {
            overThreshold = true;
            watchdog->now = now;
        }
    } else {
        watchdog->suspendStartTime = now;
    }
    if (lockWord) {
        _mm_lfence();
        if (*lockWord == GetCurrentThreadId()) {
            if (watchdog->lockCount == 1) {
                *lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&watchdog->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&watchdog->lockCount);
            }
        }
    }
    if (overThreshold) {
        BSScript_ErrorLogger_PostError_99d90((char*)&watchdog->logger, str_SuspendedStackCountIsOverOurWarningThreshold, 0);
        if (self->debugInterface) {
            SkyrimVM_Freeze(self, true);
            long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
            bool timedOut = false;  // src: GUESS (medium)
            long long timeoutTicks = BSPrecisionTimer_fFrequencyMS * kFloat_30000;  // src: GUESS (medium)
            if (SkyrimVM_IsCompletelyFrozen(self)) {
            LABEL_20:
                ((NiRefObject*)self->debugInterface)->DeleteThis();
            } else {
                while (!timedOut) {
                    SkyrimVM_Update((char*)self, 0.0f);
                    // retail: xorps xmm1,xmm1 right before the call (float argument 0.0f)
                    self->impl->UpdateTasklets(0.0f);
                    if (BSPrecisionTimer_GetTimer() - startTime > timeoutTicks) {
                        BSScript_ErrorLogger_PostError_99d90((char*)&self->logger, str_ErrorVMTimedOutWhileWaitingToFreezeStacks, 2);
                        timedOut = true;
                    }
                    if (SkyrimVM_IsCompletelyFrozen(self)) {
                        if (timedOut) break;
                        goto LABEL_20;
                    }
                }
            }
            SkyrimVM_Freeze(self, false);
        }
    }
    return 0;
}

// sub_1409e0e80  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESPlayerBowShotEvent>; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: low) (named from their use)
// OnPlayerBowShot event handler (sub_1409e0e80)
long long SkyrimVM::ProcessEvent(TESPlayerBowShotEvent* shotData /* src: GUESS (low) */) {
    SKD_FN(1409e0e80);
    char* handler /* src: GUESS (low) */ = (char*)this;
    if (SkyrimVM_ProcessEvent_e0e80_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_e0e80_guard);
        if (SkyrimVM_ProcessEvent_e0e80_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnPlayerBowShot, "OnPlayerBowShot");
            crt_atexit(BSFixedString_Release_On_ae0a0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_e0e80_guard);
        }
    }

    TagScope_1409e0e80 tagScope(0x14);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((Struct_1409e0e80_handler*)handler)->virtualMachine;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    uint8_t typeId = ((PlayerCharacter*)g_pPlayer)->formType;  // src: GUESS (medium)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(typeId, g_pPlayer);  // src: GUESS (medium)

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)((Struct_1409e0e80_handler*)handler)->virtualMachine;  // src: GUESS (medium)
    PlayerBowShotArguments args(shotData, sendVm);  // src: GUESS (medium)
    sendVm->SendEvent((uint64_t)handle, &g_strOnPlayerBowShot, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)(handler - 0x190), handle, &g_strOnPlayerBowShot, &args, nullptr);

    return 0;
}

// sub_1409e0ff0  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESFastTravelEndEvent>; the name our header has for it from CommonLib)
// sub_1409e0ff0: dispatches OnPlayerFastTravelEnd Papyrus event with SingleSimpleArgument<float>
int SkyrimVM::ProcessEvent(TESFastTravelEndEvent* value /* src: GUESS (medium) */) {
    SKD_FN(1409e0ff0);
    Struct_1409e0ff0_self* self /* src: GUESS (low) */ = (Struct_1409e0ff0_self*)this;
    if (SkyrimVM_ProcessEvent_e0ff0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_e0ff0_guard);
        if (SkyrimVM_ProcessEvent_e0ff0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnPlayerFastTravelEnd, "OnPlayerFastTravelEnd");
            crt_atexit(BSFixedString_Release_On_adfb0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_e0ff0_guard);
        }
    }

    TagScope_1409e0ff0 tag(0x14);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vmForPolicy = (BSScript__IVirtualMachine*)self->vmForPolicy;  // src: GUESS (medium)
    void* policy = vmForPolicy->GetObjectHandlePolicy1();  // src: GUESS (medium)
    unsigned char formType = *((unsigned char*)(*(void**)&g_pPlayer) + 0x1a);  // src: GUESS (medium)
    void* handle = ((void* (*)(void*, unsigned int, void*))(*(BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject)(policy, formType, g_pPlayer);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->vmForPolicy;  // src: GUESS (medium)
    SingleFloatArg arg(*((const float*)value), vm);

    vm->SendEvent((uint64_t)handle, &g_strOnPlayerFastTravelEnd, &arg);
    // RelayEvent takes the owning object; self is a subobject at +0x198 of it
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)self - 0x198), handle, &g_strOnPlayerFastTravelEnd, &arg, 0);

    return 0;
}

// sub_1409e1ce0  name: SkyrimVM::DumpRunningStacksToLog  // src: LE_MAP (?DumpRunningStacksToLog@SkyrimVM@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.1)
// Waits for the VM to freeze (with timeout), then releases the freeze state at self+0x220 / self+0x210.
void SkyrimVM::DumpRunningStacksToLog() {
    SKD_FN(1409e1ce0);
    if (this->debugInterface) {
        this->Freeze(1);
        long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) timestamp before the wait loop
        char timedOut = 0;  // src: GUESS (high) set once the timeout has fired
        long long timeoutTicks = BSPrecisionTimer_fFrequencyMS * kFloat_30000;  // src: GUESS (medium) timeout length
        if (SkyrimVM_IsCompletelyFrozen(this)) {
        LABEL_8:
            (*(void (**)(void*))(*(char**)this->debugInterface + 8))(this->debugInterface);
        } else {
            while (!timedOut) {
                this->Update(0.0f);
                ((void (*)(void*, float))(*(BSScript__IVirtualMachine_vtbl**)(this->impl))->UpdateTasklets)(this->impl, 0.0f);
                if (BSPrecisionTimer_GetTimer() - startTime > timeoutTicks) {
                    BSScript_ErrorLogger_PostError_99d90((char*)&this->logger, str_ErrorVMTimedOutWhileWaitingToFreezeStacks, 2);
                    timedOut = 1;
                }
                if (SkyrimVM_IsCompletelyFrozen(this)) {
                    if (timedOut)
                        break;
                    goto LABEL_8;
                }
            }
        }
        this->Freeze(0);
    }
}

// sub_1409e3580  name: SkyrimVM::RelayEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1409e3580 -- SkyrimVM: dispatch an event to relay functors for a form.
//   Resolve the handle-policy (vm+0x210 vf[0x168]), look up the form by handle
//   0x3d (vf[0x40]); if a script is attached (sub_1402e6a40) relay via an
//   EventRelayFunctor under the TLS alloc-tag scope (0x14); if the form is a ref
//   ('>' @+0x1a) also relay via an EffectEventRelayFunctor on its +0xa0 list.
// The -2 EH frame comes from the TagScope guard (module-TLS +0x768) + functor.
void SkyrimVM::RelayEvent(void* handleArg /* src: GUESS (low) */, void* relayCtx /* src: GUESS (low) */, void* firstPayload /* src: GUESS (low) */, void* secondPayload /* src: GUESS (low) */) {
    SKD_FN(1409e3580);
    BSScript__IVirtualMachine* mgr = this->impl;  // src: GUESS (medium) handle-policy manager at vm+0x210
    Struct_1409df670_policy* h = (Struct_1409df670_policy*)(long long*)mgr->GetObjectHandlePolicy1();  // src: GUESS (medium) handle policy
    TESForm* obj = (TESForm*)((long long)((BSScript__IObjectHandlePolicy*)h)->GetObjectForHandle(0x3d, (uint64_t)handleArg));  // src: GUESS (medium) looked-up form; class: RECORDED (receiver seen in the original game)
    if (obj != nullptr) {
        if (TESObjectREFR_HasAlias((long long)obj) != 0) {
            TagScope_1409e3580 guard(0x14);  // src: GUESS (medium) TLS alloc-tag scope for relay
            long long vm = (long long)this->impl;  // src: GUESS (medium) VM pointer for functor
            Functor f;  // src: GUESS (medium) EventRelayFunctor on stack
            f.vtbl = vtbl_141991470;
            BSFixedString_ctor_b1040((void**)f.sub, (void* const*)relayCtx);
            f.p5 = secondPayload;
            f.p4 = firstPayload;
            f.vm = vm;
            sub_1402e6a70((long long)obj, &f);
            BSFixedString_Release((clib::BSFixedString*)f.sub);
        }
        long long ref = 0;  // src: GUESS (medium) ref-typed form, if any
        if (obj->formType == '>')
            ref = (long long)obj;
        if (ref != 0) {
            long long vm = (long long)this->impl;  // src: GUESS (medium) VM pointer for functor
            Functor f;  // src: GUESS (medium) EffectEventRelayFunctor on stack
            f.vtbl = vtbl_141991488;
            BSFixedString_ctor_b1040((void**)f.sub, (void* const*)relayCtx);
            f.p5 = secondPayload;
            f.p4 = firstPayload;
            f.vm = vm;
            MagicTarget_VisitEffects(ref + 0xa0, &f);
            BSFixedString_Release((clib::BSFixedString*)f.sub);
        }
    }
}

// sub_1409e37f0  name: SkyrimVM::GetCurrentVMDaysPassed  // src: GUESS (confidence: high) (returns currentVMDaysPassed read under currentVMTimeLock; game-time registrations add their interval to it)
unsigned int SkyrimVM::GetCurrentVMDaysPassed() {
    SKD_FN(1409e37f0);
    // recursive lock words at +0x694: [owner thread id, recursion count]
    unsigned* recursiveLock = (unsigned*)&this->currentVMTimeLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(recursiveLock, 0);
    unsigned int result = this->currentVMDaysPassed;  // src: GUESS (low)
    if (recursiveLock) {
        _mm_lfence();
        if (*recursiveLock == GetCurrentThreadId()) {
            if (recursiveLock[1] == 1) {
                *recursiveLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(recursiveLock + 1), 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)(recursiveLock + 1));
        }
    }
    return result;
}

// sub_1409e3d70  name: SkyrimVM::QueueLOSEventCheck  // src: GUESS (confidence: high) (finds or adds the handle, viewer and target entry in queuedLOSEventChecks and sets its kind; persists a new handle)
// Find-or-insert refcounted entry (key a2,a3,a4) in array at a1+0x708; insert new node with a5; invoke vtable slot 9 on a1+0x338.
long long SkyrimVM::FindOrInsertEntry(void* keyOwner /* src: GUESS (medium) */, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    SKD_FN(1409e3d70);
    Struct_1409e3d70_held* held = 0;  // src: GUESS (medium) -- entry returned/inserted, owned ref
    Struct_1409e3d70_cur* cur = 0;  // src: GUESS (medium) -- current slot entry, owned ref
    char* nextEntry;  // src: GUESS (medium) -- next array element
    Struct_1409e3d70_cur* prev;  // src: GUESS (medium) -- previous cur, released after swap
    Struct_1409e3d70_created* created;  // src: GUESS (medium) -- freshly allocated 0x20-byte node
    char* newRef;  // src: GUESS (medium) -- ref held for the insert
    Struct_1409e3d70_oldHeld* oldHeld;  // src: GUESS (medium) -- held value before reassignment
    long long result = 0;
    unsigned slot;  // src: GUESS (medium) -- index returned by array insert
    unsigned idx;  // src: GUESS (high) -- loop index over array
    bool matched;  // src: GUESS (high) -- set when key match found
    FunctorBlk allocFunctor;  // src: GUESS (medium) -- functor passed to array insert

    for (idx = 0;; idx++) {
        matched = false;
        if (idx == ((*(clib::BSSpinLock*)&this->queuedLOSEventChecks.pad0C)).lockCount)
            break;
        nextEntry = ((char**)this->queuedLOSEventChecks.data)[(size_t)idx];
        if (nextEntry != (char*)cur) {
            prev = cur;
            cur = (Struct_1409e3d70_cur*)((char**)this->queuedLOSEventChecks.data)[(size_t)idx];
            if (nextEntry)
                _InterlockedIncrement((volatile long*)nextEntry);
            if (prev && _InterlockedExchangeAdd((volatile long*)prev, -1) == 1)
                ((void (*)(char*))&operator_delete_sized)((char*)prev);
        }
        if (cur->keyOwner == keyOwner && cur->keyA == keyA && cur->keyB == keyB) {
            matched = true;
            if (!cur)
                goto LABEL_21;
            _InterlockedIncrement((volatile long*)cur);
            held = (Struct_1409e3d70_held*)cur;
            break;
        }
    }
    if (cur && _InterlockedExchangeAdd((volatile long*)cur, -1) == 1)
        ((void (*)(char*))&operator_delete_sized)((char*)cur);
    if (matched && held) {
        result = value;
        held->unk18 = value;
        goto LABEL_39;
    }
LABEL_21:
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    created = (Struct_1409e3d70_created*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    newRef = (char*)created;
    if (created) {
        created->refCount = 0;
        created->keyOwner = keyOwner;
        created->keyA = keyA;
        created->keyB = keyB;
        created->unk18 = value;
        created->unk1C = 0;
        _InterlockedIncrement((volatile long*)created);
    } else {
        newRef = 0;
    }
    oldHeld = (Struct_1409e3d70_oldHeld*)held;
    if (newRef != (char*)held) {
        if (newRef)
            _InterlockedIncrement((volatile long*)newRef);
        held = (Struct_1409e3d70_held*)newRef;
        if (oldHeld && _InterlockedExchangeAdd((volatile long*)oldHeld, -1) == 1)
            ((void (*)(char*))&operator_delete_sized)((char*)oldHeld);
    }
    if (newRef && _InterlockedExchangeAdd((volatile long*)newRef, -1) == 1)
        ((void (*)(char*))&operator_delete_sized)(newRef);
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = (char*)&this->queuedLOSEventChecks;
    slot = BSTArrayBase_AddUninitialized(&this->queuedLOSEventChecks.size, &allocFunctor, this->queuedLOSEventChecks.capacity, 8);
    if (slot != 0xFFFFFFFFu) {
        ((char**)this->queuedLOSEventChecks.data)[(size_t)slot] = (char*)held;
        if (held)
            _InterlockedIncrement((volatile long*)held);
    }
    result = (*(long long (**)(void*, void*))((Struct_1409e3d70_vftable*)this->handlePolicy.__vftable)->unk48)(&this->handlePolicy, keyOwner);
LABEL_39:
    if (held) {
        if (_InterlockedExchangeAdd((volatile long*)held, -1) == 1)
            ((void (*)(char*))&operator_delete_sized)((char*)held);
    }
    return result;
}

// sub_1409e3fb0  name: ScriptManager::ClearAll  // src: GUESS (confidence: medium) (clears ref/entry arrays under spinlocks, then calls subsystem clears Profiler::Clear, ClearScatterTa)
// sub_1409e3fb0: clears manager arrays, hash maps, queues, and subsystems under spinlocks
void SkyrimVM::ClearAll() {
    SKD_FN(1409e3fb0);
    TagScope_1409e3fb0 tagScope(0x14);

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->queuedWaitEventLock);
        Struct_1409e3fb0_refArr1* refArr1 = (Struct_1409e3fb0_refArr1*)this->queuedWaitCalls.data;  // src: GUESS (medium)
        if (refArr1) {
            unsigned refCount1 = (*(clib::BSTArray<void>*)(&this->queuedWaitCalls.capacity)).capacity;  // src: GUESS (medium)
            if (refCount1) {
                RefObj** refCur1 = (RefObj**)&refArr1->stack;  // src: GUESS (medium)
                size_t remain1 = refCount1;  // src: GUESS (medium)
                do {
                    RefObj* ref1 = *refCur1;  // src: GUESS (medium)
                    if (ref1 && _InterlockedExchangeAdd(&ref1->refCount, -1) == 1) {
                        ((PolymorphicObject*)ref1)->DeletingDtor(1);
                    }
                    refCur1 += 2;
                    --remain1;
                } while (remain1);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedWaitCalls);
            (*(clib::BSTArray<void>*)(&this->queuedWaitCalls.capacity)).capacity = 0;
        }

        Struct_1409e3fb0_refArr2* refArr2 = (Struct_1409e3fb0_refArr2*)this->queuedWaitMenuModeCalls.data;  // src: GUESS (medium)
        if (refArr2) {
            unsigned refCount2 = (*(clib::BSTArray<void>*)(&this->queuedWaitMenuModeCalls.capacity)).capacity;  // src: GUESS (medium)
            if (refCount2) {
                RefObj** refCur2 = (RefObj**)&refArr2->stack;  // src: GUESS (medium)
                size_t remain2 = refCount2;  // src: GUESS (medium)
                do {
                    RefObj* ref2 = *refCur2;  // src: GUESS (medium)
                    if (ref2 && _InterlockedExchangeAdd(&ref2->refCount, -1) == 1) {
                        ((PolymorphicObject*)ref2)->DeletingDtor(1);
                    }
                    refCur2 += 2;
                    --remain2;
                } while (remain2);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedWaitMenuModeCalls);
            (*(clib::BSTArray<void>*)(&this->queuedWaitMenuModeCalls.capacity)).capacity = 0;
        }

        Struct_1409e3fb0_refArr3* refArr3 = (Struct_1409e3fb0_refArr3*)this->queuedWaitGameCalls.data;  // src: GUESS (medium)
        if (refArr3) {
            unsigned refCount3 = this->queuedWaitGameCalls.size;  // src: GUESS (medium)
            if (refCount3) {
                RefObj** refCur3 = (RefObj**)&refArr3->stack;  // src: GUESS (medium)
                size_t remain3 = refCount3;  // src: GUESS (medium)
                do {
                    RefObj* ref3 = *refCur3;  // src: GUESS (medium)
                    if (ref3 && _InterlockedExchangeAdd(&ref3->refCount, -1) == 1) {
                        ((PolymorphicObject*)ref3)->DeletingDtor(1);
                    }
                    refCur3 += 2;
                    --remain3;
                } while (remain3);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedWaitGameCalls);
            this->queuedWaitGameCalls.size = 0;
        }
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->queuedOnUpdateEventLock);
        volatile long** curA = (volatile long**)this->queuedOnUpdateEvents.data;  // src: GUESS (medium)
        if (curA) {
            unsigned countA = (*(clib::BSTArray<void*>*)(&this->queuedOnUpdateEvents.capacity)).capacity;  // src: GUESS (medium)
            if (countA) {
                size_t remainA = countA;  // src: GUESS (medium)
                do {
                    volatile long* itemA = *curA;  // src: GUESS (medium)
                    if (itemA && _InterlockedExchangeAdd(itemA, -1) == 1) {
                        ((void (*)(...))operator_delete_sized)((void*)itemA, 0x18);
                    }
                    ++curA;
                    --remainA;
                } while (remainA);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedOnUpdateEvents);
            (*(clib::BSTArray<void*>*)(&this->queuedOnUpdateEvents.capacity)).capacity = 0;
        }

        volatile long** curB = (volatile long**)this->queuedOnUpdateGameEvents.data;  // src: GUESS (medium)
        if (curB) {
            unsigned countB = ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount;  // src: GUESS (medium)
            if (countB) {
                size_t remainB = countB;  // src: GUESS (medium)
                do {
                    volatile long* itemB = *curB;  // src: GUESS (medium)
                    if (itemB && _InterlockedExchangeAdd(itemB, -1) == 1) {
                        ((void (*)(...))operator_delete_sized)((void*)itemB, 0x18);
                    }
                    ++curB;
                    --remainB;
                } while (remainB);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedOnUpdateGameEvents);
            ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount = 0;
        }
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->queuedLOSEventCheckLock);
        volatile long** curC = (volatile long**)this->queuedLOSEventChecks.data;  // src: GUESS (medium)
        if (curC) {
            unsigned countC = ((*(clib::BSSpinLock*)&this->queuedLOSEventChecks.pad0C)).lockCount;  // src: GUESS (medium)
            if (countC) {
                size_t remainC = countC;  // src: GUESS (medium)
                do {
                    volatile long* itemC = *curC;  // src: GUESS (medium)
                    if (itemC && _InterlockedExchangeAdd(itemC, -1) == 1) {
                        ((void (*)(...))operator_delete_sized)((void*)itemC, 0x20);
                    }
                    ++curC;
                    --remainC;
                } while (remainC);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->queuedLOSEventChecks);
            ((*(clib::BSSpinLock*)&this->queuedLOSEventChecks.pad0C)).lockCount = 0;
        }
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->registeredSleepEventsLock);
        Struct_1409d7450_evArgs* entD = (Struct_1409d7450_evArgs*)*(char**)&(*(clib::BSTScatterTable*)&this->registeredSleepEvents.entries).pad00;  // src: GUESS (medium)
        unsigned countD;  // src: GUESS (medium)
        if (entD) {
            countD = this->registeredSleepEvents.capacity;
            if (countD) {
                do {
                    --countD;
                    if (entD->unk08) {
                        EmptyFunction_4fd80((char*)entD, (char*)entD);
                        entD->unk08 = 0;
                    }
                    ++entD;
                } while (countD);
                countD = this->registeredSleepEvents.capacity;
            }
        } else {
            this->registeredSleepEvents.capacity = 0;
            countD = 0;
        }
        this->registeredSleepEvents.free = countD;
        this->registeredSleepEvents.good = countD;
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->registeredStatsEventsLock);
        Struct_1409d7450_evArgs* entE = (Struct_1409d7450_evArgs*)this->registeredStatsEvents.entries;  // src: GUESS (medium)
        unsigned countE;  // src: GUESS (medium)
        if (entE) {
            countE = this->registeredStatsEvents.capacity;
            if (countE) {
                do {
                    --countE;
                    if (entE->unk08) {
                        EmptyFunction_4fd80((char*)entE, (char*)entE);
                        entE->unk08 = 0;
                    }
                    ++entE;
                } while (countE);
                countE = this->registeredStatsEvents.capacity;
            }
        } else {
            this->registeredStatsEvents.capacity = 0;
            countE = 0;
        }
        this->registeredStatsEvents.free = countE;
        this->registeredStatsEvents.good = countE;
    }

    RefHolder holder;  // src: GUESS (medium)

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->renderSafeQueueLock);
        while (this->renderSafeQueueToReadFrom->Pop(&holder.p));
        while (this->renderSafeQueueToWriteTo->Pop(&holder.p));
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->postRenderQueueLock);
        while (this->postRenderQueueToReadFrom->Pop(&holder.p));
        while (((BSTMessageQueue*)(*(void**)&(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00))->Pop(&holder.p));
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->userLogMapLock);
        Struct_1409e3fb0_entF* entF = (Struct_1409e3fb0_entF*)this->userLogMap.entries;  // src: GUESS (medium)
        unsigned countF;  // src: GUESS (medium)
        if (entF) {
            countF = this->userLogMap.capacity;
            if (countF) {
                do {
                    --countF;
                    if (entF->next) {
                        void* objF = entF->objF;  // src: GUESS (medium)
                        if (objF) {
                            ((PolymorphicObject*)objF)->DeletingDtor(1);
                        }
                        entF->next = 0;
                        ((float (*)(...))BSFixedString_Release)((char*)entF);
                    }
                    ++entF;
                } while (countF);
                countF = this->userLogMap.capacity;
            }
        } else {
            this->userLogMap.capacity = 0;
            countF = 0;
        }
        this->userLogMap.free = countF;
        this->userLogMap.good = countF;
    }

    {
        SpinLockGuard_1409e3fb0 guard((unsigned*)&this->InventoryEventFilterMapLock);
        Struct_1409e3fb0_entG* entG = (Struct_1409e3fb0_entG*)this->InventoryEventFilterMap.entries;  // src: GUESS (medium)
        unsigned countG;  // src: GUESS (medium)
        if (entG) {
            countG = this->InventoryEventFilterMap.capacity;
            if (countG) {
                do {
                    --countG;
                    if (entG->next) {
                        ((void (*)(...))EmptyFunction_f1930)((char*)entG, (char*)&entG->subG);
                        entG->next = 0;
                        Struct_1409e3fb0_subG* subG = entG->subG;  // src: GUESS (medium)
                        if (subG) {
                            if (_InterlockedExchangeAdd((volatile long*)subG, -1) == 1) {
                                BSTHashMap_dtor_9c8f0((char*)&subG->unk40);
                                BSTHashMap_dtor_9c8f0((char*)&subG->unk10);
                                ((void (*)(...))operator_delete_sized)((char*)subG, 0x68);
                            }
                        }
                    }
                    ++entG;
                } while (countG);
                countG = this->InventoryEventFilterMap.capacity;
            }
        } else {
            this->InventoryEventFilterMap.capacity = 0;
            countG = 0;
        }
        this->InventoryEventFilterMap.free = countG;
        this->InventoryEventFilterMap.good = countG;
    }

    BSTScatterTable_Clear_afba0(GameScript_AnimCallbackMgr_pInstance);
    BSScatterTable_Clear_c2120(GameScript_PathingCallbackMgr_pInstance);
    SkyrimScript_QuestCallbackMgr_ClearScatterTables(GameScript_QuestCallbackMgr_pInstance);
    sub_1409cd910((char*)GameScript_SoundCallbackMgr_pInstance);
    sub_1409bc510((char*)&this->objectBindPolicy);
    SkyrimScript_Profiler_Clear_c3260((char*)&this->profiler);
    ClearLookupTable_Thunk();
    this->saveLoadInterface->DropAllRunningData();
    sub_1409ba710((char*)&this->handlePolicy);
}

// sub_1409e4c90  name: SkyrimVM::SaveVMState  // src: GUESS (confidence: medium) (writes versioned uint32 header and five tables under spin locks at +0x6AC and +0x724, with ctx-drive)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e4c90: serializes/visits five tables on a1 under two spin locks (+0x6ac and +0x724)
bool SkyrimVM::SaveVMState(void* ctx /* src: GUESS (low) */, SaveStorageWrapper* out /* src: GUESS (medium) */) {
    SKD_FN(1409e4c90);
    unsigned int valA = SkyrimVM_GetTimeOutsideMenus(this);  // src: GUESS (low)
    unsigned int valB = SkyrimVM_GetTimeIncludingMenus(this);  // src: GUESS (low)
    unsigned int valC = SkyrimVM_GetCurrentVMDaysPassed(this);  // src: GUESS (low)

    bool waitStateSaved;
    {
        SpinLockGuard_1409e4c90 guard1((unsigned*)&this->queuedWaitEventLock);
        bool w = WriteUInt32((char*)out, (*(clib::BSTArray<void>*)(&this->queuedWaitCalls.capacity)).capacity);
        if (w) {
            Visitor1 vis1;
            BSScript__IVirtualMachine* vmImpl = this->impl;
            vis1.ok = true;
            vis1.stream = (char*)out;
            vis1.v1 = valA;
            vis1.v2 = 0x5265C00;
            vis1.unk210 = vmImpl;
            SkyrimVM_WaitingTimerSaveFunctor_call(&this->queuedWaitCalls, &vis1);
            w = vis1.ok;
        }
        if (!w || BSStream_WriteUInt32(out, (*(clib::BSTArray<void>*)(&this->queuedWaitMenuModeCalls.capacity)).capacity) != 0) {
            waitStateSaved = false;
        } else {
            Visitor1 vis2;
            void* vmImpl = this->impl;
            vis2.ok = true;
            vis2.stream = (char*)out;
            vis2.v1 = valB;
            vis2.v2 = 0x5265C00;
            vis2.unk210 = vmImpl;
            SkyrimVM_WaitingTimerSaveFunctor_call(&this->queuedWaitMenuModeCalls, &vis2);
            if (!vis2.ok || BSStream_WriteUInt32(out, this->queuedWaitGameCalls.size) != 0) {
                waitStateSaved = false;
            } else {
                Visitor1 vis3;
                BSScript__IVirtualMachine* u210_b = this->impl;
                vis3.ok = true;
                vis3.stream = (char*)out;
                vis3.v1 = valC;
                vis3.v2 = 0;
                vis3.unk210 = u210_b;
                SkyrimVM_WaitingTimerSaveFunctor_call(&this->queuedWaitGameCalls, &vis3);
                waitStateSaved = vis3.ok;
            }
        }
    }

    if (!waitStateSaved) {
        return false;
    }

    SpinLockGuard_1409e4c90 guard2((unsigned*)&this->queuedOnUpdateEventLock);
    bool updateListsSaved = (BSStream_WriteUInt32(out, (*(clib::BSTArray<void*>*)(&this->queuedOnUpdateEvents.capacity)).capacity) == 0);
    if (updateListsSaved) {
        Visitor2 vis4;
        BSScript__IVirtualMachine* vmImpl = this->impl;
        updateListsSaved = true;
        vis4.ok = true;
        vis4.stream = (char*)out;
        vis4.v1 = valA;
        vis4.v2 = 0x5265C00;
        vis4.a2 = ctx;
        vis4.unk210 = vmImpl;
        unsigned int count = (*(clib::BSTArray<void*>*)(&this->queuedOnUpdateEvents.capacity)).capacity;
        if (count) {
            char* cur = (char*)this->queuedOnUpdateEvents.data;
            char* end = cur + 8ULL * count;
            if (cur != end) {
                do {
                    if (SkyrimVM_ScriptUpdateSaveFunctor_call(&vis4, cur) != 1) {
                        break;
                    }
                    cur += 8;
                } while (cur != end);
                updateListsSaved = vis4.ok;
            }
        }
    }

    if (updateListsSaved) {
        updateListsSaved = (BSStream_WriteUInt32(out, ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount) == 0);
        if (updateListsSaved) {
            Visitor2 vis5;
            void* vmImpl = this->impl;
            updateListsSaved = true;
            vis5.ok = true;
            vis5.stream = (char*)out;
            vis5.v1 = valC;
            vis5.v2 = 0;
            vis5.a2 = ctx;
            vis5.unk210 = vmImpl;
            unsigned int count = ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount;
            if (count) {
                char* cur = (char*)this->queuedOnUpdateGameEvents.data;
                char* end = cur + 8ULL * count;
                if (cur != end) {
                    do {
                        if (SkyrimVM_ScriptUpdateSaveFunctor_call(&vis5, cur) != 1) {
                            break;
                        }
                        cur += 8;
                    } while (cur != end);
                    updateListsSaved = vis5.ok;
                }
            }
        }
    }

    return updateListsSaved;
}

// sub_1409e5840  name: SkyrimVM::LoadGameImpl  // src: LE_MAP (?LoadGameImpl@SkyrimVM@@AAE_NABVBSStorage@@AA_N@Z, matched by unique string "SkyrimVM save file version number is too new. Ex...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e5840: SkyrimVM::LoadGameImpl
bool SkyrimVM::LoadGameImpl(BSMemStorage* stream /* src: GUESS (medium) */, char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1409e5840);
    BSScript__ErrorLogger* log = (BSScript__ErrorLogger*)&this->logger;  // src: GUESS (low) logger lives in this area
    log->RecordError("Loading game...", 0);
    SkyrimScript_ObjectBindPolicy_ClearAllCallbacks(&this->objectBindPolicy);

    SaveFileHandleReaderWriter rw;
    char validFlag = 1;  // src: GUESS (medium) set by the policy read
    char invalidSave = 0;  // src: GUESS (medium) save flagged invalid

    BSScript__IVMSaveLoadInterface* policy = this->saveLoadInterface;
    bool ok = (*(bool (**)(void*, void*, void*, char*, char*))(*(void***)policy + 2))(
        policy, stream, &rw, &validFlag, &invalidSave);

    TagScope_1409e5840 tagScope(0x14);

    unsigned short version = 0;  // src: GUESS (medium) save file version
    bool res = false;  // src: GUESS (medium) load result
    if (ok && ReadU16((unsigned char*)stream, &version)) {
        res = true;
    }

    if (invalidSave || version == 0xFFFF) {
        invalidSave = 1;
        log->RecordError("Papyrus attempted to load a save flagged as invalid. Load ignored.", 2);
        if (!res)
            goto LABEL_SET_OUT_TRUE;
        goto LABEL_CHECK_INVALID;
    }

    invalidSave = 0;
    if (version > 5) {
        char buf[0x200];  // src: GUESS (medium) error message buffer
        crt_sprintf_s_18990(
            buf,
            0x200,
            "SkyrimVM save file version number is too new. Expected %u or lower, found %u",
            5,
            (unsigned int)version);
        log->RecordError(buf, 2);
        res = false;
        goto LABEL_SET_OUT_TRUE;
    }

    if (!res)
        goto LABEL_SET_OUT_TRUE;

    {
        bool stepOk = false;  // src: GUESS (medium) running success of the load steps
        if (this->LoadQueuedWaitState((BSScript__IHandleReaderWriter*)&rw, stream) && sub_1409e6290(this, stream, &validFlag)) {
            bool stateOk;  // src: GUESS (low) accumulated result of queue reads
            {
                SpinLockGuard_1409e5840 g1((unsigned*)&this->renderSafeQueueLock);
                stateOk = ::sub_1409e7d00(this, stream, version, this->renderSafeQueueToReadFrom) && ::sub_1409e7d00(this, stream, version, this->renderSafeQueueToWriteTo);
            }
            {
                SpinLockGuard_1409e5840 g2((unsigned*)&this->postRenderQueueLock);
                stateOk = stateOk && ::sub_1409e7d00(this, stream, version, this->postRenderQueueToReadFrom) && ::sub_1409e7d00(this, stream, version, (void*)(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00);
            }
            if (stateOk && sub_1409e6610(this, &rw, stream)) {
                bool loopOk;  // src: GUESS (medium) loop read status
                {
                    SpinLockGuard_1409e5840 g3((unsigned*)&this->registeredSleepEventsLock);
                    volatile unsigned int count1;
                    loopOk = ReadU32((unsigned char*)stream, &count1);
                    unsigned int sleepCount = count1;  // src: GUESS (medium) entry count
                    void* hp = &this->handlePolicy;  // src: GUESS (low) handle policy
                    long long handle = ((BSScript__IObjectHandlePolicy*)hp)->EmptyHandle();  // src: GUESS (low) VM handle
                    for (unsigned int i = 0; i < sleepCount && loopOk; ++i) {
                        loopOk = (*(bool (**)(void*, void*, long long*))(rw.vtbl + 3))(&rw, stream, &handle);
                        if (loopOk) {
                            BSTScatterTable_Insert_4f8c0((long long)((Struct_1409e5840_this*)this)->registeredSleepEvents, &handle);
                            ((BSScript__IObjectHandlePolicy*)hp)->PersistHandle(handle);
                        }
                    }
                }
                if (loopOk)
                    stepOk = true;
            }
        }

        if (version >= 4) {
            if (stepOk) {
                bool loopOk2;  // src: GUESS (medium) second loop read status
                {
                    SpinLockGuard_1409e5840 g4((unsigned*)&this->registeredStatsEventsLock);
                    volatile unsigned int count2;
                    loopOk2 = ReadU32((unsigned char*)stream, &count2);
                    unsigned int statsCount = count2;  // src: GUESS (medium) entry count
                    void* hp = &this->handlePolicy;  // src: GUESS (low) handle policy
                    long long handle = ((BSScript__IObjectHandlePolicy*)hp)->EmptyHandle();  // src: GUESS (low) VM handle
                    for (unsigned int j = 0; j < statsCount && loopOk2; ++j) {
                        loopOk2 = (*(bool (**)(void*, void*, long long*))(rw.vtbl + 3))(&rw, stream, &handle);
                        if (loopOk2) {
                            BSTScatterTable_Insert_4f8c0((long long)((Struct_1409e5840_this*)this)->registeredStatsEvents, &handle);
                            ((BSScript__IObjectHandlePolicy*)hp)->PersistHandle(handle);
                        }
                    }
                }
                stepOk = loopOk2;
            } else {
                stepOk = false;
            }
        }

        if (version >= 5) {
            stepOk = stepOk && sub_1409e6b70(this, &rw, stream);
        }

        if (!stepOk || !((bool (*)(void*))sub_140a329c0)(stream) || !SkyrimScript_AnimCallbackMgr_LoadGame(GameScript_AnimCallbackMgr_pInstance, &rw, stream, &validFlag) || !SkyrimScript_PathingCallbackMgr_LoadGame(((char*)GameScript_PathingCallbackMgr_pInstance), stream) || !sub_1409c7330(GameScript_QuestCallbackMgr_pInstance, stream) || !(unsigned char)SkyrimScript_SoundCallbackMgr_LoadGame(((char*)GameScript_SoundCallbackMgr_pInstance), stream)) {
            res = false;
            goto LABEL_SET_OUT_TRUE;
        }
        res = true;
    }

LABEL_CHECK_INVALID:
    if (res && !invalidSave) {
        *outFlag = 0;
        return res && validFlag;
    }

LABEL_SET_OUT_TRUE:
    *outFlag = 1;
    return res && validFlag;
}

// sub_1409f0d90  name: SkyrimVM::~SkyrimVM  // src: COMMONLIB (vtable slot 0x0: ~SkyrimVM() override)
// sub_1409f0d90: calls sub_1409d6580(self); if (flag & 1) sub_1415a743c(self); returns self.
SkyrimVM* SkyrimVM::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409f0d90);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8988);
    return this;
}
