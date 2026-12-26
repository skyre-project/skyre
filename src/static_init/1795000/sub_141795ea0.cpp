// name: Setting_iMaxJobThreads_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b57f8 is the setting "iMaxJobThreads:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b57f8[];

extern "C" void sub_141795ea0() {
    DestroySetting<IniSettings>(DAT_1420b57f8);
}
