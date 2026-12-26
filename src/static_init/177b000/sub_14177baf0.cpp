// name: Setting_iQuestReminderPipboyDisabledTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcc8 is the setting "iQuestReminderPipboyDisabledTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420adcc8[];

extern "C" void sub_14177baf0() {
    DestroySetting<GameSettings>(DAT_1420adcc8);
}
