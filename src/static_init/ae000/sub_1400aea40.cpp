// name: RegisterCombatThreatFactory  // src: GUESS (confidence: medium) (static init gets id from GetCombatThreatId, registers id, &creator into factory manager table, atexi)
#include "creator_managers.h"

extern "C" int GetCombatThreatId();  // 140865ce0
extern "C" auto_register::Creator DAT_143254bb8;
extern "C" char vtbl_141955eb8[];
extern "C" char vtbl_141955ef8[];
extern "C" void sub_1417a1c00();

extern "C" void sub_1400aea40() {
    {
        int key = GetCombatThreatId();
        DAT_143254bb8.vftable = vtbl_141955eb8;
        DAT_143254bb8.Register<creator_managers::CombatObjects>(key);
        DAT_143254bb8.vftable = vtbl_141955ef8;
    }
    crt_atexit(sub_1417a1c00);
}
