// name: ConcreteDelayFunctorFactory<RemoveItemFunctor,24>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (sets factory vtable first, then frees 0x18-byte object and chains to base cleanup)
// sub_140a54c00: ConcreteDelayFunctorFactory<RemoveItemFunctor,24> deleting-style dtor: set vtable, free 0x18 bytes, chain to base cleanup.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a7fe8[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void** sub_140a54c00(void** self /* src: GUESS (medium) */) {
    // Install the factory's vtable before any cleanup runs.
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x18);  // ScriptFunctorCache_ReleaseSlot: frees the 0x18-byte factory block
    } catch (...) {
        throw;  // rethrow-only handler; kept so the EH tables match the original
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
