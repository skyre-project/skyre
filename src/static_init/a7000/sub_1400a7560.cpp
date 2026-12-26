// name: Setting_fMagnetismStrafeBaseSpeed_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b78b0 is the setting "fMagnetismStrafeBaseSpeed:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b78b0[];
extern "C" void dtor_14179d270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7560() throw(...) {
    AddSetting<IniSettings>(desc_1420b78b0);
    atexit(dtor_14179d270);
}
