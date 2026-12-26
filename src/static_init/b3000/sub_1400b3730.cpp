// name: Setting_fThumbstickZoomSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba598 is the setting "fThumbstickZoomSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba598[];
extern "C" void dtor_1417a4450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3730() throw(...) {
    AddSetting<IniSettings>(desc_1420ba598);
    atexit(dtor_1417a4450);
}
