// name: Setting_fQuestScriptDelayTime_MAIN_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e518 is the setting "fQuestScriptDelayTime:MAIN")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207e518[];

extern "C" void sub_14174a480() {
    DestroySetting<IniSettings>(fQuestScriptDelayTime_MAIN_Setting);
}
