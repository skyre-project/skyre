// name: Setting_fPerkLightArmorJourneymanDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8aa8 is the setting "fPerkLightArmorJourneymanDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8aa8[];

extern "C" void sub_141771dc0() {
    DestroySetting<GameSettings>(DAT_1420a8aa8);
}
