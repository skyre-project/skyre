// name: Setting_fCloudLevel1Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3dd0 is the setting "fCloudLevel1Distance:Clouds")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3dd0[];

extern "C" void sub_141790760() {
    DestroySetting<IniPrefSettings>(DAT_1420b3dd0);
}
