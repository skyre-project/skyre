// name: Setting_fShoulderDollySpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba670 is the setting "fShoulderDollySpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba670[];
extern "C" void dtor_1417a4400();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b36b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba670);
    atexit(dtor_1417a4400);
}
