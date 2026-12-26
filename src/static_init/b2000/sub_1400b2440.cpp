// name: Setting_fHorseMaxAngleBeforeTurn_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba3a0 is the setting "fHorseMaxAngleBeforeTurn:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba3a0[];
extern "C" void dtor_1417a3860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2440() throw(...) {
    AddSetting<IniSettings>(desc_1420ba3a0);
    atexit(dtor_1417a3860);
}
