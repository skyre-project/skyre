// name: CombatPathRequestWeightedMultiGoal_CreatorRegistration_Init  // src: GUESS (confidence: medium) (registers AutoRegisterFactory vtable for CombatPathRequestWeightedMultiGoal; key from CombatPathT hash; atexit)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a48;
extern "C" char vtbl_1419694b8[];
extern "C" char vtbl_141969518[];
extern "C" int CombatPathT_GetObjectType_f05e0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2dc0();

extern "C" void sub_1400b1130() {
    {
        int key = CombatPathT_GetObjectType_f05e0();
        G_143255a48.vftable = vtbl_1419694b8;
        G_143255a48.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a48.vftable = vtbl_141969518;
    crt_atexit(dtor_1417a2dc0);
}
