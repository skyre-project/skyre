// name: Setting_sFastTravelNoTravelHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af810 is the setting "sFastTravelNoTravelHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af810[];

extern "C" void sub_14177f470() {
    DestroySetting<GameSettings>(sFastTravelNoTravelHealthDamage_Setting);
}
