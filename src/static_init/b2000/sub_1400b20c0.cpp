// name: Setting_fFurnitureCameraZoom_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba250 is the setting "fFurnitureCameraZoom:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba250[];
extern "C" void dtor_1417a3630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b20c0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba250);
    atexit(dtor_1417a3630);
}
