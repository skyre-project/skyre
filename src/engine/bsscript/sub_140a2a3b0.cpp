// name: ConcreteDelayFunctorFactory<AddRemoveConstraintFunctor,15>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a2a3b0: ConcreteDelayFunctorFactory<AddRemoveConstraintFunctor,15> ctor thunk (set vtable, init slot 15, tail-call base dtor/finalizer)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14199e838[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void* a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void** sub_140a2a3b0(void** self /* src: GUESS (medium) */) {
    // first qword of the object is the vtable pointer
    *self = SkyrimScript_SkyrimScript_AddRemoveConstraintFunctor_15_vftable;
    try {
        // known name: ScriptFunctorCache_ReleaseSlot
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(15);
    } catch (...) {
        throw;
    }
    typedef void** (*FnT)(void**);
    return reinterpret_cast<FnT>(&SkyrimScript_DelayFunctorFactory_dtor)(self);
}
