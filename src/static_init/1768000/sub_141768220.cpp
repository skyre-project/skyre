// name: Setting_fMaxArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d40 is the setting "fMaxArmorRating")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7d40[];

extern "C" void sub_141768220() {
    DestroySetting<GameSettings>(DAT_1420a7d40);
}
