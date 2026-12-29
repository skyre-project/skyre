// name: Setting_fIBLFChannelsDistortionBlue_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8580 is the setting "fIBLFChannelsDistortionBlue:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8580[];

extern "C" void sub_1417c3da0() {
    DestroySetting<IniSettings>(fIBLFChannelsDistortionBlue_Display_Setting);
}
