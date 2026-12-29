// name: Setting_fQuestScriptDelayTime_MAIN_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e518 is the setting "fQuestScriptDelayTime:MAIN")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e518[];
extern "C" void Setting_fQuestScriptDelayTime_MAIN_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001d2b0() throw(...) {
    AddSetting<IniSettings>(fQuestScriptDelayTime_MAIN_Setting);
    crt_atexit(Setting_fQuestScriptDelayTime_MAIN_AtExit);
}
