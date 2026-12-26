// name: Setting_sNoChargeItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad518 is the setting "sNoChargeItems")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad518[];

extern "C" void sub_1417825d0() {
    DestroySetting<GameSettings>(DAT_1420ad518);
}
