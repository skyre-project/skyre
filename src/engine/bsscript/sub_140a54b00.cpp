// name: ConcreteDelayFunctorFactory<ForceAddRemoveRagdollFunctor,16>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (sets factory vtable, frees 16-byte object, tail-calls base destructor)
// sub_140a54b00: ConcreteDelayFunctorFactory<ForceAddRemoveRagdollFunctor,16> dtor thunk (set vptr, sub_1409b29d0(16), tail-call sub_1409b28f0)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8408[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_140a54b00(void** self /* src: GUESS (medium) */) {
    try {
        // store the factory vtable pointer in the first slot
        self[0] = SkyrimScript_SkyrimScript_ForceAddRemoveRagdollFunctor_16_vftable;
        // 16 = payload size passed to ScriptFunctorCache_ReleaseSlot (sub_1409b29d0)
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x10);
        SkyrimScript_DelayFunctorFactory_dtor(self);
    } catch (...) {
        throw;
    }
}
