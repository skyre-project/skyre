// name: Setting_fCloudLevel0Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3db8 is the setting "fCloudLevel0Distance:Clouds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3db8[];

extern "C" void sub_141790710() {
    DestroySetting<IniPrefSettings>(fCloudLevel0Distance_Clouds_Setting);
}
