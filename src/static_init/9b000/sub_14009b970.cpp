// name: Setting_sDisabledProgramFlowContexts_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62d8 is the setting "sDisabledProgramFlowContexts:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62d8[];
extern "C" void Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b970() throw(...) {
    AddSetting<IniSettings>(sDisabledProgramFlowContexts_MESSAGES_Setting);
    crt_atexit(Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit);
}
