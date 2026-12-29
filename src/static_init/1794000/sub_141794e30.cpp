// name: Setting_bDisableAssertQueuing_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6278 is the setting "bDisableAssertQueuing:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6278[];

extern "C" void sub_141794e30() {
    DestroySetting<IniSettings>(bDisableAssertQueuing_MESSAGES_Setting);
}
