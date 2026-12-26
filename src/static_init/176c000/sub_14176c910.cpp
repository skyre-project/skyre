// name: Setting_iAICombatMaxAllySummonCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69a8 is the setting "iAICombatMaxAllySummonCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a69a8[];

extern "C" void sub_14176c910() {
    DestroySetting<GameSettings>(DAT_1420a69a8);
}
