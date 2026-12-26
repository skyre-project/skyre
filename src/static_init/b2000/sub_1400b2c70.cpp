// name: Setting_fLookingSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba478 is the setting "fLookingSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba478[];
extern "C" void dtor_1417a3d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2c70() throw(...) {
    AddSetting<IniSettings>(desc_1420ba478);
    atexit(dtor_1417a3d70);
}
