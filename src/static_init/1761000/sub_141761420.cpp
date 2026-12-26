// name: Setting_fAICombatNoAreaEffectAllyDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69c0 is the setting "fAICombatNoAreaEffectAllyDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a69c0[];

extern "C" void sub_141761420() {
    DestroySetting<GameSettings>(DAT_1420a69c0);
}
