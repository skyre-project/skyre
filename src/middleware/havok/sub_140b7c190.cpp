// name: hkpSimulationIsland::~hkpSimulationIsland  // src: COMMONLIB (vtable slot 0x0: ~hkpSimulationIsland() override)
// sub_140b7c190: calls sub_140b7bb50, then if bit0 of a2 is set, either sub_141177a80(this,0xB8) (bit2) or dispatches through the TLS-held object's vtable slot 0x10 with a size.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkpSimulationIsland_dtor_7bb50(char* self);  // 140b7bb50
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_140b7c190(hkpSimulationIsland* self, char flags /* src: GUESS (high) */) {
    ((void (*)(__int64))hkpSimulationIsland_dtor_7bb50)((__int64)self);
    if ((flags & 1) == 0)
        return ((__int64)self);
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0xB8);
        return ((__int64)self);
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xB8;
    else
        v5 = v4;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, v5);
    return ((__int64)self);
}
