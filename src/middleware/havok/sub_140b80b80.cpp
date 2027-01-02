// name: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit  // src: LE_MAP (?performMaintenanceNoSplit@hkpDefaultWorldMaintenanceMgr@@UAEXPAVhkpWorld@@AAVhkStepInfo@@@Z, matched by vtable slot 0x5 of hkpDefaultWorldMaintenanceMgr; was: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include "types/hkpWorld.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b80b80_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80b80_v7 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b80b80_v7) == 0x20, "Struct_140b80b80_v7 layout");
}

extern "C" void hkpDefaultWorldMaintenanceMgr_resetWorldTime(char* self, void* world, float* stepInfo);  // 140b80d60
extern "C" DWORD DAT_14325a8e0;
extern "C" char DAT_1419f6380[];
extern "C" char DAT_1419f6398[];
extern "C" char str_1419ba240[];

extern "C" void* sub_140b80b80(hkpDefaultWorldMaintenanceMgr* self, hkpWorld* world, float* stepInfo) {
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80b80_v7* unk08 = (Struct_140b80b80_v7*)value->end;
    if ((char*)unk08 < (char*)value->capacityMinusPadding) {
        unk08->label = str_LtMaintenance;
        unk08->splitName = str_StResetTime;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        value->end = (char *)&unk08->unk18;
    }
    if (self->unk14 <= *stepInfo)
        hkpDefaultWorldMaintenanceMgr_resetWorldTime((char*)self, world, stepInfo);
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((char*)monitorEntry < (char*)result->capacityMinusPadding) {
        monitorEntry->name = (const char *)str_lt;
        result = (hkMonitorStream*)__rdtsc();
        monitorEntry->timeStamp = (unsigned)(unsigned long long)result;
        monitorStream->end = (char *)&monitorEntry->next;
    }
    return result;
}
