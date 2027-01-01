// name: RegisterFactoryStaticInit  // src: GUESS (confidence: low) (static-init thunk; installs vtables, guards factory-manager table construction, registers id and cre)
#include "creator_managers.h"

extern "C" int CombatSearchLockData_GetType_cfb90();  // 1408cfb90
extern "C" auto_register::Creator DAT_143255720;
extern "C" char vtbl_141964b90[];
extern "C" char vtbl_141964bb0[];
extern "C" void sub_1417a28b0();

extern "C" void sub_1400b0250() {
    {
        int key = CombatSearchLockData_GetType_cfb90();
        DAT_143255720.vftable = vtbl_141964b90;
        DAT_143255720.Register<creator_managers::PathingLockData>(key);
        DAT_143255720.vftable = vtbl_141964bb0;
    }
    crt_atexit(sub_1417a28b0);
}
