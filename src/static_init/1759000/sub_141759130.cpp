// name: Setting_fCombatAreaStandardFlyingRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41a8 is the setting "fCombatAreaStandardFlyingRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a41a8[];

extern "C" void sub_141759130() {
    DestroySetting<GameSettings>(fCombatAreaStandardFlyingRadiusMult_Setting);
}
