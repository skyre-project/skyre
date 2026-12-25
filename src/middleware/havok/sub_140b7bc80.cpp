// name: hkpSimulationIsland::internalAddEntity  // src: HAVOK_SDK (called from a matched function 0.854, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimulationIsland::internalAddEntity(hkpEntity *))
// sub_140b7bc80 -- register child `obj` with this container: back-link obj+0x130 = this, copy the u16 at +0x68 to obj+0xfc,
// then BSTArray<void*>::push_back(obj) on the array at +0x60.
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7bc80_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7bc80_arr {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140b7bc80_arr) == 0x10, "Struct_140b7bc80_arr layout");
}

extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b7bc80(hkpSimulationIsland* self, hkpRigidBody* obj) {
    *(char**)&obj->simulationIsland = (char*)self;
    Struct_140b7bc80_arr* arr = (Struct_140b7bc80_arr*)&self->entities.unk00;
    obj->storageIndex = *(unsigned short*)&self->entities.unk08;
    if (arr->unk08 == (int)(arr->unk0C & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->unk00)[arr->unk08] = obj;
    arr->unk08 = arr->unk08 + 1;
}
