// name: Setting_sCopyProtectionMessage_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f78 is the setting "sCopyProtectionMessage:CopyProtectionStrings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5f78[];

extern "C" void sub_141796590() {
    DestroySetting<IniSettings>(sCopyProtectionMessage_CopyProtectionStrings_Setting);
}
