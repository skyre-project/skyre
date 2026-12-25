// SetAngleFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SetAngleFunctor.h
#include "types/SetAngleFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419a8348[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);

// sub_140a54c80  name: SetAngleFunctor::~SetAngleFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a54c80: SetAngleFunctor delayed-functor ctor thunk (vptr store, init call, tail to base dtor/fini)
void SetAngleFunctor::Destruct_140a54c80() {
    SKD_FN(140a54c80);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(7);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
