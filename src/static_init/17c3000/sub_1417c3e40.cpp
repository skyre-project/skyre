// name: Setting_fIBLFChannelsDistortionRed_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8550 is the setting "fIBLFChannelsDistortionRed:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8550[];

extern "C" void sub_1417c3e40() {
    DestroySetting<IniSettings>(DAT_1420d8550);
}
