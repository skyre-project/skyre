// name: Setting_fArmorRatingMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d88 is the setting "fArmorRatingMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7d88[];

extern "C" void sub_141761d80() {
    DestroySetting<GameSettings>(fArmorRatingMax_Setting);
}
