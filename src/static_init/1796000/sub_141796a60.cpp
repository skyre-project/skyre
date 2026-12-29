// name: Setting_sStartingConsoleCommand_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b58 is the setting "sStartingConsoleCommand:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b58[];

extern "C" void sub_141796a60() {
    DestroySetting<IniSettings>(sStartingConsoleCommand_General_Setting);
}
