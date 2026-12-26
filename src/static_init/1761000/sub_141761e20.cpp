// name: Setting_fArmorRatingPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7db8 is the setting "fArmorRatingPCMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7db8[];

extern "C" void sub_141761e20() {
    DestroySetting<GameSettings>(DAT_1420a7db8);
}
