// name: Setting_fCombatStealthPointRegenMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a38d8 is the setting "fCombatStealthPointRegenMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a38d8[];
extern "C" void Setting_fCombatStealthPointRegenMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041490() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a38d8);
    atexit(Setting_fCombatStealthPointRegenMult_AtExit);
}
