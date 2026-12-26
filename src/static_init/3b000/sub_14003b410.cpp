// name: Setting_fCombatGroundAttackTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a28d0 is the setting "fCombatGroundAttackTimeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a28d0[];
extern "C" void Setting_fCombatGroundAttackTimeMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b410() throw(...) {
    AddSetting<GameSettings>(DAT_1420a28d0);
    atexit(Setting_fCombatGroundAttackTimeMin_AtExit);
}
