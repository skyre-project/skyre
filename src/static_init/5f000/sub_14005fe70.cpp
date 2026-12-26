// name: Setting_fSkillUsageSneakHidden_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa10 is the setting "fSkillUsageSneakHidden")
#include "types/SettingInit.h"
extern "C" char g_1420aaa10[];
extern "C" void dtor_141773d00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fe70() throw(...) {
    AddSetting<GameSettings>(g_1420aaa10);
    atexit(dtor_141773d00);
}
