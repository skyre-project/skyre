// name: ChainExplosionFactory_Init  // src: GUESS (confidence: medium) (atexit target dtor_1417947f0 is the ChainExplosion factory setup; global DAT_1420b5768)
// sub_14009b1a0 -- static-initializer: sub_1407e3590(true, &DAT_1420b5768); atexit(dtor_1417947f0).
#include <stdlib.h>
#include "global_names.h"
extern "C" void sub_1407e3590(bool a, void* obj) throw(...);
extern "C" void IExplosionFactory_dtor_e3530(void* obj);  // 1407e3530: ~IExplosionFactory
extern "C" void dtor_1417947f0(void);

namespace {
struct ExplosionFactory {
    __forceinline ExplosionFactory() {}
    __forceinline ExplosionFactory(bool a) : ExplosionFactory() { sub_1407e3590(a, this); }
    __forceinline ~ExplosionFactory() { IExplosionFactory_dtor_e3530(this); }
};
struct ChainExplosionFactory : ExplosionFactory {
    __forceinline ChainExplosionFactory() : ExplosionFactory(true) {}
};
}
extern "C" ChainExplosionFactory DAT_1420b5768;

extern "C" void sub_14009b1a0(void) throw(...) {
    g_ConcreteExplosionFactory_ChainExplosion_1.ChainExplosionFactory::ChainExplosionFactory();
    atexit(dtor_1417947f0);
}
