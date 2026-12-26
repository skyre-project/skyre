// name: Setting_uiMarketplaceUpdatedHash_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c50 is the setting "uiMarketplaceUpdatedHash:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4c50[];

extern "C" void sub_1417928c0() {
    DestroySetting<IniPrefSettings>(DAT_1420b4c50);
}
