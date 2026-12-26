// name: Setting_sIngredients_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6e0 is the setting "sIngredients")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad6e0[];

extern "C" void sub_1417808c0() {
    DestroySetting<GameSettings>(DAT_1420ad6e0);
}
