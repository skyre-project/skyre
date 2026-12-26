// name: Setting_fCombatStealthPointMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a37e8 is the setting "fCombatStealthPointMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a37e8[];
extern "C" void Setting_fCombatStealthPointMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041190() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a37e8);
    atexit(Setting_fCombatStealthPointMax_AtExit);
}
