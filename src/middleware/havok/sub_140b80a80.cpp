// name: hkpDefaultWorldMaintenanceMgr::performMaintenance  // src: LE_MAP (?performMaintenance@hkpDefaultWorldMaintenanceMgr@@UAEXPAVhkpWorld@@AAVhkStepInfo@@@Z, matched by vtable slot 0x4 of hkpDefaultWorldMaintenanceMgr; was: hkpDefaultWorldMaintenanceMgr::performMaintenance (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b80a80: TLS-buffered profiler probe around sub_140b60870 / sub_140b80d60 (float-gated).
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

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

extern "C" void hkpWorldOperationUtil_splitSimulationIslands(void*);  // 140b60870
extern "C" void hkpDefaultWorldMaintenanceMgr_resetWorldTime(void*, hkpWorld*, float*);  // 140b80d60
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f6380[];
extern "C" char DAT_1419f6390[];
extern "C" char DAT_1419f6398[];
extern "C" char str_1419ba240[];

extern "C" void sub_140b80a80(hkpDefaultWorldMaintenanceMgr* self, ahkpWorld* world, float* stepInfo) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80a80_v7* unk08 = (Struct_140b80a80_v7*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->label = str_LtMaintenance;
        unk08->splitName = str_StSplit;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->unk18;
    }
    hkpWorldOperationUtil_splitSimulationIslands(world);
    if (self->unk14 <= *stepInfo) {
        hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
        if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
            monitorEntry->name = (const char *)str_StResetTime;
            unsigned long long endTimeStamp = __rdtsc();
            monitorEntry->timeStamp = endTimeStamp;
            monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
        }
        hkpDefaultWorldMaintenanceMgr_resetWorldTime(self, world, stepInfo);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* lastEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)lastEntry < ((unsigned long long)result->capacityMinusPadding)) {
        lastEntry->name = (const char *)str_lt;
        unsigned long long t = __rdtsc();
        lastEntry->timeStamp = t;
        result->end = (char *)(unsigned long long)&lastEntry->next;
    }
}
