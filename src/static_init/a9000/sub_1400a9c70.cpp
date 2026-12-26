// name: Setting_bEnableSixaxisMagicAiming_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b88c0 is the setting "bEnableSixaxisMagicAiming:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b88c0[];
extern "C" void dtor_14179e3e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9c70() throw(...) {
    AddSetting<IniSettings>(desc_1420b88c0);
    atexit(dtor_14179e3e0);
}
