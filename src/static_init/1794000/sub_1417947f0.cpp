// name: StaticInit_ChainExplosionFactory  // src: GUESS (confidence: medium) (stores ChainExplosion factory vtable into global, then calls registration helpers sub_1407e35d0 and )
// Stores ChainExplosion factory vtable into global, calls sub_1407e35d0(true) then sub_1407e3530(&global).
#include "global_names.h"

extern "C" void IExplosionFactory_dtor_e3530(void* factory) throw(...);              // 1407e3530
extern "C" void IExplosionFactory_UnregisterFactory(bool unregister) throw(...);     // 1407e35d0
extern "C" char vtbl_14190de90[];                                                    // ConcreteExplosionFactory<ChainExplosion, 1>

namespace {
struct ExplosionFactory {
    void* vtable;

    __forceinline ~ExplosionFactory() {
        vtable = vtbl_14190de90;
        IExplosionFactory_UnregisterFactory(true);
        IExplosionFactory_dtor_e3530(this);
    }
};
}
extern "C" ExplosionFactory DAT_1420b5768;

extern "C" void sub_1417947f0() throw(...) { g_ConcreteExplosionFactory_ChainExplosion_1.~ExplosionFactory(); }
