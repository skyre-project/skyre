// name: Setting_fIBLFChannelsDistortionBlue_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8580 is the setting "fIBLFChannelsDistortionBlue:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8580[];
extern "C" void dtor_1417c3da0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104640() throw(...) {
    AddSetting<IniSettings>(fIBLFChannelsDistortionBlue_Display_Setting);
    atexit(dtor_1417c3da0);
}
