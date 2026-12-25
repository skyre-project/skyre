// name: ConcreteDelayFunctorFactory<TetherFunctor,13>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (installs factory vtable, passes tag 0xD to base cleanup, then tail-calls base release)
// ConcreteDelayFunctorFactory<TetherFunctor,13> deleting-style dtor: set vtable, release, tail-call base cleanup.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8558[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** obj /* src: GUESS (medium) */);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (low) */);  // 1409b29d0

extern "C" void sub_140a54d80(void** obj /* src: GUESS (medium) */) {
    try {
        // Install the factory vtable before releasing the base object.
        *obj = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xD);
        SkyrimScript_DelayFunctorFactory_dtor(obj);
    } catch (...) {
        throw;
    }
}
