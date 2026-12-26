// name: Setting_f1stPitchOffsetTarget_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba108 is the setting "f1stPitchOffsetTarget:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba108[];
extern "C" void dtor_1417a3260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1a10() throw(...) {
    AddSetting<IniSettings>(desc_1420ba108);
    atexit(dtor_1417a3260);
}
