// name: InitWorldPostSimulationListener  // src: GUESS (confidence: low) (registers a vtable-backed listener via two calls, stores its vtable in a global, returns it)
#include "global_names.h"  // global names
extern "C" char DAT_1420b6cc8[];
extern "C" char DAT_1420b6dc0[];
extern "C" char DAT_1419189f8[];
extern "C" void* DAT_1420b6cc0;
extern "C" void ReleaseRefCountedEntries_bd730(void*, bool);  // 1406bd730
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

// Registers world-post-simulation listener vtable and returns it.
extern "C" void** sub_141798230() {
    try {
        ReleaseRefCountedEntries_bd730(DAT_1420b6cc8, true);
        BSTArrayBase_dtor_e0ca0(DAT_1420b6dc0);
        g_NavmeshMovementPostPhysicsListener = (void*)hkpWorldPostSimulationListener_vftable;
    } catch (...) {
        throw;
    }
    return (void**)hkpWorldPostSimulationListener_vftable;
}
