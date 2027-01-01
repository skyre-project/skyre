// name: AutoRegisterCombatObject<CombatPathingDebugData>::AutoRegisterCombatObject  // src: GUESS (confidence: medium) (builds the combat factory table on first use, registers key and creator, atexit-chains a dtor)
#include "creator_managers.h"

extern "C" int CombatPathingDebugData_GetObjectType_e7ac0();  // 1408e7ac0
extern "C" auto_register::Creator G_143255948;
extern "C" char vtbl_141968908[];
extern "C" char vtbl_141968948[];
extern "C" void sub_1417a2c60();

extern "C" void sub_1400b09f0() {
    {
        int key = CombatPathingDebugData_GetObjectType_e7ac0();
        G_143255948.vftable = vtbl_141968908;
        G_143255948.Register<creator_managers::CombatObjects>(key);
        G_143255948.vftable = vtbl_141968948;
    }
    crt_atexit(sub_1417a2c60);
}
