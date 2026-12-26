// name: Setting_sStartingConsoleCommand_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b58 is the setting "sStartingConsoleCommand:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5b58[];

extern "C" void sub_141796a60() {
    DestroySetting<IniSettings>(DAT_1420b5b58);
}
