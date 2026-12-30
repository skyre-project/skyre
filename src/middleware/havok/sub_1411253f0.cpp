// name: hkCpuWorldGetClosestPointsCollector::~hkCpuWorldGetClosestPointsCollector  // src: EXE (RTTI: slot 0 of hkCpuWorldGetClosestPointsCollector's vtable, the deleting destructor)
// ctor: installs 3 vtables; if (flags&1): flags&4 ? sub_141177a80(this,0xC0) : TLS allocator->vfn[+0x10](alloc,this,0xC0); returns this
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98618[];
extern "C" char DAT_141a98640[];
extern "C" char DAT_1419f4ef8[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void* sub_1411253f0(void* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    ((char**)self)[2] = hkKdTreeCastCollector_vftable;
    ((char**)self)[1] = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    ((char**)self)[0] = hkpBroadPhaseCastCollector_vftable;
    if ((deleteFlags & 1) != 0) {
        if ((deleteFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0xC0);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xC0);
    }
    return self;
}
