// name: Setting_fGesturePowerAttackAccelThreshhold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8998 is the setting "fGesturePowerAttackAccelThreshhold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8998[];
extern "C" void dtor_14179ec20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa830() throw(...) {
    AddSetting<IniSettings>(desc_1420b8998);
    atexit(dtor_14179ec20);
}
