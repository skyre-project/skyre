// name: Setting_bDisableAssertQueuing_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6278 is the setting "bDisableAssertQueuing:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6278[];

extern "C" void sub_141794e30() {
    DestroySetting<IniSettings>(DAT_1420b6278);
}
