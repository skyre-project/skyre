// name: Setting_fCombatGuardRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bd8 is the setting "fCombatGuardRadiusMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4bd8[];

extern "C" void sub_141764620() {
    DestroySetting<GameSettings>(DAT_1420a4bd8);
}
