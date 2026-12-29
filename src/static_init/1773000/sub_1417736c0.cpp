// name: Setting_fRumbleBlockStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97b0 is the setting "fRumbleBlockStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a97b0[];

extern "C" void sub_1417736c0() {
    DestroySetting<GameSettings>(fRumbleBlockStrength_Setting);
}
