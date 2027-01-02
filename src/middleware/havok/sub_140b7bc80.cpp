// name: hkpSimulationIsland::internalAddEntity  // src: HAVOK_SDK (called from a matched function 0.854, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimulationIsland::internalAddEntity(hkpEntity *))
// sub_140b7bc80 -- register child `obj` with this container: back-link obj+0x130 = this, copy the u16 at +0x68 to obj+0xfc,
// then BSTArray<void*>::push_back(obj) on the array at +0x60.
#include "types/hkpSimulationIsland.h"
#include "types/_nested.h"
#include "types/hkpRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b7bc80(hkpSimulationIsland* self, hkpRigidBody* obj) noexcept {
    *(char**)&obj->simulationIsland = (char*)self;
    clib::hkArray* arr = (clib::hkArray*)&self->entities.unk00;
    obj->storageIndex = *(unsigned short*)&self->entities.unk08;
    if (arr->size == (int)(arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->data)[arr->size] = obj;
    arr->size = arr->size + 1;
}
