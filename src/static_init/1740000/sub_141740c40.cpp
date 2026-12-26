// name: Setting_bFixAIPackagesOnLoad_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078158 is the setting "bFixAIPackagesOnLoad:General")
#include "types/SettingInit.h"
extern "C" char DAT_142078158[];

extern "C" void sub_141740c40() {
    DestroySetting<IniSettings>(DAT_142078158);
}
