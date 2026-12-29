// name: Setting_bSelectivePurgeUnusedOnFastTravel_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420776b8 is the setting "bSelectivePurgeUnusedOnFastTravel:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420776b8[];

extern "C" void sub_14173e930() {
    DestroySetting<IniSettings>(bSelectivePurgeUnusedOnFastTravel_BackgroundLoad_Setting);
}
