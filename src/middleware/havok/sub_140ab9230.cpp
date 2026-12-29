// name: hkTrackerScanSnapshot::hkTrackerScanSnapshot  // src: FO4_PDB (order: between 140ab8d80 and 140ab9510; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 242, here 252)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab9230: hkTrackerScanSnapshot ctor - vtable, field init, TLS lookup, sub_140abb9a0 setup
#include "types/hkTrackerScanSnapshot.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419bfd80[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkFreeList_ctor(void* p, unsigned int sz, unsigned int align, unsigned int flags, void* s5, void* s6);  // 140abb9a0

extern "C" hkTrackerScanSnapshot* sub_140ab9230(hkTrackerScanSnapshot* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(char**)self = hkTrackerScanSnapshot_vftable;
    self->blocks.data = 0;
    self->blocks.size = 0;
    self->blocks.capacityAndFlags = 0x80000000u;
    self->blockMap.elem = 0;
    self->blockMap.numElems = 0;
    self->blockMap.hashMod = 0xFFFFFFFFu;
    self->allocations.data = 0;
    self->allocations.size = 0;
    self->allocations.capacityAndFlags = 0x80000000u;
    self->references.data = 0;
    self->references.size = 0;
    self->references.capacityAndFlags = 0x80000000u;
    s64 allocator = *((__int64*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0xB);
    self->callTree.nodes.data = 0;
    self->callTree.nodes.size = 0;
    self->callTree.nodes.capacityAndFlags = 0x80000000u;
    *(long long*)&self->callTree.allocator = allocator;
    *(long long*)&self->callTree.rootNode = -1;
    hkFreeList_ctor(&self->blockFreeList, 0x30, 8, 0x1000, 0, 0);
    self->layoutCalc = 0;
    self->traceMap.elem = 0;
    self->traceMap.numElems = 0;
    self->traceMap.hashMod = 0xFFFFFFFFu;
    self->traceText.data = 0;
    self->traceText.size = 0;
    self->traceText.capacityAndFlags = 0x80000000u;
    self->typeText.data = 0;
    self->typeText.size = 0;
    self->typeText.capacityAndFlags = 0x80000000u;
    return self;
}
