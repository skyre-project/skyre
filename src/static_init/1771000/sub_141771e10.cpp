// name: Setting_fPerkLightArmorNoviceDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a60 is the setting "fPerkLightArmorNoviceDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a60[];

extern "C" void sub_141771e10() {
    DestroySetting<GameSettings>(fPerkLightArmorNoviceDamageMult_Setting);
}
