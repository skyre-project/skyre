// name: Setting_fCombatAimProjectileRandomOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3140 is the setting "fCombatAimProjectileRandomOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3140[];

extern "C" void sub_141758be0() {
    DestroySetting<GameSettings>(DAT_1420a3140);
}
