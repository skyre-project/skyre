// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory manager table, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254b60;
extern "C" char vtbl_141954618[];
extern "C" char vtbl_141954658[];
extern "C" int CombatTargetLocationSearchResult_GetObjectType_612c0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1b30();

extern "C" void sub_1400ae810() {
    {
        int key = CombatTargetLocationSearchResult_GetObjectType_612c0();
        DAT_143254b60.vftable = vtbl_141954618;
        DAT_143254b60.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254b60.vftable = vtbl_141954658;
    crt_atexit(dtor_1417a1b30);
}
