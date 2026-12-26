// name: Setting_iQuestReminderPipboyDisabledTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adcc8 is the setting "iQuestReminderPipboyDisabledTime")
#include "types/SettingInit.h"
extern "C" char desc_1420adcc8[];
extern "C" void dtor_14177baf0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bf90() throw(...) {
    AddSetting<GameSettings>(desc_1420adcc8);
    atexit(dtor_14177baf0);
}
