// name: Setting_fAICombatFleeScoreThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e68 is the setting "fAICombatFleeScoreThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5e68[];

extern "C" void sub_1417613d0() {
    DestroySetting<GameSettings>(DAT_1420a5e68);
}
