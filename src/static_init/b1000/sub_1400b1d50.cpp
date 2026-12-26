// name: Setting_fFreeCameraRotationSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba208 is the setting "fFreeCameraRotationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba208[];
extern "C" void dtor_1417a3450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1d50() throw(...) {
    AddSetting<IniSettings>(desc_1420ba208);
    atexit(dtor_1417a3450);
}
