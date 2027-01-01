// name: hkpSimulationIsland::~hkpSimulationIsland  // src: COMMONLIB (vtable slot 0x0: ~hkpSimulationIsland() override)
// sub_140b7c190: calls sub_140b7bb50, then if bit0 of a2 is set, either sub_141177a80(this,0xB8) (bit2) or dispatches through the TLS-held object's vtable slot 0x10 with a size.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* hkpSimulationIsland_dtor_7bb50(char* self);  // 140b7bb50

extern "C" __int64 sub_140b7c190(hkpSimulationIsland* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    ((void (*)(__int64))hkpSimulationIsland_dtor_7bb50)((__int64)self);
    havok::FinishDelete(self, flags, 0xb8);
    return (__int64)self;
}
