// name: Setting_sArmorSmithing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd98 is the setting "sArmorSmithing")
#include "types/SettingInit.h"
extern "C" char DAT_1420afd98[];

extern "C" void sub_14177c4f0() {
    DestroySetting<GameSettings>(DAT_1420afd98);
}
