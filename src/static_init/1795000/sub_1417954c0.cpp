// name: Setting_bSkipProgramFlows_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62c0 is the setting "bSkipProgramFlows:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62c0[];

extern "C" void sub_1417954c0() {
    DestroySetting<IniSettings>(bSkipProgramFlows_MESSAGES_Setting);
}
