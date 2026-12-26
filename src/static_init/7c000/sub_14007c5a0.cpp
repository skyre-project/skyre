// name: Setting_sSkillIncreasedNum_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acde0 is the setting "sSkillIncreasedNum")
#include "types/SettingInit.h"
extern "C" char desc_1420acde0[];
extern "C" void dtor_141787620();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c5a0() throw(...) {
    AddSetting<GameSettings>(desc_1420acde0);
    atexit(dtor_141787620);
}
