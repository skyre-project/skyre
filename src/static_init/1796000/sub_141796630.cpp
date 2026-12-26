// name: Setting_sCopyProtectionTitle_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f60 is the setting "sCopyProtectionTitle:CopyProtectionStrings")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5f60[];

extern "C" void sub_141796630() {
    DestroySetting<IniSettings>(DAT_1420b5f60);
}
