// name: Setting_uiMarketplaceUpdatedHash_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c50 is the setting "uiMarketplaceUpdatedHash:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4c50[];

extern "C" void sub_1417928c0() {
    DestroySetting<IniPrefSettings>(uiMarketplaceUpdatedHash_General_Setting);
}
