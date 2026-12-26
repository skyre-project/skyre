// name: Setting_fIBLFChannelsDistortionBlue_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8580 is the setting "fIBLFChannelsDistortionBlue:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8580[];

extern "C" void sub_1417c3da0() {
    DestroySetting<IniSettings>(DAT_1420d8580);
}
