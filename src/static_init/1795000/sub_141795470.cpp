// name: Setting_bSkipInitializationFlows_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62f0 is the setting "bSkipInitializationFlows:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b62f0[];

extern "C" void sub_141795470() {
    DestroySetting<IniSettings>(DAT_1420b62f0);
}
