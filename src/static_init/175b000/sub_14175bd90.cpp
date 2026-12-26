// name: Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21b0 is the setting "fCombatFlankingDirectionRotateAngleOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420a21b0[];

extern "C" void sub_14175bd90() {
    DestroySetting<GameSettings>(DAT_1420a21b0);
}
