// name: Setting_fFreezeDirectionDefaultSpeedThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8150 is the setting "fFreezeDirectionDefaultSpeedThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fFreezeDirectionDefaultSpeedThreshold_Controls[];
extern "C" void dtor_14179dca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a88e0() throw(...) {
    AddSetting<IniSettings>(Setting_fFreezeDirectionDefaultSpeedThreshold_Controls);
    atexit(dtor_14179dca0);
}
