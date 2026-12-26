// name: Setting_bBlockMessageBoxes_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6248 is the setting "bBlockMessageBoxes:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6248[];

extern "C" void sub_141794c00() {
    DestroySetting<IniSettings>(DAT_1420b6248);
}
