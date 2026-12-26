// name: Setting_fDialogueSoftStopAngle1P_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8668 is the setting "fDialogueSoftStopAngle1P:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8668[];
extern "C" void dtor_14179e8b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa2a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8668);
    atexit(dtor_14179e8b0);
}
