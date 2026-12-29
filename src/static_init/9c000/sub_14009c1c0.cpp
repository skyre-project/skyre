// name: Setting_bSkipProgramFlows_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62c0 is the setting "bSkipProgramFlows:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b62c0[];
extern "C" void Setting_bSkipProgramFlows_MESSAGES_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c1c0() throw(...) {
    AddSetting<IniSettings>(bSkipProgramFlows_MESSAGES_Setting);
    crt_atexit(Setting_bSkipProgramFlows_MESSAGES_AtExit);
}
