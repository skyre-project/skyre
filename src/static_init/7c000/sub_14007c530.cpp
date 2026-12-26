// name: Setting_sSkillIncreased_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acdc8 is the setting "sSkillIncreased")
#include "types/SettingInit.h"
extern "C" char desc_1420acdc8[];
extern "C" void dtor_1417875d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c530() throw(...) {
    AddSetting<GameSettings>(desc_1420acdc8);
    atexit(dtor_1417875d0);
}
