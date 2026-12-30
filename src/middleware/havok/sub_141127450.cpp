// name: hkCpuWorldRayCastCollector::~hkCpuWorldRayCastCollector  // src: EXE (RTTI: slot 0 of hkCpuWorldRayCastCollector's vtable, the deleting destructor)
// Collector ctor: install 4 vtables; if (flags&1) alloc 0xA0 bytes via sub_141177a80 or TLS memory manager.
#include "types/hkCpuWorldRayCastCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a98640[];
extern "C" char DAT_141a98718[];
extern "C" char DAT_141a98618[];
extern "C" char DAT_1419f4ef8[];
extern "C" unsigned int DAT_14325a844;

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_141127450(hkCpuWorldRayCastCollector* collector /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    void** self = (void**)collector;
    self[3] = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    self[2] = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    self[1] = hkKdTreeCastCollector_vftable;
    self[0] = hkpBroadPhaseCastCollector_vftable;
    if ((deleteFlags & 1) != 0) {
        if ((deleteFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = v->heap;
            mm->blockFree(collector, 0xA0);
            return collector;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(collector, 0xA0);
    }
    return collector;
}
