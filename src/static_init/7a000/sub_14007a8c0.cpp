// name: Setting_sRepairSkillTooLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4a0 is the setting "sRepairSkillTooLow")
#include "types/SettingInit.h"
extern "C" char desc_1420ad4a0[];
extern "C" void dtor_141786180();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a8c0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad4a0);
    atexit(dtor_141786180);
}
