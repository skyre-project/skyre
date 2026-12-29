// name: Setting_fArmorRatingBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7da0 is the setting "fArmorRatingBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7da0[];

extern "C" void sub_141761d30() {
    DestroySetting<GameSettings>(fArmorRatingBase_Setting);
}
