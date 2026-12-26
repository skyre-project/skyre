// name: Setting_fFurnitureCameraAngle_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba268 is the setting "fFurnitureCameraAngle:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba268[];
extern "C" void dtor_1417a35e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2040() throw(...) {
    AddSetting<IniSettings>(desc_1420ba268);
    atexit(dtor_1417a35e0);
}
