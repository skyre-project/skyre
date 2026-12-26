// name: Setting_fHorseClampAngle_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8168 is the setting "fHorseClampAngle:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fHorseClampAngle_Controls[];
extern "C" void dtor_14179dcf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8960() throw(...) {
    AddSetting<IniSettings>(Setting_fHorseClampAngle_Controls);
    atexit(dtor_14179dcf0);
}
