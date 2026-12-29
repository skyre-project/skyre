// name: Setting_sNoDeviceSelected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5a0 is the setting "sNoDeviceSelected")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac5a0[];

extern "C" void sub_141782670() {
    DestroySetting<GameSettings>(sNoDeviceSelected_Setting);
}
