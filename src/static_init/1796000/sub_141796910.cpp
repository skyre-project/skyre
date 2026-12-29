// name: Setting_sResourcePrefixList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59d8 is the setting "sResourcePrefixList:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b59d8[];

extern "C" void sub_141796910() {
    DestroySetting<IniSettings>(sResourcePrefixList_Archive_Setting);
}
