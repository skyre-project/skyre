// name: Setting_uiMemoryLevelNumPasses_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6410 is the setting "uiMemoryLevelNumPasses:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6410[];

extern "C" void sub_141797a30() {
    DestroySetting<IniSettings>(DAT_1420b6410);
}
