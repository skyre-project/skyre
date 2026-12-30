// name: hkbWorld::stepSingleThreaded  // src: LE_MAP (?stepSingleThreaded@hkbWorld@@QAEXM@Z, matched by unique string "TtpostGenCb")
// sub_140ad9980: hkpWorld step and post-generation callback dispatch with hkMonitorStream timer markers
#include "types/Struct_140ad9980.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140ada580.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad9980_arr10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad9980_arr10 {
    unsigned char _pad_0[0x40];
    char* behaviorGraph;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ad9980_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad9980_a1_el {
    unsigned char stepInput[0x50];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_BShkbAnimationGraph_generatorOutputs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BShkbAnimationGraph_generatorOutputs_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140ad9980_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9980_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9980_cur) == 0x18, "Struct_140ad9980_cur layout");
}

namespace {
// Struct_140ad9980_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9980_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9980_cur2) == 0x18, "Struct_140ad9980_cur2 layout");
}

namespace {
// Struct_140ad9980_cur2End: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9980_cur2End {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9980_cur2End) == 0x18, "Struct_140ad9980_cur2End layout");
}

namespace {
// Struct_140ad9980_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad9980_curEnd {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9980_curEnd) == 0x18, "Struct_140ad9980_curEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char str_1419c10d0[];
extern "C" char str_1419c10e0[];

extern "C" long long hkbBehaviorGraph_generate(char* a1, long long a2, long long a3, char a4, int a5, unsigned char a6);  // 140acd1d0
extern "C" long long hkbWorld_allocateWorkingData(Struct_140ad9980* self, float deltaTime);  // 140ada580
extern "C" __int64 hkbWorld_deallocateWorkingData(Struct_140ad9980* self);  // 140adac20
extern "C" Struct_140ada580* hkbWorld_updateAllCharacters(Struct_140ad9980* self, float f);  // 140adade0
extern "C" void hkbWorld_applySceneModifiers(char* self, __int64* steps, __int64* work, float timestep, int count);  // 140adafb0
extern "C" void hkbWorld_copyPoseToCharacters(char* self, __int64* contexts, __int64* outputs, float timestep, int count);  // 140adb1f0
extern "C" void hkbWorld_transferSharedEvents(void* self);  // 140adb4d0

namespace {
struct MonitorStream {
    char* start;
    char* cur;
    char* end;
    char* capacityEnd;
};

struct StepInfoBlock {
    __int64* arr0;
    __int64* arr8;
    char* arr10;
    long long pad18;
    int count;
    float val24;
};
}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ad9980(Struct_140ad9980* world /* src: GUESS (medium) */, float timestep /* src: GUESS (high) */) {
    unsigned char state = world->simulationState;
    if (((state - 1) & 0xfd) != 0) {
        MonitorStream* mon = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140ad9980_cur* cur = (Struct_140ad9980_cur*)mon->cur;
        if ((char*)cur < mon->capacityEnd) {
            cur->timerName = str_TtstepSt;
            unsigned __int64 tsc = __rdtsc();
            cur->tsc = tsc;
            mon->cur = (char*)&cur->nextRecord;
        }

        hkbWorld_allocateWorkingData(world, timestep);
        hkbWorld_updateAllCharacters(world, timestep);

        StepInfoBlock* blk = (StepInfoBlock*)world->workingData;
        int i = 0;
        if (blk->count > 0) {
            long long off = 0;
            do {
                StepInfoBlock* b = (StepInfoBlock*)world->workingData;
                long long idx = i;
                char* obj = ((Struct_140ad9980_arr10*)((char*)b->arr10 + off))->behaviorGraph;
                long long stepIn = (unsigned long long)&((Struct_140ad9980_a1_el*)b->arr0)[idx];
                long long stepOut = (unsigned long long)&((Struct_BShkbAnimationGraph_generatorOutputs_el*)b->arr8)[idx];
                hkbBehaviorGraph_generate(obj, stepIn, stepOut, 0, 0, 0);
                off += 0x80;
                ++i;
            } while (i < ((StepInfoBlock*)world->workingData)->count);
        }

        StepInfoBlock* b1 = (StepInfoBlock*)world->workingData;
        hkbWorld_applySceneModifiers((char*)world, b1->arr0, b1->arr8, b1->val24, b1->count);

        StepInfoBlock* b2 = (StepInfoBlock*)world->workingData;
        hkbWorld_copyPoseToCharacters((char*)world, b2->arr0, b2->arr8, timestep, b2->count);

        hkbWorld_transferSharedEvents(world);
        hkbWorld_deallocateWorkingData(world);

        if (world->simulationState == 2) {
            world->simulationState = 1;
        }

        MonitorStream* monEnd = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140ad9980_curEnd* curEnd = (Struct_140ad9980_curEnd*)monEnd->cur;
        if ((char*)curEnd < monEnd->capacityEnd) {
            curEnd->timerName = str_Et;
            unsigned __int64 tsc = __rdtsc();
            curEnd->tsc = tsc;
            monEnd->cur = (char*)&curEnd->nextRecord;
        }
    }

    MonitorStream* mon2 = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9980_cur2* cur2 = (Struct_140ad9980_cur2*)mon2->cur;
    if ((char*)cur2 < mon2->capacityEnd) {
        cur2->timerName = str_TtpostGenCb;
        unsigned __int64 tsc = __rdtsc();
        cur2->tsc = tsc;
        mon2->cur = (char*)&cur2->nextRecord;
    }

    int outer = 0;
    if (world->unk38 > 0) {
        long long outerOff = 0;
        do {
            int inner = 0;
            if (world->characterCount > 0) {
                long long innerOff = 0;
                do {
                    void* cb = *(void**)((char*)world->unk30 + outerOff);
                    void* arg = *(void**)((char*)world->unk20 + innerOff);
                    (*(void (**)(void*, void*, float))(*(char**)cb + 0x30))(cb, arg, timestep);
                    ++inner;
                    innerOff += 8;
                } while (inner < world->characterCount);
            }
            ++outer;
            outerOff += 8;
        } while (outer < world->unk38);
    }

    MonitorStream* mon2End = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9980_cur2End* cur2End = (Struct_140ad9980_cur2End*)mon2End->cur;
    if ((char*)cur2End < mon2End->capacityEnd) {
        cur2End->timerName = str_Et;
        unsigned __int64 tsc = __rdtsc();
        cur2End->tsc = tsc;
        mon2End->cur = (char*)&cur2End->nextRecord;
    }
}
