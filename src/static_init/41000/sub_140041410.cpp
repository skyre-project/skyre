// name: Setting_fCombatStealthPointRegenMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a38f0 is the setting "fCombatStealthPointRegenMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a38f0[];
extern "C" void Setting_fCombatStealthPointRegenMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041410() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a38f0);
    atexit(Setting_fCombatStealthPointRegenMin_AtExit);
}
