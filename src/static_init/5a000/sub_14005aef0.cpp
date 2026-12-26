// name: Setting_fLockSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa248 is the setting "fLockSkillBase")
#include "types/SettingInit.h"
extern "C" char g_1420aa248[];
extern "C" void dtor_141770b50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005aef0() throw(...) {
    AddSetting<GameSettings>(g_1420aa248);
    atexit(dtor_141770b50);
}
