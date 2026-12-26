// name: Setting_bAssertsWithoutDebugger_Messages_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5918 is the setting "bAssertsWithoutDebugger:Messages")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5918[];
extern "C" void Setting_bAssertsWithoutDebugger_Messages_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b510() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5918);
    crt_atexit(Setting_bAssertsWithoutDebugger_Messages_AtExit);
}
