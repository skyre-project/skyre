// name: Setting_iStoryManagerLoggingEvent_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3b20 is the setting "iStoryManagerLoggingEvent:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3b20[];

extern "C" void sub_14178fba0() {
    DestroySetting<IniPrefSettings>(iStoryManagerLoggingEvent_General_Setting);
}
