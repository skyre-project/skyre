// name: hkpSimulation::advanceTime  // src: HAVOK_SDK (vtable slot 0x6 of hkpSimulation, declared by hkpSimulation: std::int32_t advanceTime())
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpSimulation.h"
#include <intrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b6d0a0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6d0a0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6d0a0_Value) == 0x20, "Struct_140b6d0a0_Value layout");
}

namespace {
// Struct_140b6d0a0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6d0a0_v5 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6d0a0_v5) == 0x18, "Struct_140b6d0a0_v5 layout");
}

namespace {
// Struct_140b6d0a0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6d0a0_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6d0a0_v7) == 0x20, "Struct_140b6d0a0_v7 layout");
}

namespace {
// Struct_140b6d0a0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6d0a0_v8 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6d0a0_v8) == 0x18, "Struct_140b6d0a0_v8 layout");
}
extern "C" float sub_140b6e8a0(char*);
extern "C" void hkpWorldCallbackUtil_firePostSimulationCallback(void*);  // 140b6b4c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419f58a8[];
extern "C" char DAT_1419c09c0[];

extern "C" long long sub_140b6d0a0(hkpSimulation* self) {
    float overrideFloat = sub_140b6e8a0((char*)self);
    bool stillBehind = overrideFloat < self->simulateUntilTime;
    self->currentTime = overrideFloat;
    if (!stillBehind && self->world->worldPostSimulationListeners.size) {
        Struct_140b6d0a0_Value* Value = (Struct_140b6d0a0_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b6d0a0_v5* unk08 = (Struct_140b6d0a0_v5*)Value->timerCursor;
        if ((unsigned long long)unk08 < Value->timerEnd) {
            unk08->label = str_TtPostSimCb;
            unk08->timeStamp = __rdtsc();
            Value->timerCursor = (unsigned long long)&unk08->unk10;
        }
        hkpWorldCallbackUtil_firePostSimulationCallback(self->world);
        Struct_140b6d0a0_v7* monitorStream = (Struct_140b6d0a0_v7*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b6d0a0_v8* monitorEntry = (Struct_140b6d0a0_v8*)monitorStream->monitorEntry;
        if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
            monitorEntry->label = str_Et;
            monitorEntry->timeStamp = __rdtsc();
            monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
        }
    }
    self->previousStepResult = 0;
    return 0;
}
