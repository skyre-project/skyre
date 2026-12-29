// name: Setting_sGrassFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6a0 is the setting "sGrassFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae6a0[];

extern "C" void sub_14177fc90() {
    DestroySetting<GameSettings>(sGrassFade_Setting);
}
