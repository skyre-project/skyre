// name: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit  // src: LE_MAP (?performMaintenanceNoSplit@hkpDefaultWorldMaintenanceMgr@@UAEXPAVhkpWorld@@AAVhkStepInfo@@@Z, matched by vtable slot 0x5 of hkpDefaultWorldMaintenanceMgr; was: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b80b80_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80b80_v11 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b80b80_v11) == 0x18, "Struct_140b80b80_v11 layout");
}

namespace {
// Struct_140b80b80_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80b80_result {
    unsigned char _pad_0[0x8];
    void* monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80b80_result) == 0x20, "Struct_140b80b80_result layout");
}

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

namespace {
// Struct_140b80b80_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80b80_value {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80b80_value) == 0x20, "Struct_140b80b80_value layout");
}

extern "C" void hkpDefaultWorldMaintenanceMgr_resetWorldTime(char* self, void* world, float* stepInfo);  // 140b80d60
extern "C" DWORD DAT_14325a8e0;
extern "C" char DAT_1419f6380[];
extern "C" char DAT_1419f6398[];
extern "C" char str_1419ba240[];

struct Opaque_140b80b80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b80b80(hkpDefaultWorldMaintenanceMgr* self, Opaque_140b80b80_a2* world, float* stepInfo) {
    Struct_140b80b80_value* value = (Struct_140b80b80_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80b80_v7* unk08 = (Struct_140b80b80_v7*)value->timerCursor;
    if ((char*)unk08 < (char*)value->timerEnd) {
        unk08->label = str_LtMaintenance;
        unk08->splitName = str_StResetTime;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        value->timerCursor = &unk08->unk18;
    }
    if (self->unk14 <= *stepInfo)
        hkpDefaultWorldMaintenanceMgr_resetWorldTime((char*)self, world, stepInfo);
    Struct_140b80b80_result* result = (Struct_140b80b80_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b80b80_result* monitorStream = result;
    Struct_140b80b80_v11* monitorEntry = (Struct_140b80b80_v11*)result->monitorEntry;
    if ((char*)monitorEntry < (char*)result->timerEnd) {
        monitorEntry->label = str_lt;
        result = (Struct_140b80b80_result*)__rdtsc();
        monitorEntry->timeStamp = (unsigned)(unsigned long long)result;
        monitorStream->monitorEntry = &monitorEntry->unk10;
    }
    return result;
}
