// name: Setting_sSaveGameDeviceError_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac240 is the setting "sSaveGameDeviceError")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac240[];

extern "C" void sub_141786bd0() {
    DestroySetting<GameSettings>(sSaveGameDeviceError_Setting);
}
