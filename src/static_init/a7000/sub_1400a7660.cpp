// name: Setting_fMagnetismStrafeMaxDistance_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7898 is the setting "fMagnetismStrafeMaxDistance:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b7898[];
extern "C" void dtor_14179d310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7660() throw(...) {
    AddSetting<IniSettings>(desc_1420b7898);
    atexit(dtor_14179d310);
}
