// name: AutoRegisterFactory::RegisterStaticFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on creator, registers id, &creator in factory manager table, ate)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432543e0;
extern "C" char vtbl_141945478[];
extern "C" char vtbl_1419454b8[];
extern "C" int CombatCoverLocation_GetObjectType_16c80();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1360();

extern "C" void sub_1400adbe0() {
    {
        int key = CombatCoverLocation_GetObjectType_16c80();
        DAT_1432543e0.vftable = vtbl_141945478;
        DAT_1432543e0.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432543e0.vftable = vtbl_1419454b8;
    crt_atexit(dtor_1417a1360);
}
