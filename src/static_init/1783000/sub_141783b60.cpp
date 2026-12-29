// name: Setting_sPCControlsTextPrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01d0 is the setting "sPCControlsTextPrefix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01d0[];

extern "C" void sub_141783b60() {
    DestroySetting<GameSettings>(sPCControlsTextPrefix_Setting);
}
