// name: RegisterAutoFactoryCreator  // src: GUESS (confidence: low) (static initializer; sets factory vtable on a creator, registers it with the manager singleton, atexi)
#include "creator_managers.h"
#include "types/CombatPathingRequestMultiGoal.h"

extern "C" auto_register::Creator G_143255940;
extern "C" char vtbl_1419687f0[];
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_1417a2c30();

extern "C" void sub_1400b08c0() {
    {
        unsigned key = CombatPathingRequestMultiGoal::GetType_1408e7c60();
        G_143255940.vftable = vtbl_1419687f0;
        G_143255940.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_1417a2c30);
}
