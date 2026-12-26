// name: Setting_fMovementTargetAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48c0 is the setting "fMovementTargetAvoidCost")
#include "types/SettingInit.h"
extern "C" char DAT_1420a48c0[];

extern "C" void sub_1417685e0() {
    DestroySetting<GameSettings>(DAT_1420a48c0);
}
