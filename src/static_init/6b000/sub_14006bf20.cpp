// name: Setting_iLevelUpReminder_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee80 is the setting "iLevelUpReminder")
#include "types/SettingInit.h"
extern "C" char desc_1420aee80[];
extern "C" void dtor_14177baa0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bf20() throw(...) {
    AddSetting<GameSettings>(desc_1420aee80);
    atexit(dtor_14177baa0);
}
