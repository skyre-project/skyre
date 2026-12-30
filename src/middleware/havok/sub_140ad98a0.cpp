// name: hkbWorld::step  // src: LE_MAP (?step@hkbWorld@@QAEXMPAVhkJobQueue@@PAVhkJobThreadPool@@@Z, matched by unique string "TthkbWorld::step")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad98a0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad98a0_v13 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad98a0_v13) == 0x18, "Struct_140ad98a0_v13 layout");
}

namespace {
// Struct_140ad98a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad98a0_v9 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad98a0_v9) == 0x18, "Struct_140ad98a0_v9 layout");
}

namespace {
// Struct_140ad98a0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad98a0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad98a0_Value) == 0x20, "Struct_140ad98a0_Value layout");
}

namespace {
// Struct_140ad98a0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad98a0_v12 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad98a0_v12) == 0x20, "Struct_140ad98a0_v12 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void* LthkbWorld_stepMultithreaded(void* a, float b, void* c, void* d);  // 140ad9bf0
extern "C" void* hkbWorld_stepSingleThreaded(void* a, float b, void* c);  // 140ad9980

struct Opaque_140ad98a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ad98a0(Opaque_140ad98a0_a1* self, float deltaTime, void* jobQueue, void* jobThreadPool) {
    Struct_140ad98a0_Value* Value = (Struct_140ad98a0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad98a0_v9* unk08 = (Struct_140ad98a0_v9*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = "TthkbWorld::step";
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }
    if (jobQueue && jobThreadPool)
        LthkbWorld_stepMultithreaded(self, deltaTime, jobQueue, jobThreadPool);
    else
        hkbWorld_stepSingleThreaded(self, deltaTime, Value);
    Struct_140ad98a0_v12* monitorStream = (Struct_140ad98a0_v12*)TlsGetValue(hkMonitorStream_m_instance);
    void* result = monitorStream;
    Struct_140ad98a0_v13* monitorEntry = (Struct_140ad98a0_v13*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
        monitorEntry->label = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return result;
}
