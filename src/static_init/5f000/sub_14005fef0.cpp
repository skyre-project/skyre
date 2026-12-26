// name: Setting_fSkillUsageSneakPerSecond_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9f8 is the setting "fSkillUsageSneakPerSecond")
#include "types/SettingInit.h"
extern "C" char g_1420aa9f8[];
extern "C" void dtor_141773d50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fef0() throw(...) {
    AddSetting<GameSettings>(g_1420aa9f8);
    atexit(dtor_141773d50);
}
