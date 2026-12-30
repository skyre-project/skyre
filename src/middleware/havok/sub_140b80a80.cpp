// name: hkpDefaultWorldMaintenanceMgr::performMaintenance  // src: LE_MAP (?performMaintenance@hkpDefaultWorldMaintenanceMgr@@UAEXPAVhkpWorld@@AAVhkStepInfo@@@Z, matched by vtable slot 0x4 of hkpDefaultWorldMaintenanceMgr; was: hkpDefaultWorldMaintenanceMgr::performMaintenance (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b80a80: TLS-buffered profiler probe around sub_140b60870 / sub_140b80d60 (float-gated).
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b80a80_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80a80_v10 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b80a80_v10) == 0x18, "Struct_140b80a80_v10 layout");
}

namespace {
// Struct_140b80a80_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80a80_v14 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b80a80_v14) == 0x18, "Struct_140b80a80_v14 layout");
}

namespace {
// Struct_140b80a80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80a80_v7 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b80a80_v7) == 0x20, "Struct_140b80a80_v7 layout");
}

namespace {
// Struct_140b80a80_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80a80_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80a80_Value) == 0x20, "Struct_140b80a80_Value layout");
}

namespace {
// Struct_140b80a80_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80a80_result {
    unsigned char _pad_0[0x8];
    unsigned long long lastEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80a80_result) == 0x20, "Struct_140b80a80_result layout");
}

namespace {
// Struct_140b80a80_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80a80_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80a80_v9) == 0x20, "Struct_140b80a80_v9 layout");
}

extern "C" void hkpWorldOperationUtil_splitSimulationIslands(void*);  // 140b60870
extern "C" void hkpDefaultWorldMaintenanceMgr_resetWorldTime(void*, hkpWorld*, float*);  // 140b80d60
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f6380[];
extern "C" char DAT_1419f6390[];
extern "C" char DAT_1419f6398[];
extern "C" char str_1419ba240[];

extern "C" void sub_140b80a80(hkpDefaultWorldMaintenanceMgr* self, ahkpWorld* world, float* stepInfo) {
    Struct_140b80a80_Value* Value = (Struct_140b80a80_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80a80_v7* unk08 = (Struct_140b80a80_v7*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_LtMaintenance;
        unk08->splitName = str_StSplit;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (unsigned long long)&unk08->unk18;
    }
    hkpWorldOperationUtil_splitSimulationIslands(world);
    if (self->unk14 <= *stepInfo) {
        Struct_140b80a80_v9* monitorStream = (Struct_140b80a80_v9*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b80a80_v10* monitorEntry = (Struct_140b80a80_v10*)monitorStream->monitorEntry;
        if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
            monitorEntry->label = str_StResetTime;
            unsigned long long endTimeStamp = __rdtsc();
            monitorEntry->endTimeStamp = endTimeStamp;
            monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
        }
        hkpDefaultWorldMaintenanceMgr_resetWorldTime(self, world, stepInfo);
    }
    Struct_140b80a80_result* result = (Struct_140b80a80_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80a80_v14* lastEntry = (Struct_140b80a80_v14*)result->lastEntry;
    if ((unsigned long long)lastEntry < result->timerEnd) {
        lastEntry->label = str_lt;
        unsigned long long t = __rdtsc();
        lastEntry->timeStamp = t;
        result->lastEntry = (unsigned long long)&lastEntry->unk10;
    }
}
