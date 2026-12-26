// name: Setting_fCombatStrafeChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fd0 is the setting "fCombatStrafeChanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1fd0[];
extern "C" void Setting_fCombatStrafeChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041590() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1fd0);
    atexit(Setting_fCombatStrafeChanceMin_AtExit);
}
