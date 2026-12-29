// name: Setting_fCombatMagicParalyzeRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fa8 is the setting "fCombatMagicParalyzeRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2fa8[];

extern "C" void sub_14175e180() {
    DestroySetting<GameSettings>(fCombatMagicParalyzeRestrictTime_Setting);
}
