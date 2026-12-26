// name: Setting_iSkillPointsTagSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c38 is the setting "iSkillPointsTagSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c38[];
extern "C" void dtor_141757c40();
extern "C" int atexit(void (*)());

extern "C" void sub_1400335b0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c38);
    atexit(dtor_141757c40);
}
