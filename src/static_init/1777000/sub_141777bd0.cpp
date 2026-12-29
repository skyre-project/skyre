// name: Setting_fMagicDispelMagnitudeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab460 is the setting "fMagicDispelMagnitudeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab460[];

extern "C" void sub_141777bd0() {
    DestroySetting<GameSettings>(fMagicDispelMagnitudeMult_Setting);
}
