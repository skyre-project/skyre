// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs vtables on shared creator, registers id in factory manager table, atexit-registers dtor stu)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254330;
extern "C" char vtbl_141944ab8[];
extern "C" char vtbl_141944af8[];
extern "C" int CombatAreaStandard_GetObjectType_101b0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a12d0();

extern "C" void sub_1400adad0() {
    {
        int key = CombatAreaStandard_GetObjectType_101b0();
        DAT_143254330.vftable = vtbl_141944ab8;
        DAT_143254330.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254330.vftable = vtbl_141944af8;
    crt_atexit(dtor_1417a12d0);
}
