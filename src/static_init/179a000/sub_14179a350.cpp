// name: Setting_fDragonLandingForPlayerSearchDist_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7068 is the setting "fDragonLandingForPlayerSearchDist:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7068[];

extern "C" void sub_14179a350() {
    DestroySetting<IniSettings>(fDragonLandingForPlayerSearchDist_GENERAL_Setting);
}
