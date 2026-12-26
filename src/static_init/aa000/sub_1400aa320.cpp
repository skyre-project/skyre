// name: Setting_fDialogueSoftStopAngle3P_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8680 is the setting "fDialogueSoftStopAngle3P:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8680[];
extern "C" void dtor_14179e900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa320() throw(...) {
    AddSetting<IniSettings>(desc_1420b8680);
    atexit(dtor_14179e900);
}
