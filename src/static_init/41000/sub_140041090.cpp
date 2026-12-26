// name: Setting_fCombatStealthPointDetectedEventMaxValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3848 is the setting "fCombatStealthPointDetectedEventMaxValue")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3848[];
extern "C" void Setting_fCombatStealthPointDetectedEventMaxValue_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041090() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3848);
    atexit(Setting_fCombatStealthPointDetectedEventMaxValue_AtExit);
}
