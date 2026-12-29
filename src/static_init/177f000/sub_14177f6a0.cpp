// name: Setting_sFullHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace28 is the setting "sFullHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace28[];

extern "C" void sub_14177f6a0() {
    DestroySetting<GameSettings>(sFullHealth_Setting);
}
