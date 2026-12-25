// name: MoveToFunctor::MoveToFunctor  // src: GUESS (confidence: low) (stores MoveToFunctor vtable into the object first, then calls helpers on it)
// Sets the vtable of a MoveToFunctor delay-functor, runs sub_1409b29d0(0), then tail-calls sub_1409b28f0(a1).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8048[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** functor /* src: GUESS (medium) */);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int flag /* src: GUESS (low) */);  // 1409b29d0

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void sub_140a54b40(void** functor /* src: GUESS (medium) */) {
    EhGuard g;  // src: GUESS (low) (RAII guard for exception unwinding, no members)
    *functor = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0_vftable;  // store MoveToFunctor vtable
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0);
    SkyrimScript_DelayFunctorFactory_dtor(functor);
}
