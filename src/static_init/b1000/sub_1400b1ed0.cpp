// name: Setting_fFreeCameraTriggerDeadzone_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba238 is the setting "fFreeCameraTriggerDeadzone:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba238[];
extern "C" void dtor_1417a3540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1ed0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba238);
    atexit(dtor_1417a3540);
}
