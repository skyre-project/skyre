// name: Setting_fPerkLightArmorMasterRatingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6888 is the setting "fPerkLightArmorMasterRatingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6888[];

extern "C" void sub_141768720() {
    DestroySetting<GameSettings>(fPerkLightArmorMasterRatingMult_Setting);
}
