// name: StaticInit_MoveToOwnEditorLocFunctor  // src: GUESS (confidence: low) (installs a vtable into a global, calls init1, then registers the global with a teardown routine)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a80a8[];
extern "C" void* DAT_1420bcc38;
// Static-init thunk: install MoveToOwnEditorLoc functor vtable, run init, register it.
extern "C" void sub_1417af800() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToOwnEditorLocFunctor_1 = (void*)SkyrimScript_SkyrimScript_MoveToOwnEditorLocFunctor_1_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(1);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToOwnEditorLocFunctor_1);
    } catch (...) {
        throw;
    }
}
