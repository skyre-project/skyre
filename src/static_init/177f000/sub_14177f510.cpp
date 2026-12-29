// name: Setting_sFileNotFound_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4e0 is the setting "sFileNotFound")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac4e0[];

extern "C" void sub_14177f510() {
    DestroySetting<GameSettings>(sFileNotFound_Setting);
}
