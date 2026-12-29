// name: Setting_bLoadHelmetsInBackground_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079dc0 is the setting "bLoadHelmetsInBackground:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079dc0[];

extern "C" void sub_1417434e0() {
    DestroySetting<IniSettings>(bLoadHelmetsInBackground_BackgroundLoad_Setting);
}
