// name: `anonymous namespace'::NavmeshMovementPostPhysicsListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpWorldPostSimulationListener; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// hkpWorldPostSimulationListener ctor (+ optional sized delete when flags&1).
#include "types/_A0xafcbe69d__NavmeshMovementPostPhysicsListener.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long ReleaseRefCountedEntries_bd730(void* self, char flag);  // 1406bd730
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419189f8[];

extern "C" _A0xafcbe69d__NavmeshMovementPostPhysicsListener* sub_14066f8f0(_A0xafcbe69d__NavmeshMovementPostPhysicsListener* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    try {
        ReleaseRefCountedEntries_bd730(&self->controllers[0], true);
        BSTArrayBase_dtor_e0ca0(&self->controllerCount);
        *(char**)self = hkpWorldPostSimulationListener_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x110);
    } catch (...) {
        throw;
    }
    return self;
}
