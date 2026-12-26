// name: Setting_sPCControlsTextPrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01d0 is the setting "sPCControlsTextPrefix")
#include "types/SettingInit.h"
extern "C" char DAT_1420b01d0[];

extern "C" void sub_141783b60() {
    DestroySetting<GameSettings>(DAT_1420b01d0);
}
