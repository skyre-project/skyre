// name: Setting_fRepairSkillMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9180 is the setting "fRepairSkillMax")
#include "types/SettingInit.h"
extern "C" char g_1420a9180[];
extern "C" void dtor_141773670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f3f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9180);
    atexit(dtor_141773670);
}
