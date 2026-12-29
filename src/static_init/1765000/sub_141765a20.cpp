// name: Setting_fCombatYieldRetryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5160 is the setting "fCombatYieldRetryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5160[];

extern "C" void sub_141765a20() {
    DestroySetting<GameSettings>(fCombatYieldRetryTime_Setting);
}
