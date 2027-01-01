// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (atexit-registered static initializer; installs vtables on DAT_143254320 and inserts id, creator into)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254320;
extern "C" char vtbl_1419449b8[];
extern "C" char vtbl_1419449f8[];
extern "C" int CombatAreaRadius_GetObjectType_100b0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a12b0();

extern "C" void sub_1400ad9f0() {
    {
        int key = CombatAreaRadius_GetObjectType_100b0();
        DAT_143254320.vftable = vtbl_1419449b8;
        DAT_143254320.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254320.vftable = vtbl_1419449f8;
    crt_atexit(dtor_1417a12b0);
}
