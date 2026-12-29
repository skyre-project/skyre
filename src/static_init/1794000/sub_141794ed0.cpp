// name: Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62d8 is the setting "sDisabledProgramFlowContexts:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62d8[];

extern "C" void sub_141794ed0() {
    DestroySetting<IniSettings>(sDisabledProgramFlowContexts_MESSAGES_Setting);
}
