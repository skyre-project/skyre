// name: Setting_iFallLegDamageChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b50 is the setting "iFallLegDamageChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8b50[];

extern "C" void sub_141775e20() {
    DestroySetting<GameSettings>(DAT_1420a8b50);
}
