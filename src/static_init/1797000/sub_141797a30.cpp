// name: Setting_uiMemoryLevelNumPasses_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6410 is the setting "uiMemoryLevelNumPasses:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6410[];

extern "C" void sub_141797a30() {
    DestroySetting<IniSettings>(uiMemoryLevelNumPasses_General_Setting);
}
