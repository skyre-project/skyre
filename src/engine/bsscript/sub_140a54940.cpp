// name: BSScript::Object::Object  // src: GUESS (confidence: low) (stores a vtable-like pointer into *handle, then calls base-init helpers)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a7f88[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
// ScriptFunctorCache_ReleaseSlot, called with 0x14 to set up the base slot
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_140a54940(void** handle /* src: GUESS (low) */) {
    *handle = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x14);
    } catch (...) {
        // rethrow so the caller sees the original exception
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(handle);
}
