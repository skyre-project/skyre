// name: Setting_sMagicTypeAbility_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768e0 is the setting "sMagicTypeAbility")
#include "types/SettingInit.h"
extern "C" char DAT_1420768e0[];

extern "C" void sub_14173d740() {
    DestroySetting<GameSettings>(DAT_1420768e0);
}
