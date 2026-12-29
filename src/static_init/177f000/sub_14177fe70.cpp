// name: Setting_sHUDOpacity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2e0 is the setting "sHUDOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2e0[];

extern "C" void sub_14177fe70() {
    DestroySetting<GameSettings>(sHUDOpacity_Setting);
}
