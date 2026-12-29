// name: Setting_sCopyProtectionTitle_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f60 is the setting "sCopyProtectionTitle:CopyProtectionStrings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5f60[];

extern "C" void sub_141796630() {
    DestroySetting<IniSettings>(sCopyProtectionTitle_CopyProtectionStrings_Setting);
}
