// name: Setting_sIngredientFail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af720 is the setting "sIngredientFail")
#include "types/SettingInit.h"
extern "C" char DAT_1420af720[];

extern "C" void sub_141780870() {
    DestroySetting<GameSettings>(DAT_1420af720);
}
