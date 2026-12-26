// name: Setting_f1st3rdSwitchDelay_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba0f0 is the setting "f1st3rdSwitchDelay:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba0f0[];
extern "C" void dtor_1417a2ef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1490() throw(...) {
    AddSetting<IniSettings>(desc_1420ba0f0);
    atexit(dtor_1417a2ef0);
}
