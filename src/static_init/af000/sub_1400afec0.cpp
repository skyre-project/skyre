// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable in creator, registers id with factory manager, atexit dtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255610;
extern "C" char vtbl_141962b10[];
extern "C" char vtbl_141962b50[];
extern "C" int CombatDisableActionController_GetObjectType_c21b0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2790();

extern "C" void sub_1400afec0() {
    {
        int key = CombatDisableActionController_GetObjectType_c21b0();
        DAT_143255610.vftable = vtbl_141962b10;
        DAT_143255610.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255610.vftable = vtbl_141962b50;
    crt_atexit(dtor_1417a2790);
}
