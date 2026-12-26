// name: Setting_fSnowNormalSpecPower_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e18 is the setting "fSnowNormalSpecPower:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8e18[];
extern "C" void dtor_1417c5ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107410() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8e18);
    atexit(dtor_1417c5ac0);
}
