// name: BSScript_InitGlobalHandle  // src: GUESS (confidence: low) (stores a global's address into *handle, calls init8, then finalizes via sub_1409b28f0; no named call)
#include "global_names.h"  // global names
extern "C" char DAT_1419a8f30[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

// Stores the global into the caller's slot, runs a guarded init step, then finishes via sub_1409b28f0.
extern "C" void sub_140a54cc0(void** handle /* src: GUESS (low) */) {
    *handle = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(8);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(handle);
}
