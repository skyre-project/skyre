// name: Setting_bEnableSixaxisLockpicking_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb0b0 is the setting "bEnableSixaxisLockpicking:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb0b0[];
extern "C" void dtor_1417a7650();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400b9e70() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb0b0);
    crt_atexit(dtor_1417a7650);
}
