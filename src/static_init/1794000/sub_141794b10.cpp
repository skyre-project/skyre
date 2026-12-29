// name: Setting_bAllowYesToAll_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62a8 is the setting "bAllowYesToAll:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62a8[];

extern "C" void sub_141794b10() {
    DestroySetting<IniSettings>(bAllowYesToAll_MESSAGES_Setting);
}
