// name: Setting_fFlyingMountSlowestSpeedMult_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7590 is the setting "fFlyingMountSlowestSpeedMult:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7590[];
extern "C" void dtor_14179c070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5530() throw(...) {
    AddSetting<IniSettings>(DAT_1420b7590);
    atexit(dtor_14179c070);
}
