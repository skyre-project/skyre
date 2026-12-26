// name: Setting_fFreezeDirectionDefaultAngleThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8138 is the setting "fFreezeDirectionDefaultAngleThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fFreezeDirectionDefaultAngleThreshold_Controls[];
extern "C" void dtor_14179dc50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8860() throw(...) {
    AddSetting<IniSettings>(Setting_fFreezeDirectionDefaultAngleThreshold_Controls);
    atexit(dtor_14179dc50);
}
