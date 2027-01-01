// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (registers id, creator into a factory table, swaps vtables, atexit-registers a dtor stub)
#include "creator_managers.h"

extern "C" int GetDiveBombSpeedControllerID();  // 1408b0d30
extern "C" auto_register::Creator DAT_143255360;
extern "C" char vtbl_14195fac8[];
extern "C" char vtbl_14195fb08[];
extern "C" void sub_1417a24d0();

extern "C" void sub_1400af9d0() {
    {
        int key = GetDiveBombSpeedControllerID();
        DAT_143255360.vftable = vtbl_14195fac8;
        DAT_143255360.Register<creator_managers::CombatObjects>(key);
        DAT_143255360.vftable = vtbl_14195fb08;
    }
    crt_atexit(sub_1417a24d0);
}
