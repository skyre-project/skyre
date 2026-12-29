// name: Setting_fIBLFChannelsDistortionGreen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8568 is the setting "fIBLFChannelsDistortionGreen:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8568[];

extern "C" void sub_1417c3df0() {
    DestroySetting<IniSettings>(fIBLFChannelsDistortionGreen_Display_Setting);
}
