// name: Setting_iMaxQuestObjectives_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74d0 is the setting "iMaxQuestObjectives")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b74d0[];

extern "C" void sub_14179c8a0() {
    DestroySetting<IniSettings>(iMaxQuestObjectives_Setting);
}
