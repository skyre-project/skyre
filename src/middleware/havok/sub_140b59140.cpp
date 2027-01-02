// name: hkpWorld::addWorldPostSimulationListener  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addWorldPostSimulationListener(hkpWorldPostSimulationListener *))
// sub_140b59140 -- hkArray<void*>::pushBack on the array at this+0x208 (data, size@+8, capacity|flags@+0xc): grow through
// sub_140aa3780 when full, store, size++.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorldPostSimulationListener.h"
#include "types/ahkpWorld.h"
#include "havok_array_push.h"
extern "C" void sub_140b59140(ahkpWorld* self, hkpWorldPostSimulationListener* v) {
    ((HkArr<void*>*)(&self->worldPostSimulationListeners.data))->push((void*)v);
}
