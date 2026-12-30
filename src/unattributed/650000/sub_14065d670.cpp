// name: RegisterDataTableEntries  // src: GUESS (confidence: low) (Ten sequential calls to sub_1404b8a50 on the same table at DAT_143230778+0x390, each passing a globa)
// Registers a series of data-table entries via sub_1404b8a50 on the object at DAT_143230778+0x390.
#include "types/MovementAvoidBoxEventAdapter.h"
#include <windows.h>
#include <stdint.h>
#include "types/MenuTopicManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14065d670_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065d670_DAT_1432303b8 {
    unsigned char _pad_0[0x68];
    unsigned char positionEventSink[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065d670_DAT_1432303b8) == 0x70, "Struct_14065d670_DAT_1432303b8 layout");
}

namespace {
// Struct_14065d670_DAT_1421a36e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065d670_DAT_1421a36e0 {
    unsigned char _pad_0[0x1A0];
    unsigned char positionEventSink[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065d670_DAT_1421a36e0) == 0x1A8, "Struct_14065d670_DAT_1421a36e0 layout");
}
struct GarbageCollector;
struct Main;
struct SkyrimVM;
struct TES;

extern "C" char* DAT_143230778;
extern "C" char DAT_1420b6308[];
extern "C" char DAT_1420b6310[];
extern "C" char DAT_1420b6338[];
extern "C" char DAT_1420b6360[];
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" Main* DAT_143230530;
extern "C" MenuTopicManager* DAT_1431df408;  // class: MenuTopicManager (te: singleton (methods retail calls on it + heap scan))
extern "C" TES* DAT_1432303b8;
extern "C" SkyrimVM* DAT_1421a36e0;

// BSTerrainEffect::RemoveEvent (known name, comment only)
extern "C" void BSTEventSource_PositionPlayerEvent_RegisterSink(void*, void*);  // 1404b8a50

extern "C" void sub_14065d670() {
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_MovementAvoidBoxEventAdapter);
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_pGarbageCollector);
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, appMain);
    MovementAvoidBoxEventAdapter* entryPlus8 = (MovementAvoidBoxEventAdapter*)(MenuTopicManager_pInstance ? (char*)&MenuTopicManager_pInstance->unk08 : 0);  // src: GUESS (low) (global base + 8 entry)
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, entryPlus8);
    MovementAvoidBoxEventAdapter* entryPlus68 = (MovementAvoidBoxEventAdapter*)(g_tes ? (char*)((Struct_14065d670_DAT_1432303b8*)g_tes)->positionEventSink : 0);  // src: GUESS (low) (global base + 0x68 entry)
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, entryPlus68);
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_PathManagerPositionPlayerAdapter);
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_CharacterCollisionMessagePlayerAdapter);
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_PlayerSleepWaitMovementControllerAdapter_5);
    MovementAvoidBoxEventAdapter* entryPlus1a0 = (MovementAvoidBoxEventAdapter*)(GameVM_pInstance ? (char*)((Struct_14065d670_DAT_1421a36e0*)GameVM_pInstance)->positionEventSink : 0);  // src: GUESS (low) (global base + 0x1A0 entry)
    BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, entryPlus1a0);
}
