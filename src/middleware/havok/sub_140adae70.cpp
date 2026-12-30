// name: hkbWorld::updateCharacter  // src: LE_MAP (?updateCharacter@hkbWorld@@KAXMABVhkbContext@@AAVhkbCharacter@@PAV1@@Z, matched by unique string "TthkbWorld::updateCharacter")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140adae70_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adae70_v16 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140adae70_v16) == 0x18, "Struct_140adae70_v16 layout");
}

namespace {
// Struct_140adae70_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adae70_v8 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140adae70_v8) == 0x18, "Struct_140adae70_v8 layout");
}

namespace {
// Struct_140adae70_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adae70_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adae70_Value) == 0x20, "Struct_140adae70_Value layout");
}

namespace {
// Struct_140adae70_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adae70_a3 {
    unsigned char _pad_0[0x30];
    long long ragdollDriver;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    long long behaviorGraph;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    long long eventQueue;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140adae70_a3) == 0x88, "Struct_140adae70_a3 layout");
}

namespace {
// Struct_140adae70_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adae70_v15 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adae70_v15) == 0x20, "Struct_140adae70_v15 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c1140[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollDriver_preGenerate(char* self);  // 140ac6f60
extern "C" void hkbBehaviorGraph_handleEvents(long long behaviorGraph, long long context, long long* eventQueue);  // 140acd4b0
extern "C" void hkbWorld_notifyListenersOfEvents(void* a, void* b, void* c, bool d);  // 140adb300

// TthkbWorld::updateCharacter profiling wrapper: TLS-buffered timing around update calls.
extern "C" void* sub_140adae70(float deltaTime, long long context, Struct_140adae70_a3* character, char* world) {
    Struct_140adae70_Value* Value = (Struct_140adae70_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140adae70_v8* unk08 = (Struct_140adae70_v8*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TthkbWorldUpdateCharacter;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    char* unk58 = (char*)character->behaviorGraph;
    char* eventQueue = (char*)character->eventQueue;
    if (world)
        hkbWorld_notifyListenersOfEvents(world, character, eventQueue, false);
    hkbBehaviorGraph_handleEvents((long long)unk58, context, (long long*)eventQueue);
    (*(void (**)(void*, void*, float))(*(char**)unk58 + 0x28))(unk58, (void*)context, deltaTime);
    if (world) {
        hkbWorld_notifyListenersOfEvents(world, character, eventQueue, true);
    }
    hkbBehaviorGraph_handleEvents((long long)unk58, context, (long long*)eventQueue);
    char* unk30 = (char*)character->ragdollDriver;
    if (unk30)
        hkbRagdollDriver_preGenerate(unk30);
    Struct_140adae70_v15* monitorStream = (Struct_140adae70_v15*)TlsGetValue(hkMonitorStream_m_instance);
    void* result = monitorStream;
    Struct_140adae70_v16* monitorEntry = (Struct_140adae70_v16*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
        monitorEntry->label = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return result;
}
