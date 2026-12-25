// name: ConcreteDelayFunctorFactory_SetScaleFunctor_11::ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (installs a vtable into self[0], then calls a registration routine and a base-init tail call, which i)
// sub_140a54d40: set vtable of ConcreteDelayFunctorFactory<SetScaleFunctor,11>, call sub_1409b29d0(11), tail-call sub_1409b28f0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8fb0[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

// Installs the factory vtable into the object's first slot, then runs the registration call inside a rethrowing try block.
extern "C" void sub_140a54d40(void** self /* src: GUESS (medium) */) {
    self[0] = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11_vftable;
    try {
        // ScriptFunctorCache_ReleaseSlot(11): registers slot 11 for this factory.
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xB);
    } catch (...) {
        throw;
    }
    // Base-init tail call; receives the same object.
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
