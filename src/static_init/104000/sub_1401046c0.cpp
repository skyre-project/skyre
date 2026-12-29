// name: Setting_fIBLFChannelsDistortionGreen_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8568 is the setting "fIBLFChannelsDistortionGreen:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8568[];
extern "C" void dtor_1417c3df0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401046c0() throw(...) {
    AddSetting<IniSettings>(fIBLFChannelsDistortionGreen_Display_Setting);
    atexit(dtor_1417c3df0);
}
