// name: Setting_bUseWindowsMessageBox_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6260 is the setting "bUseWindowsMessageBox:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6260[];

extern "C" void sub_141795740() {
    DestroySetting<IniSettings>(bUseWindowsMessageBox_MESSAGES_Setting);
}
