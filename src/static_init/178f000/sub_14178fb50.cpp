// name: Setting_bEnableStoryManagerLogging_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b08 is the setting "bEnableStoryManagerLogging:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3b08[];

extern "C" void sub_14178fb50() {
    DestroySetting<IniPrefSettings>(bEnableStoryManagerLogging_General_Setting);
}
