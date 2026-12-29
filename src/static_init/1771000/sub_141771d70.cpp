// name: Setting_fPerkLightArmorExpertSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a48 is the setting "fPerkLightArmorExpertSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a48[];

extern "C" void sub_141771d70() {
    DestroySetting<GameSettings>(fPerkLightArmorExpertSpeedMult_Setting);
}
