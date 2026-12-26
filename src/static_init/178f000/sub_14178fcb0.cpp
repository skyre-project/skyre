// name: Setting_fStoryTellerQuestFindTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3b88 is the setting "fStoryTellerQuestFindTime:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3b88[];

extern "C" void sub_14178fcb0() {
    DestroySetting<IniSettings>(DAT_1420b3b88);
}
