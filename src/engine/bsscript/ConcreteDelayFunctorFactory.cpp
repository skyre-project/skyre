// ConcreteDelayFunctorFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteDelayFunctorFactory.h
#include "types/ConcreteDelayFunctorFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419a8228[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void* a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot);  // 1409b29d0
extern "C" char DAT_1419a84c8[];

// sub_140a54a00  name: ConcreteDelayFunctorFactory::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
void ConcreteDelayFunctorFactory::Construct_140a54a00() {
    SKD_FN(140a54a00);
    *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(5);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(this);
}

// sub_140a54c40  name: ConcreteDelayFunctorFactory::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// Ctor thunk for ConcreteDelayFunctorFactory<ResetFunctor,18>: set vtable, call sub_1409b29d0(0x12), tail-call sub_1409b28f0.
void ConcreteDelayFunctorFactory::Construct_140a54c40() {
    SKD_FN(140a54c40);
    *((void**)this) = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x12);
    } catch (...) {
        throw;
    }
    return ((void (*)(void** base /* src: GUESS (medium) */))SkyrimScript_DelayFunctorFactory_dtor)((void**)this);
}
