// name: Setting_fCombatAreaStandardRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4178 is the setting "fCombatAreaStandardRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4178[];

extern "C" void sub_141759180() {
    DestroySetting<GameSettings>(DAT_1420a4178);
}
