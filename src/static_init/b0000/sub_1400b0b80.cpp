// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: low) (compiler-generated static init registers a creator with manager singleton, then atexit-dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a98;
extern "C" char vtbl_1419699f8[];
extern "C" char vtbl_141969a38[];
extern "C" int CombatApproachTargetSpeedController_GetObjectType_f07b0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2cf0();

extern "C" void sub_1400b0b80() {
    {
        int key = CombatApproachTargetSpeedController_GetObjectType_f07b0();
        G_143255a98.vftable = vtbl_1419699f8;
        G_143255a98.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a98.vftable = vtbl_141969a38;
    crt_atexit(dtor_1417a2cf0);
}
