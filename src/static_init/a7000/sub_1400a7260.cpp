// name: Setting_fIronSightsZoomDefault_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b77c0 is the setting "fIronSightsZoomDefault:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b77c0[];
extern "C" void dtor_14179d090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7260() throw(...) {
    AddSetting<IniSettings>(desc_1420b77c0);
    atexit(dtor_14179d090);
}
