// name: Setting_uVariableCacheSize_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6bd8 is the setting "uVariableCacheSize:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6bd8[];

extern "C" void sub_141799760() {
    DestroySetting<IniSettings>(uVariableCacheSize_Animation_Setting);
}
