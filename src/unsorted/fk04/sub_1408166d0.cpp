// name: BSTDerivedCreator<CombatCoverLocation,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408166d0: allocates and initializes a 0xA0-byte CombatCoverLocation (NiRefObject subclass)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419452d8[];
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
#pragma pack(push, 4)
struct CombatCoverLocation {
    void* vftable;
    unsigned int refCount;
    char pad0C[0x28];
    unsigned long long f34;
    unsigned long long f3C;
    unsigned long long f44;
    unsigned long long f4C;
    unsigned long long f54;
    unsigned long long f5C;
    unsigned int pad64;
    unsigned long long f68;
    unsigned long long f70;
    unsigned long long f78;
    unsigned long long f80;
    unsigned long long f88;
    char pad90[0x10];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    __forceinline CombatCoverLocation() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vftable = vtbl_1419452d8;
        f34 = 0;
        f3C = 0;
        f44 = 0;
        f4C = 0;
        f54 = 0;
        f5C = 0;
        f68 = 0;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
    }
};
#pragma pack(pop)
}

extern "C" void* sub_1408166d0() {
    return new CombatCoverLocation();
}
