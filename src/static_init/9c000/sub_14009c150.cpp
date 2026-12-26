// name: Setting_bSkipInitializationFlows_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62f0 is the setting "bSkipInitializationFlows:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420b62f0[];
extern "C" void Setting_bSkipInitializationFlows_MESSAGES_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c150() throw(...) {
    AddSetting<IniSettings>(DAT_1420b62f0);
    crt_atexit(Setting_bSkipInitializationFlows_MESSAGES_AtExit);
}
