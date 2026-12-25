// AttachAshPileFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttachAshPileFunctor.h
#include "types/AttachAshPileFunctor.h"
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** functor /* src: GUESS (medium) */);
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (low) */);
extern "C" char DAT_1419937f8[];

// sub_140a0c240  name: AttachAshPileFunctor::~AttachAshPileFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
void AttachAshPileFunctor::Destruct_140a0c240() {
    SKD_FN(140a0c240);
    void** functor /* src: GUESS (medium) */ = (void**)this;
    *functor = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xE);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(functor);
}
