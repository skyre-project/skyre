// name: Setting_fOverShoulderHorseAddY_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba340 is the setting "fOverShoulderHorseAddY:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba340[];
extern "C" void dtor_1417a3900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2560() throw(...) {
    AddSetting<IniSettings>(desc_1420ba340);
    atexit(dtor_1417a3900);
}
