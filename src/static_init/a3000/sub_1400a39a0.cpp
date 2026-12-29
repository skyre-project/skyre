// name: Setting_fDragonLandingForPlayerSearchDist_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7068 is the setting "fDragonLandingForPlayerSearchDist:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7068[];
extern "C" void dtor_14179a350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a39a0() throw(...) {
    AddSetting<IniSettings>(fDragonLandingForPlayerSearchDist_GENERAL_Setting);
    atexit(dtor_14179a350);
}
