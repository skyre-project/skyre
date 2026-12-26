// name: Setting_fArmorRatingPCBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7dd0 is the setting "fArmorRatingPCBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7dd0[];

extern "C" void sub_141761dd0() {
    DestroySetting<GameSettings>(DAT_1420a7dd0);
}
