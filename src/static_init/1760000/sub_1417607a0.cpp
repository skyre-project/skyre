// name: Setting_fCombatStealthPointRegenMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38f0 is the setting "fCombatStealthPointRegenMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a38f0[];

extern "C" void sub_1417607a0() {
    DestroySetting<GameSettings>(DAT_1420a38f0);
}
