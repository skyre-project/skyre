// name: Setting_fFreeRotationSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba580 is the setting "fFreeRotationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba580[];
extern "C" void dtor_1417a4090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3130() throw(...) {
    AddSetting<IniSettings>(desc_1420ba580);
    atexit(dtor_1417a4090);
}
