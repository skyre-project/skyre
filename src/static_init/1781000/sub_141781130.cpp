// name: Setting_sLegendaryResetConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebc8 is the setting "sLegendaryResetConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420aebc8[];

extern "C" void sub_141781130() {
    DestroySetting<GameSettings>(DAT_1420aebc8);
}
