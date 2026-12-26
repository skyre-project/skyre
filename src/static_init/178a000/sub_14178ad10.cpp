// name: Setting_sActionPointsToggleWeaponDrawn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c38 is the setting "sActionPointsToggleWeaponDrawn")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0c38[];

extern "C" void sub_14178ad10() {
    DestroySetting<GameSettings>(DAT_1420b0c38);
}
