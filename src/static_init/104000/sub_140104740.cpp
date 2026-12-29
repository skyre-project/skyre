// name: Setting_fIBLFChannelsDistortionRed_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8550 is the setting "fIBLFChannelsDistortionRed:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8550[];
extern "C" void Setting_fIBLFChannelsDistortionRed_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104740() throw(...) {
    AddSetting<IniSettings>(fIBLFChannelsDistortionRed_Display_Setting);
    crt_atexit(Setting_fIBLFChannelsDistortionRed_Display_AtExit);
}
