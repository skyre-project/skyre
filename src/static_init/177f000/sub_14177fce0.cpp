// name: Setting_sHUDArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeee0 is the setting "sHUDArmorRating")
#include "types/SettingInit.h"
extern "C" char Setting_sHUDArmorRating[];

extern "C" void sub_14177fce0() {
    DestroySetting<GameSettings>(Setting_sHUDArmorRating);
}
